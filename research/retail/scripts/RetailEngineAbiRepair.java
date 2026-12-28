import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.SourceType;
import ghidra.app.decompiler.*;
import java.nio.file.*;

/** Binary-facing prototypes only; preserves original PDB method names and return types. */
public class RetailEngineAbiRepair extends GhidraScript {
 @Override public AnalysisMode getScriptAnalysisMode(){return AnalysisMode.DISABLED;}
 final long[] exports={0x82432148L,0x82432930L,0x82433d10L,0x82433538L,0x824387d0L,0x82438de0L};
 void export(Path out,String suffix)throws Exception{
  DecompInterface d=new DecompInterface();try{
   if(!d.openProgram(currentProgram))throw new IllegalStateException(d.getLastMessage());
   for(long t:exports){var f=getFunctionAt(toAddr(t));var result=d.decompileFunction(f,90,monitor);if(!result.decompileCompleted()||result.getDecompiledFunction()==null)throw new IllegalStateException("Decompile failed "+f.getEntryPoint()+" "+result.getErrorMessage());
    Files.writeString(out.resolve(Long.toHexString(t)+suffix+".c"),"/* Binary-facing research snapshot, not original buildable source. */\n"+result.getDecompiledFunction().getC(),StandardOpenOption.CREATE_NEW);
   }
  }finally{d.dispose();}
 }
 public void run()throws Exception{
  if(!currentProgram.getDomainFile().getPathname().equals("/VegasGame-Retail.analyzed"))throw new IllegalStateException("Wrong program");
  if(currentProgram.isChanged())throw new IllegalStateException("Save checkpoint first");
  Path out=Path.of("/home/user/Downloads/this-is-vegas-partially-recovered-x360-build-2009.07.23/07.23.2009_vegas_teambuild/src/retail/abi_repair_20261228");
  export(out,"_before");
  var pre=getFunctionAt(toAddr(exports[0]));if(pre.getParameterCount()!=2)throw new IllegalStateException("Unexpected PreInit signature");
  var cmdtype=pre.getParameter(1).getDataType();if(cmdtype.getLength()!=4)throw new IllegalStateException("Unexpected command-line pointer size");
  for(int i=1;i<4;i++)if(getFunctionAt(toAddr(exports[i])).getParameterCount()!=1)throw new IllegalStateException("Unexpected parameter count");
  var df=currentProgram.getDomainFile();var folder=df.getParent().createFolder("backup_before_engine_abi_"+System.currentTimeMillis());
  StringBuilder log=new StringBuilder("Binary-facing prototype repair based on raw-pcode entry frontiers and call-site evidence. PDB names and return types preserved. Source-level class membership unchanged.\nCHECKPOINT="+df.copyTo(folder,monitor).getPathname()+"\n");
  int tx=currentProgram.startTransaction("Fix verified engine binary-facing parameter storage");boolean commit=false;
  try{
   for(int i=0;i<4;i++){
    var f=getFunctionAt(toAddr(exports[i]));String before=f.getSignature().toString();var ret=new ReturnParameterImpl(f.getReturn(),currentProgram);
    Variable[] params=i==0?new Variable[]{new ParameterImpl("command_line",cmdtype,currentProgram.getRegister("r3"),currentProgram,SourceType.USER_DEFINED)}:new Variable[0];
    f.updateFunction(f.getCallingConventionName(),ret,Function.FunctionUpdateType.CUSTOM_STORAGE,true,SourceType.USER_DEFINED,params);
    if(f.getParameterCount()!=(i==0?1:0))throw new IllegalStateException("Parameters not applied");
    log.append("FUNCTION="+f.getEntryPoint()+"\nBEFORE="+before+"\nAFTER="+f.getSignature()+"\n");
    for(var p:f.getParameters())log.append("PARAM="+p.getName()+" STORAGE="+p.getVariableStorage()+"\n");
   }
   commit=true;
  }finally{currentProgram.endTransaction(tx,commit);log.append("TRANSACTION_COMMITTED="+commit+"\n");Files.writeString(out.resolve("repair.txt"),log,StandardOpenOption.CREATE_NEW);println(log.toString());}
  export(out,"_after");println("EXPORTED_BEFORE=6 AFTER=6");
 }
}
