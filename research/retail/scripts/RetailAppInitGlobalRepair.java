import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.data.*;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.app.decompiler.*;
import java.nio.file.*;
import java.util.*;

/** Matching-PDB range preflight completed separately: appInit length 2308. */
public class RetailAppInitGlobalRepair extends GhidraScript {
 @Override public AnalysisMode getScriptAnalysisMode(){return AnalysisMode.DISABLED;}
 String root="/home/user/Downloads/this-is-vegas-partially-recovered-x360-build-2009.07.23/07.23.2009_vegas_teambuild/";
 long[] exports={0x8244c0e8L,0x82432148L,0x82432930L,0x82433d10L,0x82433538L,0x824387d0L};
 byte[] read(ghidra.program.model.address.Address a,int n)throws Exception{byte[] b=new byte[n];if(currentProgram.getMemory().getBytes(a,b)!=n)throw new IllegalStateException("Short read");return b;}
 void export(Path out,String suffix)throws Exception{
  DecompInterface d=new DecompInterface();try{if(!d.openProgram(currentProgram))throw new IllegalStateException(d.getLastMessage());for(long target:exports){var f=getFunctionAt(toAddr(target));var r=d.decompileFunction(f,90,monitor);if(!r.decompileCompleted()||r.getDecompiledFunction()==null)throw new IllegalStateException("Decompilation failed "+f.getEntryPoint()+" "+r.getErrorMessage());Files.writeString(out.resolve(Long.toHexString(target)+suffix+".c"),"/* Research pseudocode, not original buildable source. Remaining ABI/type/EH issues unverified. */\n"+r.getDecompiledFunction().getC(),StandardOpenOption.CREATE_NEW);}}finally{d.dispose();}
 }
 public void run()throws Exception{
  if(!currentProgram.getDomainFile().getPathname().equals("/VegasGame-Retail.analyzed")||currentProgram.isChanged())throw new IllegalStateException("Unexpected program or unsaved changes");
  var a=toAddr("8244c0e8");var f=getFunctionAt(a);if(f==null||f.getBody().getNumAddresses()!=8)throw new IllegalStateException("Unexpected initial body");
  var memory=currentProgram.getMemory();if(memory.getInt(a)!=0x7d8802a6||memory.getInt(a.add(4))!=0x48da2339||memory.getInt(a.add(16))!=0x7c7e1b78)throw new IllegalStateException("Unexpected appInit prologue");
  var g=toAddr("837162f0");var dt=currentProgram.getDataTypeManager().getDataType("/XEX/PDB/FEngineLoop__TPI_000520C3");if(!(dt instanceof Structure)||dt.getLength()!=40)throw new IllegalStateException("Unexpected global type");
  var structure=(Structure)dt;int[] offsets={0,12,20,24,28,32,36};var components=structure.getDefinedComponents();if(components.length!=offsets.length)throw new IllegalStateException("Unexpected layout");for(int i=0;i<offsets.length;i++)if(components[i].getOffset()!=offsets[i])throw new IllegalStateException("Unexpected field offset");
  if(!DataUtilities.isUndefinedRange(currentProgram,g,g.add(39)))throw new IllegalStateException("Would replace defined data");
  Path out=Path.of(root+"src/retail/appinit_global_repaired_20261228");Files.createDirectory(out);export(out,"_before");
  byte[] original=read(a,2308);byte[] global=read(g,40);
  var df=currentProgram.getDomainFile();var folder=df.getParent().createFolder("backup_before_appinit_global_"+System.currentTimeMillis());StringBuilder log=new StringBuilder("appInit PDB-bounded recovery and GEngineLoop type application.\nCHECKPOINT="+df.copyTo(folder,monitor).getPathname()+"\n");
  int tx=currentProgram.startTransaction("Recover appInit body and type GEngineLoop");boolean commit=false;
  try{
   AddressSet bounds=new AddressSet(a,a.add(2307));AddressSet allowed=new AddressSet(bounds);int preserved=0;var others=currentProgram.getFunctionManager().getFunctionsOverlapping(bounds);while(others.hasNext()){var other=others.next();if(other.equals(f))continue;allowed.delete(other.getBody());preserved++;}
   int seeds=0,blocked=0;for(int off=0;off<2308;off+=4){var at=a.add(off);if(!allowed.contains(at,at.add(3))||getInstructionAt(at)!=null)continue;if(!currentProgram.getListing().isUndefined(at,at.add(3))){blocked++;continue;}var cmd=new DisassembleCommand(at,allowed,true);cmd.enableCodeAnalysis(false);if(!cmd.applyTo(currentProgram,monitor))throw new IllegalStateException("Disassembly failed "+at);seeds++;}
   var computed=CreateFunctionCmd.getFunctionBody(currentProgram,a,false,monitor);if(computed==null||computed.isEmpty())throw new IllegalStateException("No body");AddressSet body=new AddressSet(computed);body=body.intersect(allowed);if(!body.contains(f.getBody()))throw new IllegalStateException("Would remove old code");var check=currentProgram.getFunctionManager().getFunctionsOverlapping(body);while(check.hasNext())if(!check.next().equals(f))throw new IllegalStateException("Body overlap");f.setBody(body);
   DataUtilities.createData(currentProgram,g,dt,-1,DataUtilities.ClearDataMode.CLEAR_ALL_UNDEFINED_CONFLICT_DATA);
   if(!Arrays.equals(original,read(a,2308))||!Arrays.equals(global,read(g,40)))throw new IllegalStateException("Bytes changed");
   log.append("APPINIT_BEFORE=8 AFTER="+body.getNumAddresses()+" PDB_SPAN=2308 PRESERVED="+preserved+" SEEDS="+seeds+" BLOCKED="+blocked+"\nGLOBAL="+g+" TYPE="+dt.getPathName()+" LENGTH="+dt.getLength()+"\nMACHINE_AND_GLOBAL_BYTES_UNCHANGED=true\n");
   for(var c:components)log.append("FIELD="+c.getFieldName()+" OFFSET="+c.getOffset()+" LENGTH="+c.getLength()+" TYPE="+c.getDataType().getPathName()+"\n");
   commit=true;
  }finally{currentProgram.endTransaction(tx,commit);log.append("TRANSACTION_COMMITTED="+commit+"\n");Files.writeString(out.resolve("repair.txt"),log,StandardOpenOption.CREATE_NEW);println(log.toString());}
  export(out,"_after");StringBuilder asm=new StringBuilder();var ins=currentProgram.getListing().getInstructions(f.getBody(),true);while(ins.hasNext()){var in=ins.next();asm.append(in.getAddress()).append(" ");for(byte b:in.getBytes())asm.append(String.format("%02x",Byte.toUnsignedInt(b)));asm.append(" ").append(in).append("\n");}Files.writeString(out.resolve("8244c0e8.asm.txt"),asm,StandardOpenOption.CREATE_NEW);println("EXPORTED_BEFORE=6 AFTER=6");
 }
}
