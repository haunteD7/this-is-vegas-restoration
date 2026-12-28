import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.data.*;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.app.decompiler.*;
import java.nio.file.*;
import java.util.*;
public class RetailTlsRepair extends GhidraScript {
 @Override public AnalysisMode getScriptAnalysisMode(){return AnalysisMode.DISABLED;}
 byte[] bytes(ghidra.program.model.address.Address a,int n)throws Exception{byte[] b=new byte[n];if(currentProgram.getMemory().getBytes(a,b)!=n)throw new IllegalStateException("Short read");return b;}
 void comment(String a,String text)throws Exception{var at=toAddr(a);String old=getEOLComment(at);setEOLComment(at,old==null?text:old+"\n"+text);}
 public void run()throws Exception{
  if(!currentProgram.getDomainFile().getPathname().equals("/VegasGame-Retail.analyzed")||currentProgram.isChanged())throw new IllegalStateException("Wrong program / unsaved");
  var mem=currentProgram.getMemory();var start=toAddr("83743a00");var entry=toAddr("8299f8a0");var f=getFunctionAt(entry);if(f==null)throw new IllegalStateException("Missing ApplyChanges");
  if(mem.getInt(toAddr("8237b2f8"))!=0x83743a00||mem.getInt(toAddr("8237b2fc"))!=0x83743a1c||mem.getInt(toAddr("8237b300"))!=0x836cac54)throw new IllegalStateException("TLS directory changed");
  if(mem.getInt(toAddr("8244c7cc"))!=0x816d0000||mem.getInt(toAddr("8244c7d0"))!=0x39400018||mem.getInt(toAddr("8299f8c4"))!=0x836d0000||mem.getInt(toAddr("8299f8c8"))!=0x3b800018)throw new IllegalStateException("TLS code changed");
  if(!DataUtilities.isUndefinedRange(currentProgram,start,start.add(27)))throw new IllegalStateException("TLS template contains defined data");
  var dtm=currentProgram.getDataTypeManager();var deleter=dtm.getDataType("/XEX/PDB/MwyTrafficLightObjectDeleter__TPI_0003A7EA");if(deleter==null)throw new IllegalStateException("Missing type");
  Path out=Path.of("/home/user/Downloads/this-is-vegas-partially-recovered-x360-build-2009.07.23/07.23.2009_vegas_teambuild/src/retail/r13_tls_audit_20261228");
  byte[] beforeCode=bytes(entry,188),beforeTls=bytes(start,28);long oldSize=f.getBody().getNumAddresses();
  var df=currentProgram.getDomainFile();var folder=df.getParent().createFolder("backup_before_tls_"+System.currentTimeMillis());StringBuilder report=new StringBuilder("TLS template annotation; no runtime r13 value or ordinary parameter was assigned.\nCHECKPOINT="+df.copyTo(folder,monitor).getPathname()+"\n");
  int tx=currentProgram.startTransaction("Type image TLS template and recover ApplyChanges");boolean commit=false;
  try{
   var tls=new StructureDataType(new CategoryPath("/RetailResearch"),"ImageTlsTemplate28",0);
   tls.add(Undefined4DataType.dataType,4,"unknown_00","No semantic identity established for first word");
   tls.add(UnsignedIntegerDataType.dataType,4,"hkReferencedObjectLock_s_lockedAll","PDB TLS symbol, unsigned int");
   tls.add(new PointerDataType(VoidDataType.dataType,4),4,"hkThreadMemory_s_threadMemoryInstance","PDB pointer symbol; pointee layout not applied");
   tls.add(IntegerDataType.dataType,4,"hkThreadNumber","PDB TLS symbol, int");
   tls.add(new PointerDataType(VoidDataType.dataType,4),4,"hkMonitorStream_m_instance","PDB pointer symbol; pointee layout not applied");
   tls.add(IntegerDataType.dataType,4,"hkCriticalSection_m_timeLocks","PDB TLS symbol, int");
   tls.add(new PointerDataType(deleter,4),4,"g_pMwyTrafficLightObjectDeleter","Thread-local pointer; appInit store and ApplyChanges load at +0x18");
   var applied=dtm.addDataType(tls,DataTypeConflictHandler.DEFAULT_HANDLER);if(applied.getLength()!=28)throw new IllegalStateException("Bad TLS layout");
   DataUtilities.createData(currentProgram,start,applied,-1,DataUtilities.ClearDataMode.CLEAR_ALL_UNDEFINED_CONFLICT_DATA);
   comment("8244c7cc","TLS access: load current-image thread-local block via [r13+0]; not the static _tls_start template address.");
   comment("8244c7d4","Store g_pMwyTrafficLightObjectDeleter in current thread TLS block +0x18; template symbol 0x83743A18.");
   comment("8299f8c4","TLS access: current-image thread-local block via [r13+0].");
   comment("8299f8d0","Load current thread g_pMwyTrafficLightObjectDeleter from TLS block +0x18.");
   AddressSet bounds=new AddressSet(entry,entry.add(187));AddressSet allowed=new AddressSet(bounds);int preserved=0;var fs=currentProgram.getFunctionManager().getFunctionsOverlapping(bounds);while(fs.hasNext()){var other=fs.next();if(!other.equals(f)){allowed.delete(other.getBody());preserved++;}}
   for(int off=0;off<188;off+=4){var a=entry.add(off);if(!allowed.contains(a,a.add(3))||getInstructionAt(a)!=null)continue;if(!currentProgram.getListing().isUndefined(a,a.add(3)))throw new IllegalStateException("Data in code");var cmd=new DisassembleCommand(a,allowed,true);cmd.enableCodeAnalysis(false);if(!cmd.applyTo(currentProgram,monitor))throw new IllegalStateException("Disassembly failed");}
   var computed=CreateFunctionCmd.getFunctionBody(currentProgram,entry,false,monitor);if(computed==null||computed.isEmpty())throw new IllegalStateException("No body");AddressSet body=new AddressSet(computed);body=body.intersect(allowed);if(!body.contains(f.getBody()))throw new IllegalStateException("Would shrink");f.setBody(body);
   if(!Arrays.equals(beforeCode,bytes(entry,188))||!Arrays.equals(beforeTls,bytes(start,28)))throw new IllegalStateException("Bytes changed");
   report.append("APPLYCHANGES_BEFORE="+oldSize+" AFTER="+body.getNumAddresses()+" PDB_SPAN=188 PRESERVED="+preserved+"\nTLS_TEMPLATE="+start+" LENGTH="+applied.getLength()+"\nCODE_AND_TLS_BYTES_UNCHANGED=true\n");commit=true;
  }finally{currentProgram.endTransaction(tx,commit);report.append("TRANSACTION_COMMITTED="+commit+"\n");Files.writeString(out.resolve("repair.txt"),report,StandardOpenOption.CREATE_NEW);println(report.toString());}
  DecompInterface d=new DecompInterface();try{if(!d.openProgram(currentProgram))throw new IllegalStateException(d.getLastMessage());for(String s:new String[]{"8244c0e8","8299f8a0"}){var fn=getFunctionAt(toAddr(s));var r=d.decompileFunction(fn,90,monitor);if(!r.decompileCompleted()||r.getDecompiledFunction()==null)throw new IllegalStateException("Decompilation failed");Files.writeString(out.resolve(s+".c"),"/* Research snapshot; TLS annotations do not resolve runtime base address. */\n"+r.getDecompiledFunction().getC(),StandardOpenOption.CREATE_NEW);}}
  finally{d.dispose();}
 }
}
