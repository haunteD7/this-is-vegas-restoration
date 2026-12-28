/* Ghidra MCP snapshot after validated helper callfixups and PDB-bounded reachable-body recovery.
 * Address 0x82e026c0; signature/types and exception paths are not fully verified.
 * Existing internal functions were preserved. NOT buildable original source.
 */

/* WARNING: Function: __savegprlr_28 replaced with injection: retail_verified_savegprlr_28 */

void Function_82E026C0(void)

{
  bool bVar1;
  int iVar3;
  char *pcVar4;
  undefined8 uVar2;
  undefined4 *puVar5;
  char cVar6;
  char *pcVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 auStack_180 [20];
  char acStack_130 [264];
  
  __onexitend = 0xffffffff;
  __onexitbegin = 0xffffffff;
  func_0x82e05818();
  Function_82E05668(1);
  iVar3 = Function_82E024D8();
  if (iVar3 != 0) {
    func_0x834fbf5c();
  }
  func_0x831efd20();
  Function_82E055F0();
  func_0x82e05510(1);
  if (_CRTCommandLineArgs == 0) {
    puVar5 = (undefined4 *)0x0;
    lVar9 = 0;
  }
  else {
    puVar5 = auStack_180;
    lVar9 = 0;
    pcVar4 = (char *)func_0x82e01eb0();
    if (pcVar4 != (char *)0x0) {
      pcVar7 = acStack_130;
      while( true ) {
        cVar6 = *pcVar4;
        while( true ) {
          lVar8 = (longlong)cVar6;
          if ((lVar8 == 0) || ((cVar6 != ' ' && (cVar6 != '\t')))) break;
          *pcVar7 = '\0';
          pcVar7 = pcVar7 + 1;
          pcVar4 = pcVar4 + 1;
          cVar6 = *pcVar4;
        }
        if (cVar6 == '\0') break;
        *puVar5 = pcVar7;
        lVar9 = lVar9 + 1;
        puVar5 = puVar5 + 1;
        bVar1 = false;
        do {
          if ((int)lVar8 == 0x22) {
            bVar1 = !bVar1;
          }
          else {
            *pcVar7 = cVar6;
            pcVar7 = pcVar7 + 1;
          }
          pcVar4 = pcVar4 + 1;
          cVar6 = *pcVar4;
          lVar8 = (longlong)cVar6;
        } while ((lVar8 != 0) && ((bVar1 || ((cVar6 != ' ' && (cVar6 != '\t'))))));
        if ((cVar6 == '\0') || (0x10 < (int)lVar9)) break;
      }
      *pcVar7 = '\0';
    }
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5 = auStack_180;
  }
  uVar2 = func_0x82438de0(lVar9,puVar5,0);
  func_0x831ed140();
  DbgPrint(0xffffffff820051f8,uVar2);
  func_0x834fbf5c();
  Function_82E01C30();
  return;
}

