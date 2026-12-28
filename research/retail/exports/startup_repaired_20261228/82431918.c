/* Ghidra MCP snapshot after validated helper callfixups and PDB-bounded reachable-body recovery.
 * Address 0x82431918; signature/types and exception paths are not fully verified.
 * Existing internal functions were preserved. NOT buildable original source.
 */

/* WARNING: Function: __savegprlr_25 replaced with injection: retail_verified_savegprlr_25 */

void _GetNonNativeStartupPackageNames__YAXAAV__TArray_VFString___07__PB_W_Z
               (TArrayBase_void_8___TPI_000122D4 *param_1)

{
  int *piVar3;
  ulonglong uVar1;
  int iVar4;
  uint uVar5;
  longlong lVar2;
  int iVar6;
  undefined1 auStack_60 [32];
  
  piVar3 = (int *)(**(code **)(*_GConfig__3PAVFConfigCache__A + 0x20))
                            (_GConfig__3PAVFConfigCache__A,0xffffffff820da0e8,0,1,0xffffffff8370de40
                            );
  if (piVar3 != (int *)0x0) {
    for (iVar6 = 0; (-1 < iVar6 && (iVar6 < piVar3[1])); iVar6 = iVar6 + 1) {
      iVar4 = *piVar3 + iVar6 * 0x1c;
      if (*(int *)(iVar4 + 8) == 0) {
        uVar1 = 0xffffffff820dd178;
      }
      else {
        uVar1 = (ulonglong)*(uint *)(iVar4 + 4);
      }
      iVar4 = Function_831EF9A0(uVar1,0xffffffff820da148);
      if (iVar4 == 0) {
        iVar4 = *piVar3 + iVar6 * 0x1c;
        if (*(int *)(iVar4 + 0x14) == 0) {
          uVar1 = 0xffffffff820dd178;
        }
        else {
          uVar1 = (ulonglong)*(uint *)(iVar4 + 0x10);
        }
        __0FString__QAA_PB_W_Z(auStack_60,uVar1);
        uVar5 = _Add___TArrayBase_X_07__QAAHHH_Z(param_1,1,0xc);
        lVar2 = ((longlong)(int)uVar5 + ((ulonglong)uVar5 & 0x7fffffff) * 2 & 0x3fffffff) * 4 +
                ZEXT48(param_1->Data);
        if (lVar2 != 0) {
          __0FString__QAA_ABV0__Z(lVar2,auStack_60);
        }
        __1__TArray_VTPair___TMapBase_HM___07__QAA_XZ(auStack_60);
      }
    }
  }
  return;
}

