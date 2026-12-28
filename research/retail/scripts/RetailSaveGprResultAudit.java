import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import java.nio.file.*;
public class RetailSaveGprResultAudit extends GhidraScript {
 @Override public AnalysisMode getScriptAnalysisMode(){return AnalysisMode.DISABLED;}
 public void run() throws Exception {
  if(getScriptArgs().length!=1)throw new IllegalArgumentException("Expected OUTPUT_DIRECTORY");
  Path out=Path.of(getScriptArgs()[0]);Files.createDirectories(out);
  StringBuilder report=new StringBuilder("Read-only validation after savegpr-only repair.\nRemaining restore/FPR repair and PDB-bounded body rebuilding NOT applied.\n");
  for(int r=14;r<=31;r++) {
   var f=getFunctionAt(toAddr(0x831ee410L+(r-14)*4));
   if(f==null||f.hasNoReturn()||!String.valueOf(f.getCallFixup()).equals("retail_verified_savegprlr_"+r))throw new IllegalStateException("Helper state invalid at register "+r);
  }
  report.append("SAVEGPR_STATE_OK: 18 helper entries, noreturn=false, expected callfixups.\n");
  int bad=0,total=0;
  for(int r=14;r<=31;r++) {
   var refs=currentProgram.getReferenceManager().getReferencesTo(toAddr(0x831ee410L+(r-14)*4));
   while(refs.hasNext()) {
    var in=getInstructionAt(refs.next().getFromAddress());if(in==null||!in.getMnemonicString().equals("bl"))continue;
    total++;if(in.getFlowOverride()==ghidra.program.model.listing.FlowOverride.CALL_RETURN || in.getFallThrough()==null)bad++;
   }
  }
  report.append("SAVEGPR_CALLS=").append(total).append(" still_terminated=").append(bad).append("\n");
  DecompInterface d=new DecompInterface();
  try {
   if(!d.openProgram(currentProgram))throw new IllegalStateException(d.getLastMessage());
   for(String a:new String[]{"82e026c0","82430090","82431c78","82432148","82432930","82433538","82433d10"}) {
    monitor.checkCancelled();var f=getFunctionAt(toAddr(a));if(f==null)continue;
    var result=d.decompileFunction(f,30,monitor);
    report.append(a).append(" body=").append(f.getBody().getNumAddresses()).append(" decompile_completed=").append(result.decompileCompleted()).append(" message=").append(result.getErrorMessage()).append("\n");
    if(result.decompileCompleted()&&result.getDecompiledFunction()!=null)Files.writeString(out.resolve(a+".c"),"/* PARTIAL analysis snapshot: savegpr callfixups applied; body recovery and other helper repairs incomplete. Not buildable source. */\n"+result.getDecompiledFunction().getC(),StandardOpenOption.CREATE_NEW);
   }
  } finally {d.dispose();}
  Files.writeString(out.resolve("audit.txt"),report.toString(),StandardOpenOption.CREATE_NEW);println(report.toString());
 }
}
