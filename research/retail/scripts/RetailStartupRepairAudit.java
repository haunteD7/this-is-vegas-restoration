import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import java.nio.file.*;

public class RetailStartupRepairAudit extends GhidraScript {
 @Override public AnalysisMode getScriptAnalysisMode(){return AnalysisMode.DISABLED;}
 private String csv(String s){return "\""+s.replace("\"","\"\"").replace("\n"," ").replace("\r"," ")+"\"";}
 public void run() throws Exception {
  if(getScriptArgs().length!=1)throw new IllegalArgumentException("Expected OUTPUT_DIRECTORY");
  Path out=Path.of(getScriptArgs()[0]);Files.createDirectories(out);
  StringBuilder report=new StringBuilder("Read-only audit after both approved helper repairs and startup body recovery.\nBodies are PDB-bounded reachable code, not entire PDB procedure spans.\nNot original buildable source; ABI and exception handling remain partly unverified.\n");
  String[] prefixes={"__savegprlr_","__restgprlr_","__savefpr_","__restfpr_"};
  long[] roots={0x831ee410L,0x831ee460L,0x831eeb30L,0x831eeb7cL};int checked=0,calls=0,bad=0;
  for(int family=0;family<4;family++)for(int r=14;r<=31;r++) {
   var a=toAddr(roots[family]+(r-14)*4);var f=getFunctionAt(a);
   String expected=family==0?"retail_verified_savegprlr_"+r:"retail_verified_"+prefixes[family]+r;
   if(f==null||f.hasNoReturn()||!expected.equals(f.getCallFixup()))throw new IllegalStateException("Unexpected helper state "+a);
   checked++;var refs=currentProgram.getReferenceManager().getReferencesTo(a);
   while(refs.hasNext()) {
    var in=getInstructionAt(refs.next().getFromAddress());if(in==null||!in.getMnemonicString().equals("bl"))continue;
    calls++;if(in.getFlowOverride()==FlowOverride.CALL_RETURN||in.getFallThrough()==null)bad++;
   }
  }
  report.append("VERIFIED_HELPER_STATES=").append(checked).append("\nDIRECT_BL_REFERENCES=").append(calls).append("\nSTILL_TERMINATED_BL_CALLS=").append(bad).append("\n");
  StringBuilder index=new StringBuilder("address,name,signature,body_bytes,instruction_bytes,overlapping_other_functions,decompiled,c_lines,warning_lines,file\n");
  DecompInterface d=new DecompInterface();int exported=0;
  try {
   if(!d.openProgram(currentProgram))throw new IllegalStateException(d.getLastMessage());
   for(String address:new String[]{"82e026c0","82430068","82430090","82431918","82431c78","82432148","82432930","82433538","82433d10"}) {
    monitor.checkCancelled();var f=getFunctionAt(toAddr(address));if(f==null)continue;
    long decoded=0;StringBuilder assembly=new StringBuilder("# Current function body after repair; machine bytes unchanged.\n");
    var instructions=currentProgram.getListing().getInstructions(f.getBody(),true);
    while(instructions.hasNext()) {
     var in=instructions.next();decoded+=in.getLength();assembly.append(in.getAddress()).append(" ");
     for(byte b:in.getBytes())assembly.append(String.format("%02x",Byte.toUnsignedInt(b)));
     assembly.append("  ").append(in).append("\n");
    }
    int overlap=0;var functions=currentProgram.getFunctionManager().getFunctionsOverlapping(f.getBody());while(functions.hasNext())if(!functions.next().equals(f))overlap++;
    var result=d.decompileFunction(f,60,monitor);boolean ok=result.decompileCompleted()&&result.getDecompiledFunction()!=null;
    long lines=0,warnings=0;String filename=address+".c";
    if(ok) {
     String text=result.getDecompiledFunction().getC();lines=text.lines().count();warnings=text.lines().filter(line->line.contains("WARNING:")).count();
     String header="/* Ghidra MCP snapshot after validated helper callfixups and PDB-bounded reachable-body recovery.\n * Address 0x"+address+"; signature/types and exception paths are not fully verified.\n * Existing internal functions were preserved. NOT buildable original source.\n */\n";
     Files.writeString(out.resolve(filename),header+text,StandardOpenOption.CREATE_NEW);exported++;
    }
    Files.writeString(out.resolve(address+".asm.txt"),assembly.toString(),StandardOpenOption.CREATE_NEW);
    index.append(address).append(",").append(csv(f.getName())).append(",").append(csv(f.getSignature().toString())).append(",").append(f.getBody().getNumAddresses()).append(",").append(decoded).append(",").append(overlap).append(",").append(ok).append(",").append(lines).append(",").append(warnings).append(",").append(filename).append("\n");
    if(!result.getErrorMessage().isEmpty())report.append("DECOMPILER_MESSAGE ").append(address).append(" ").append(result.getErrorMessage()).append("\n");
   }
  } finally {d.dispose();}
  report.append("EXPORTED=").append(exported).append("\n");
  Files.writeString(out.resolve("functions.csv"),index.toString(),StandardOpenOption.CREATE_NEW);
  Files.writeString(out.resolve("audit.txt"),report.toString(),StandardOpenOption.CREATE_NEW);
  println(report.toString());println(index.toString());
 }
}
