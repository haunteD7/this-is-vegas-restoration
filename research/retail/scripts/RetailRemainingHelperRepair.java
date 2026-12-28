import ghidra.app.script.GhidraScript;
import ghidra.program.database.SpecExtension;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.app.util.bin.format.pdb2.pdbreader.*;
import ghidra.app.util.importer.MessageLog;
import xexloaderwv.XEXPdbFunctionCatalog;
import java.nio.file.*;
import java.io.File;
import java.util.*;

public class RetailRemainingHelperRepair extends GhidraScript {
 @Override public AnalysisMode getScriptAnalysisMode(){return AnalysisMode.DISABLED;}
 @Override public void run() throws Exception {
  String[] args=getScriptArgs();if(args.length!=2)throw new IllegalArgumentException("Expected PDB REPORT");
  StringBuilder log=new StringBuilder();
  String[] prefixes={"__restgprlr_","__savefpr_","__restfpr_"};
  long[] roots={0x831ee460L,0x831eeb30L,0x831eeb7cL};
  int[] encodings={0xe8010000,0xd80c0000,0xc80c0000};
  for(int family=0;family<3;family++) {
   for(int r=14;r<=31;r++) {
    Address a=toAddr(roots[family]+(r-14)*4);int off=(family==0?-0x98:-0x90)+(r-14)*8;
    int expected=encodings[family]|(r<<21)|(off&0xffff);
    if(currentProgram.getMemory().getInt(a)!=expected)throw new IllegalStateException("Unexpected bytes "+a);
    boolean named=false;for(Symbol s:currentProgram.getSymbolTable().getSymbols(a))if(s.getName().equals(prefixes[family]+r))named=true;
    if(!named)throw new IllegalStateException("Missing PDB label "+prefixes[family]+r);
   }
  }
  if(currentProgram.getMemory().getInt(toAddr("831ee4a8"))!=0x8181fff8 || currentProgram.getMemory().getInt(toAddr("831ee4ac"))!=0x7d8803a6 || currentProgram.getMemory().getInt(toAddr("831ee4b0"))!=0x4e800020 || currentProgram.getMemory().getInt(toAddr("831eeb78"))!=0x4e800020 || currentProgram.getMemory().getInt(toAddr("831eebc4"))!=0x4e800020)
   throw new IllegalStateException("Unexpected helper suffix");
  Set<Long> wanted=new HashSet<>(Arrays.asList(0x82e026c0L,0x82430000L,0x82430090L,0x82431918L,0x82431c78L,0x82432148L,0x82432930L,0x82433538L,0x82433d10L));
  Map<Long,Long> lengths=new HashMap<>();MessageLog pdbLog=new MessageLog();
  try(AbstractPdb pdb=PdbParser.parse(new File(args[0]),new PdbReaderOptions(),monitor)) {
   var id=pdb.getIdentifiers();if(!id.getGuid().toString().equalsIgnoreCase("ae02c89f-2e27-421d-a638-6c8218e1102b")||id.getAge()!=1)throw new IllegalStateException("Wrong PDB");
   pdb.deserialize();
   for(var e:XEXPdbFunctionCatalog.collectVerified(pdb,currentProgram,monitor,pdbLog))if(wanted.contains(e.address().getOffset()))lengths.put(e.address().getOffset(),(long)e.length());
  }
  log.append("PDB pilot lengths: ").append(lengths).append("\n");
  if(currentProgram.isChanged())throw new IllegalStateException("Save the current checkpoint before repair");
  var saved=currentProgram.getDomainFile();
  var backup=saved.getParent().createFolder("backup_before_remaining_helpers_"+System.currentTimeMillis());
  log.append("CHECKPOINT=").append(saved.copyTo(backup,monitor).getPathname()).append("\n");
  int tx=currentProgram.startTransaction("Validated restore/FPR helpers and PDB-bounded startup flow");boolean commit=false;
  try {
   var manager=currentProgram.getFunctionManager();var extensions=new SpecExtension(currentProgram);
   for(int family=0;family<3;family++)for(int r=14;r<=31;r++) {
    var a=toAddr(roots[family]+(r-14)*4);var f=manager.getFunctionAt(a);
    if(f!=null && f.getBody().getNumAddresses()!=4)f.setBody(new AddressSet(a,a.add(3)));
   }
   int fixed=0,overrides=0;
   for(int family=0;family<3;family++)for(int r=14;r<=31;r++) {
    monitor.checkCancelled();var a=toAddr(roots[family]+(r-14)*4);var f=manager.getFunctionAt(a);
    if(f==null)f=manager.createFunction(prefixes[family]+r,a,new AddressSet(a,a.add(3)),SourceType.IMPORTED);
    String name="retail_verified_"+prefixes[family]+r;
    StringBuilder p=new StringBuilder("local base32:4 = "+(family==0?"r1":"r12")+":4;\n");
    for(int n=r;n<=31;n++) {
     int off=(family==0?-0x98:-0x90)+(n-14)*8;
     p.append("local a").append(n).append(":4 = base32 + 0x").append(Integer.toHexString(off)).append(";\n");
     if(family==1)p.append("*:8 a").append(n).append(" = f").append(n).append(";\n");
     else p.append(family==0?"r":"f").append(n).append(" = *:8 a").append(n).append(";\n");
    }
    if(family==0)p.append("local alr:4 = base32 + 0xfffffff8;\nr12 = zext(*:4 alr);\nLR = r12;\n");
    String xml="<callfixup name=\""+name+"\"><pcode><body><![CDATA["+p+"]]></body></pcode></callfixup>";
    extensions.addReplaceCompilerSpecExtension(xml,monitor);f.setCallFixup(name);f.setNoReturn(false);fixed++;
    var refs=currentProgram.getReferenceManager().getReferencesTo(a);
    while(refs.hasNext()) {
     var ref=refs.next();var in=getInstructionAt(ref.getFromAddress());
     if(in==null || !in.getMnemonicString().equals("bl"))continue;
     if(in.getFlowOverride()==FlowOverride.CALL_RETURN){in.setFlowOverride(FlowOverride.NONE);overrides++;}
     if(in.isFallThroughOverridden())in.clearFallThroughOverride();
    }
   }
   log.append("Additional callfixups: ").append(fixed).append("\nAdditional CALL_RETURN overrides removed: ").append(overrides).append("\n");
   for(long target:new TreeSet<>(wanted)) {
    monitor.checkCancelled();var a=toAddr(target);var f=manager.getFunctionAt(a);if(f==null)continue;
    Long length=lengths.get(target);
    if(length==null || length<4 || length>0x100000 || length%4!=0){log.append("SKIP_NO_VERIFIED_LENGTH ").append(a).append("\n");continue;}
    AddressSet bounds=new AddressSet(a,a.add(length-1));
    var overlapping=manager.getFunctionsOverlapping(bounds);boolean conflict=false;
    while(overlapping.hasNext()){var other=overlapping.next();if(!other.equals(f)){conflict=true;log.append("OVERLAP_PRESERVED ").append(a).append(" with ").append(other.getEntryPoint()).append("\n");}}
    if(conflict)continue;
    long before=f.getBody().getNumAddresses();
    // Explicitly seed undefined holes; starting disassembly on an existing instruction alone does not fill them.
    for(long offset=0;offset<length;offset+=4) {
     monitor.checkCancelled();var at=a.add(offset);
     if(getInstructionAt(at)==null && currentProgram.getListing().isUndefined(at,at.add(3))) {
      var cmd=new DisassembleCommand(at,bounds,true);cmd.enableCodeAnalysis(false);cmd.applyTo(currentProgram,monitor);
     }
    }
    var body=CreateFunctionCmd.getFunctionBody(currentProgram,a,false,monitor);
    if(body==null||body.isEmpty())throw new IllegalStateException("No body at "+a);
    AddressSet clipped=new AddressSet(body);clipped=clipped.intersect(bounds);
    f.setBody(clipped);
    log.append("PILOT ").append(a).append(" bytes ").append(before).append(" -> ").append(f.getBody().getNumAddresses()).append(" pdb_length=").append(length).append("\n");
   }
   commit=true;
  } finally {
   currentProgram.endTransaction(tx,commit);log.append("TRANSACTION_COMMITTED=").append(commit).append("\n");
   Path out=Path.of(args[1]);Files.createDirectories(out.getParent());Files.writeString(out,log.toString(),StandardOpenOption.CREATE_NEW);println(log.toString());
  }
 }
}
