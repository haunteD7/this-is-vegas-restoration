import ghidra.app.script.GhidraScript;
import ghidra.program.database.SpecExtension;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.cmd.function.CreateFunctionCmd;
import java.nio.file.*;
import java.util.*;

public class RetailSaveGprRepair extends GhidraScript {
 @Override public AnalysisMode getScriptAnalysisMode(){return AnalysisMode.DISABLED;}
 @Override public void run() throws Exception {
  if(getScriptArgs().length!=1)throw new IllegalArgumentException("Expected REPORT");
  StringBuilder log=new StringBuilder();
  Address root=toAddr("831ee410");
  // Verify every byte of the shared save suffix before installing any summary.
  for(int r=14;r<=31;r++) {
   int displacement=-0x98+(r-14)*8;
   int expected=0xf8010000 | (r<<21) | (displacement&0xffff);
   int actual=currentProgram.getMemory().getInt(root.add((r-14)*4));
   if(actual!=expected)throw new IllegalStateException("Unexpected save instruction r"+r);
   boolean named=false;
   for(Symbol s:currentProgram.getSymbolTable().getSymbols(root.add((r-14)*4)))
    if(s.getName().equals("__savegprlr_"+r))named=true;
   if(!named)throw new IllegalStateException("PDB helper label missing for r"+r);
  }
  if(currentProgram.getMemory().getInt(toAddr("831ee458"))!=0x9181fff8 || currentProgram.getMemory().getInt(toAddr("831ee45c"))!=0x4e800020)
   throw new IllegalStateException("Unexpected LR store/return");
  log.append("Validated 18 register stores, LR store, and BLR against bytes and PDB labels.\n");
  if(currentProgram.isChanged())throw new IllegalStateException("Save metadata checkpoint first");
  var saved=currentProgram.getDomainFile();
  var backupFolder=saved.getParent().createFolder("backup_metadata_before_flow_"+System.currentTimeMillis());
  log.append("METADATA_CHECKPOINT=").append(saved.copyTo(backupFolder,monitor).getPathname()).append("\n");
  int tx=currentProgram.startTransaction("Validated Xenon savegprlr call fixups and startup flow");
  boolean commit=false;
  try {
   SpecExtension extensions=new SpecExtension(currentProgram);
   var manager=currentProgram.getFunctionManager();
   // Partition the helper's shared instruction suffix into nonoverlapping bodies;
   // exact call semantics are supplied by the validated suffix-specific callfixup.
   for(int r=14;r<=31;r++) {
    Address a=root.add((r-14)*4);Function f=manager.getFunctionAt(a);
    if(f!=null && f.getBody().getNumAddresses()!=4)f.setBody(new AddressSet(a,a.add(3)));
   }
   int repaired=0;
   for(int r=14;r<=31;r++) {
    monitor.checkCancelled();
    Address a=root.add((r-14)*4);Function f=manager.getFunctionAt(a);
    if(f==null)f=manager.createFunction("__savegprlr_"+r,a,new AddressSet(a,a.add(3)),SourceType.IMPORTED);
    String fixup="retail_verified_savegprlr_"+r;
    StringBuilder pcode=new StringBuilder("local sp32:4 = r1:4;\n");
    for(int n=r;n<=31;n++) {
     int off=-0x98+(n-14)*8;
     pcode.append("local a").append(n).append(":4 = sp32 + 0x").append(Integer.toHexString(off)).append(";\n");
     pcode.append("*:8 a").append(n).append(" = r").append(n).append(";\n");
    }
    pcode.append("local alr:4 = sp32 + 0xfffffff8;\n*:4 alr = r12:4;\n");
    String xml="<callfixup name=\""+fixup+"\"><pcode><body><![CDATA["+pcode+"]]></body></pcode></callfixup>";
    extensions.addReplaceCompilerSpecExtension(xml,monitor);
    f.setCallFixup(fixup);f.setNoReturn(false);repaired++;
   }
   int overrides=0;
   Set<Address> callerStarts=new TreeSet<>();
   for(int r=14;r<=31;r++) {
    var refs=currentProgram.getReferenceManager().getReferencesTo(root.add((r-14)*4));
    while(refs.hasNext()) {
     monitor.checkCancelled();var ref=refs.next();Instruction in=getInstructionAt(ref.getFromAddress());
     if(in==null || !in.getMnemonicString().equals("bl"))continue;
     if(in.getFlowOverride()==FlowOverride.CALL_RETURN){in.setFlowOverride(FlowOverride.NONE);overrides++;}
     if(in.isFallThroughOverridden())in.clearFallThroughOverride();
     Function caller=manager.getFunctionContaining(in.getAddress());if(caller!=null)callerStarts.add(caller.getEntryPoint());
    }
   }
   log.append("Save helper callfixups installed: ").append(repaired).append("\nCALL_RETURN overrides removed: ").append(overrides).append("\nAffected caller entries: ").append(callerStarts.size()).append("\n");
   // Pilot only: preserve existing entry points; do not steal other functions' bodies.
   String[] targets={"82e026c0","82430000","82430090","82431918","82431c78","82432148","82432930","82433538","82433d10"};
   for(String target:targets) {
    monitor.checkCancelled();Address a=toAddr(target);Function f=manager.getFunctionAt(a);if(f==null)continue;
    long before=f.getBody().getNumAddresses();
    var command=new DisassembleCommand(a,null,true);command.enableCodeAnalysis(false);
    boolean decoded=command.applyTo(currentProgram,monitor);
    AddressSetView body=CreateFunctionCmd.getFunctionBody(currentProgram,a,false,monitor);
    if(body==null || body.isEmpty() || body.getNumAddresses()>0x100000)throw new IllegalStateException("Invalid pilot body at "+a);
    boolean overlap=false;var other=manager.getFunctionsOverlapping(body);
    while(other.hasNext()){if(!other.next().equals(f))overlap=true;}
    if(overlap)log.append("BODY_DEFERRED_OVERLAP ").append(a).append("\n");
    else f.setBody(body);
    log.append("PILOT ").append(a).append(" bytes ").append(before).append(" -> ").append(f.getBody().getNumAddresses()).append(" decoded=").append(decoded).append("\n");
   }
   commit=true;
  } finally {
   currentProgram.endTransaction(tx,commit);
   log.append("TRANSACTION_COMMITTED=").append(commit).append("\n");
   Path out=Path.of(getScriptArgs()[0]);Files.createDirectories(out.getParent());Files.writeString(out,log.toString(),StandardOpenOption.CREATE_NEW);println(log.toString());
  }
 }
}
