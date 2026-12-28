import ghidra.app.script.GhidraScript;
import java.nio.file.*;
public class RetailTlsFinalAudit extends GhidraScript {
 @Override public AnalysisMode getScriptAnalysisMode(){return AnalysisMode.DISABLED;}
 public void run()throws Exception{
  String root="/home/user/Downloads/this-is-vegas-partially-recovered-x360-build-2009.07.23/07.23.2009_vegas_teambuild/";Path out=Path.of(root+"src/retail/r13_tls_audit_20261228");
  var f=getFunctionAt(toAddr("8299f8a0"));long decoded=0;StringBuilder asm=new StringBuilder();var ins=currentProgram.getListing().getInstructions(f.getBody(),true);while(ins.hasNext()){var in=ins.next();decoded+=in.getLength();asm.append(in.getAddress()+" "+in+"\n");}
  if(decoded!=188||f.getBody().getNumAddresses()!=188)throw new IllegalStateException("Coverage");var fs=currentProgram.getFunctionManager().getFunctionsOverlapping(f.getBody());while(fs.hasNext())if(!fs.next().equals(f))throw new IllegalStateException("Overlap");
  var d=getDataAt(toAddr("83743a00"));if(d==null||d.getLength()!=28||!d.getComponentContaining(24).getFieldName().equals("g_pMwyTrafficLightObjectDeleter"))throw new IllegalStateException("TLS layout");
  boolean label=false;for(var s:currentProgram.getSymbolTable().getSymbols(toAddr("83743a18")))if(s.getName().equals("?g_pMwyTrafficLightObjectDeleter@@3PAVMwyTrafficLightObjectDeleter@@A"))label=true;if(!label)throw new IllegalStateException("Label lost");
  for(String s:new String[]{"8244c7cc","8244c7d4","8299f8c4","8299f8d0"})if(getEOLComment(toAddr(s))==null)throw new IllegalStateException("Missing annotation");
  if(currentProgram.isChanged())throw new IllegalStateException("Unsaved");String report="APPLYCHANGES_BODY=188 DECODED=188 OVERLAPS=0\nTLS_TEMPLATE_LENGTH=28 SLOT_OFFSET=24 TLS_SYMBOL_PRESERVED=true\nANNOTATIONS_OK=4\nUNSAVED=false\n";
  Files.writeString(out.resolve("8299f8a0.asm.txt"),asm,StandardOpenOption.CREATE_NEW);Files.writeString(out.resolve("verification.txt"),report,StandardOpenOption.CREATE_NEW);println(report);
  Path backup=Path.of(root+"backups/retail_after_tls_20261228");Files.createDirectory(backup);currentProgram.getDomainFile().packFile(backup.resolve("VegasGame-Retail.analyzed.gzf").toFile(),monitor);println("PACKED_PROGRAM="+backup);
 }
}
