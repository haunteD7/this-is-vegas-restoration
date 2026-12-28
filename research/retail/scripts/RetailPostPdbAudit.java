import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.symbol.*;
import ghidra.app.util.bin.format.pdb2.pdbreader.*;
import ghidra.app.util.bin.format.pdb2.pdbreader.symbol.AbstractPublicMsSymbol;
import java.nio.file.*;
import java.io.File;

public class RetailPostPdbAudit extends GhidraScript {
 @Override public AnalysisMode getScriptAnalysisMode(){return AnalysisMode.DISABLED;}
 public void run() throws Exception {
  String[] args=getScriptArgs();if(args.length!=2)throw new IllegalArgumentException("Expected PDB OUTPUT_DIRECTORY");
  Path out=Path.of(args[1]);Files.createDirectories(out);
  StringBuilder report=new StringBuilder("Read-only post-PDB audit; no Ghidra program edits.\n");
  try(AbstractPdb pdb=PdbParser.parse(new File(args[0]),new PdbReaderOptions(),monitor)) {
   pdb.deserialize();
   var dbi=(PdbNewDebugInfo)pdb.getDebugInfo();var sections=dbi.getDebugData().getImageSectionHeaders();
   var offsets=dbi.getPublicSymbolInformation().getModifiedHashRecordSymbolOffsets();
   var records=dbi.getSymbolRecords();int stream=dbi.getSymbolRecordsStreamNumber();int missing=0;
   for(long offset:offsets) {
    monitor.checkCancelled();var symbol=(AbstractPublicMsSymbol)records.getRandomAccessRecord(stream,Math.toIntExact(offset)).symbol();
    long va=currentProgram.getImageBase().getOffset()+sections.get(symbol.getSegment()-1).getVirtualAddress()+symbol.getOffset();
    var a=toAddr(va);
    if(currentProgram.getSymbolTable().getGlobalSymbol(symbol.getName(),a)==null) {
     report.append("PUBLIC_NAME_NOT_GLOBAL ").append(a).append(" expected=").append(symbol.getName()).append(" actual=");
     for(var s:currentProgram.getSymbolTable().getSymbols(a))report.append(s.getName(true)).append("|");
     report.append("\n");missing++;
    }
   }
   report.append("PUBLIC_AUDIT exact=").append(offsets.size()-missing).append(" missing_global_names=").append(missing).append("\n");
  }
  long imported=0;var symbols=currentProgram.getSymbolTable().getAllSymbols(true);
  while(symbols.hasNext()){monitor.checkCancelled();if(symbols.next().getSource()==SourceType.IMPORTED)imported++;}
  report.append("IMPORTED_SYMBOL_COUNT=").append(imported).append("\nFUNCTION_COUNT=").append(currentProgram.getFunctionManager().getFunctionCount()).append("\nDATA_TYPE_COUNT=").append(currentProgram.getDataTypeManager().getDataTypeCount(true)).append("\n");
  StringBuilder index=new StringBuilder("address,name,body_bytes,status,output\n");
  DecompInterface decompiler=new DecompInterface();
  try {
   if(!decompiler.openProgram(currentProgram))throw new IllegalStateException(decompiler.getLastMessage());
   for(String address:new String[]{"82e026c0","82430068","82431918","82431c78","82432148","82432930","82433538","82433d10"}) {
    monitor.checkCancelled();var f=getFunctionAt(toAddr(address));if(f==null)continue;
    var result=decompiler.decompileFunction(f,30,monitor);
    String status=result.decompileCompleted() && result.getDecompiledFunction()!=null?"exported_unverified":"failed";
    String file=address+".c";
    if(status.startsWith("exported")) {
     String text="/* Ghidra post-PDB snapshot, 2026-12-28. Address 0x"+address+".\n * UNVERIFIED: save/restore helper flow repairs are not applied; bodies may be truncated.\n * Not buildable original source. PDB types are partial.\n */\n"+result.getDecompiledFunction().getC();
     Files.writeString(out.resolve(file),text,StandardOpenOption.CREATE_NEW);
    }
    index.append(address).append(",\"").append(f.getName().replace("\"","\"\"")).append("\",").append(f.getBody().getNumAddresses()).append(",").append(status).append(",").append(file).append("\n");
    if(!result.getErrorMessage().isEmpty())report.append("DECOMPILE_MESSAGE ").append(address).append(" ").append(result.getErrorMessage()).append("\n");
   }
  } finally {decompiler.dispose();}
  Files.writeString(out.resolve("functions.csv"),index.toString(),StandardOpenOption.CREATE_NEW);
  Files.writeString(out.resolve("audit.txt"),report.toString(),StandardOpenOption.CREATE_NEW);
  println(report.toString());println(index.toString());
 }
}
