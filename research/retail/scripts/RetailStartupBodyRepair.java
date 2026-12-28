import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.app.util.bin.format.pdb2.pdbreader.*;
import ghidra.app.util.importer.MessageLog;
import xexloaderwv.XEXPdbFunctionCatalog;
import java.nio.file.*;
import java.io.File;
import java.util.*;

public class RetailStartupBodyRepair extends GhidraScript {
 @Override public AnalysisMode getScriptAnalysisMode(){return AnalysisMode.DISABLED;}
 @Override public void run() throws Exception {
  String[] args=getScriptArgs();if(args.length!=2)throw new IllegalArgumentException("Expected PDB REPORT");
  Set<Long> wanted=new HashSet<>(Arrays.asList(0x82e026c0L,0x82430090L,0x82431918L,0x82431c78L,0x82432148L,0x82432930L,0x82433538L,0x82433d10L));
  Map<Long,Long> lengths=new HashMap<>();MessageLog pdbLog=new MessageLog();
  try(AbstractPdb pdb=PdbParser.parse(new File(args[0]),new PdbReaderOptions(),monitor)) {
   var id=pdb.getIdentifiers();if(!id.getGuid().toString().equalsIgnoreCase("ae02c89f-2e27-421d-a638-6c8218e1102b")||id.getAge()!=1)throw new IllegalStateException("Wrong PDB");
   pdb.deserialize();
   for(var e:XEXPdbFunctionCatalog.collectVerified(pdb,currentProgram,monitor,pdbLog))if(wanted.contains(e.address().getOffset()))lengths.put(e.address().getOffset(),(long)e.length());
  }
  StringBuilder log=new StringBuilder("PDB-bounded reachable bodies; preserve all other existing function bodies.\n");
  if(currentProgram.isChanged())throw new IllegalStateException("Save checkpoint first");
  var df=currentProgram.getDomainFile();var folder=df.getParent().createFolder("backup_before_startup_bodies_"+System.currentTimeMillis());
  log.append("CHECKPOINT=").append(df.copyTo(folder,monitor).getPathname()).append("\n");
  int tx=currentProgram.startTransaction("Recover startup bodies within verified PDB ranges");boolean commit=false;
  try {
   var manager=currentProgram.getFunctionManager();
   for(long target:new TreeSet<>(wanted)) {
    monitor.checkCancelled();var a=toAddr(target);var f=manager.getFunctionAt(a);Long length=lengths.get(target);
    if(f==null||length==null||length<4||length>0x100000||length%4!=0){log.append("SKIP_UNVERIFIED ").append(a).append("\n");continue;}
    AddressSet bounds=new AddressSet(a,a.add(length-1));AddressSet allowed=new AddressSet(bounds);int others=0;
    var overlapping=manager.getFunctionsOverlapping(bounds);
    while(overlapping.hasNext()) {
     var other=overlapping.next();if(other.equals(f))continue;
     allowed.delete(other.getBody());others++;
    }
    if(!allowed.contains(a))throw new IllegalStateException("Entry excluded "+a);
    long before=f.getBody().getNumAddresses();int seeds=0,blocked=0;
    for(long offset=0;offset<length;offset+=4) {
     monitor.checkCancelled();var at=a.add(offset);
     if(!allowed.contains(at,at.add(3))||getInstructionAt(at)!=null)continue;
     if(!currentProgram.getListing().isUndefined(at,at.add(3))){blocked++;continue;}
     var command=new DisassembleCommand(at,allowed,true);command.enableCodeAnalysis(false);
     command.applyTo(currentProgram,monitor);seeds++;
    }
    var computed=CreateFunctionCmd.getFunctionBody(currentProgram,a,false,monitor);
    if(computed==null||computed.isEmpty())throw new IllegalStateException("Empty reachable body "+a);
    AddressSet body=new AddressSet(computed);body=body.intersect(allowed);
    if(!body.contains(f.getBody()))throw new IllegalStateException("Would remove prior startup code "+a);
    var check=manager.getFunctionsOverlapping(body);while(check.hasNext())if(!check.next().equals(f))throw new IllegalStateException("Unexpected overlap "+a);
    f.setBody(body);
    log.append("PILOT ").append(a).append(" before=").append(before).append(" after=").append(body.getNumAddresses()).append(" pdb_length=").append(length).append(" other_bodies_preserved=").append(others).append(" disassembly_seeds=").append(seeds).append(" blocked_data_words=").append(blocked).append(" body=").append(body).append("\n");
   }
   commit=true;
  } finally {
   currentProgram.endTransaction(tx,commit);log.append("TRANSACTION_COMMITTED=").append(commit).append("\n");
   Path out=Path.of(args[1]);Files.createDirectories(out.getParent());Files.writeString(out,log.toString(),StandardOpenOption.CREATE_NEW);println(log.toString());
  }
 }
}
