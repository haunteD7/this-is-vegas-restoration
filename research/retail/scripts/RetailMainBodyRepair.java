import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.symbol.SourceType;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.app.decompiler.*;
import java.nio.file.*;

/** Targets and lengths validated against matching PDB by RetailMainPreflight. */
public class RetailMainBodyRepair extends GhidraScript {
 @Override public AnalysisMode getScriptAnalysisMode(){return AnalysisMode.DISABLED;}
 public void run() throws Exception {
  if(!currentProgram.getDomainFile().getPathname().equals("/VegasGame-Retail.analyzed"))throw new IllegalStateException("Wrong program");
  Path out=Path.of("/home/user/Downloads/this-is-vegas-partially-recovered-x360-build-2009.07.23/07.23.2009_vegas_teambuild/src/retail/main_repaired_20261228");
  Files.createDirectory(out);
  if(currentProgram.isChanged())throw new IllegalStateException("Save checkpoint first");
  var df=currentProgram.getDomainFile();var folder=df.getParent().createFolder("backup_before_main_"+System.currentTimeMillis());
  StringBuilder log=new StringBuilder("PDB-bounded main chain repair. Existing other function bodies preserved. Signatures not inferred.\nCHECKPOINT="+df.copyTo(folder,monitor).getPathname()+"\n");
  long[] targets={0x824387d0L,0x82438de0L};int[] lengths={1340,1072};
  // Guard against unexpected images or prior edits at the two entries.
  for(long target:targets)if(currentProgram.getMemory().getInt(toAddr(target))!=0x7d8802a6)throw new IllegalStateException("Unexpected prologue");
  if(currentProgram.getMemory().getInt(toAddr(0x82438de4L))!=0x48db565d)throw new IllegalStateException("Unexpected main helper call");
  int tx=currentProgram.startTransaction("Recover verified main and startup callee bodies");boolean commit=false;
  try {
   var fm=currentProgram.getFunctionManager();
   for(int i=0;i<targets.length;i++){
    monitor.checkCancelled();var a=toAddr(targets[i]);var f=fm.getFunctionAt(a);
    AddressSet bounds=new AddressSet(a,a.add(lengths[i]-1));AddressSet allowed=new AddressSet(bounds);int preserved=0;
    var others=fm.getFunctionsOverlapping(bounds);while(others.hasNext()){var other=others.next();if(other.equals(f))continue;allowed.delete(other.getBody());preserved++;}
    if(!allowed.contains(a,a.add(3)))throw new IllegalStateException("Entry occupied");
    int seeds=0,blocked=0;
    for(int off=0;off<lengths[i];off+=4){var at=a.add(off);if(!allowed.contains(at,at.add(3))||getInstructionAt(at)!=null)continue;
     if(!currentProgram.getListing().isUndefined(at,at.add(3))){blocked++;continue;}
     var cmd=new DisassembleCommand(at,allowed,true);cmd.enableCodeAnalysis(false);if(!cmd.applyTo(currentProgram,monitor))throw new IllegalStateException("Disassembly failed at "+at+" "+cmd.getStatusMsg());seeds++;
    }
    var computed=CreateFunctionCmd.getFunctionBody(currentProgram,a,false,monitor);if(computed==null||computed.isEmpty())throw new IllegalStateException("No body");
    AddressSet body=new AddressSet(computed);body=body.intersect(allowed);
    if(f!=null&&!body.contains(f.getBody()))throw new IllegalStateException("Would remove old body");
    var check=fm.getFunctionsOverlapping(body);while(check.hasNext())if(!check.next().equals(f))throw new IllegalStateException("Overlap");
    if(f==null)f=fm.createFunction(i==1?"main":"startup_824387D0",a,body,SourceType.USER_DEFINED);else f.setBody(body);
    log.append("FUNCTION=").append(a).append(" NAME=").append(f.getName()).append(" BODY_BYTES=").append(body.getNumAddresses()).append(" PDB_SPAN=").append(lengths[i]).append(" PRESERVED=").append(preserved).append(" SEEDS=").append(seeds).append(" BLOCKED=").append(blocked).append("\n");
   }
   commit=true;
  }finally{currentProgram.endTransaction(tx,commit);log.append("TRANSACTION_COMMITTED=").append(commit).append("\n");Files.writeString(out.resolve("repair.txt"),log,StandardOpenOption.CREATE_NEW);println(log.toString());}
  DecompInterface d=new DecompInterface();try{
   if(!d.openProgram(currentProgram))throw new IllegalStateException(d.getLastMessage());
   for(long target:targets){var f=getFunctionAt(toAddr(target));String stem=Long.toHexString(target);var result=d.decompileFunction(f,90,monitor);
    if(!result.decompileCompleted()||result.getDecompiledFunction()==null)throw new IllegalStateException("Decompilation failed "+result.getErrorMessage());
    Files.writeString(out.resolve(stem+".c"),"/* Research snapshot, not buildable original source. ABI and exception paths unverified. */\n"+result.getDecompiledFunction().getC(),StandardOpenOption.CREATE_NEW);
    StringBuilder asm=new StringBuilder();long decoded=0;var ins=currentProgram.getListing().getInstructions(f.getBody(),true);while(ins.hasNext()){var in=ins.next();decoded+=in.getLength();asm.append(in.getAddress()).append(" ");for(byte b:in.getBytes())asm.append(String.format("%02x",Byte.toUnsignedInt(b)));asm.append(" ").append(in).append("\n");}
    Files.writeString(out.resolve(stem+".asm.txt"),asm,StandardOpenOption.CREATE_NEW);println("EXPORTED="+stem+" BODY="+f.getBody().getNumAddresses()+" DECODED="+decoded);
   }
  }finally{d.dispose();}
 }
}
