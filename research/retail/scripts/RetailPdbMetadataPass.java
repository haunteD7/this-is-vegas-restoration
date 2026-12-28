import ghidra.app.script.GhidraScript;
import ghidra.app.util.bin.format.pdb2.pdbreader.*;
import ghidra.app.util.importer.MessageLog;
import xexloaderwv.XEXPdbMetadataApply;
import ghidra.framework.model.*;
import java.io.File;
import java.nio.file.*;

public class RetailPdbMetadataPass extends GhidraScript {
 @Override public AnalysisMode getScriptAnalysisMode(){return AnalysisMode.DISABLED;}
 @Override public void run() throws Exception {
  String[] args=getScriptArgs();
  if(args.length!=2)throw new IllegalArgumentException("Expected PDB REPORT");
  DomainFile original=currentProgram.getDomainFile();
  if(currentProgram.isChanged())throw new IllegalStateException("Save public-symbol checkpoint first");
  DomainFolder folder=original.getParent().createFolder("backup_public_symbols_"+System.currentTimeMillis());
  println("PUBLIC_SYMBOL_CHECKPOINT="+original.copyTo(folder,monitor).getPathname());
  MessageLog log=new MessageLog();
  int tx=currentProgram.startTransaction("Verified PDB types and procedure metadata");
  boolean commit=false;
  try(AbstractPdb pdb=PdbParser.parse(new File(args[0]),new PdbReaderOptions(),monitor)) {
   var id=pdb.getIdentifiers();
   if(!id.getGuid().toString().equalsIgnoreCase("ae02c89f-2e27-421d-a638-6c8218e1102b") || id.getAge()!=1)
    throw new IllegalStateException("Unexpected PDB identity");
   pdb.deserialize();
   XEXPdbMetadataApply.apply(pdb,currentProgram,monitor,log);
   log.appendMsg("METADATA_IMPORT_OK");commit=true;
  } catch(Exception ex) {
   log.appendMsg("METADATA_IMPORT_FAILED: "+ex);throw ex;
  } finally {
   currentProgram.endTransaction(tx,commit);
   log.appendMsg("TRANSACTION_COMMITTED="+commit);
   Path out=Path.of(args[1]);Files.createDirectories(out.getParent());
   Files.writeString(out,log.toString(),StandardOpenOption.CREATE_NEW);
   println(log.toString());
  }
 }
}
