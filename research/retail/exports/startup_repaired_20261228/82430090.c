/* Ghidra MCP snapshot after validated helper callfixups and PDB-bounded reachable-body recovery.
 * Address 0x82430090; signature/types and exception paths are not fully verified.
 * Existing internal functions were preserved. NOT buildable original source.
 */

/* WARNING: Function: __savegprlr_29 replaced with injection: retail_verified_savegprlr_29 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

UClass__TPI_00011DC3 * _StaticClass_UMwyInputOperation__SAPAVUClass__XZ(void)

{
  int iVar1;
  ulonglong uVar2;
  UClass__TPI_00011DC3 *pUVar3;
  UClass__TPI_00011DC3 *pUVar4;
  UClass__TPI_00011DC3 *pUVar5;
  
  pUVar3 = __PrivateStaticClass_UMwyInputOperation__0PAVUClass__A;
  if (__PrivateStaticClass_UMwyInputOperation__0PAVUClass__A == (UClass__TPI_00011DC3 *)0x0) {
    uVar2 = _KyAlloc__YAPAXI_Z(0x1a0);
    if ((uVar2 & 0xffffffff) == 0) {
      __PrivateStaticClass_UMwyInputOperation__0PAVUClass__A = (UClass__TPI_00011DC3 *)0x0;
    }
    else {
      __PrivateStaticClass_UMwyInputOperation__0PAVUClass__A =
           (UClass__TPI_00011DC3 *)
           __0UClass__QAA_W4EStaticConstructor__K_KEPB_W22W4EObjectFlags__P6AXPAX_ZP8LLightObject__AAXXZ6_Z
                     (uVar2,0x3c,1,0xffffffff82147226,0xffffffff820d9bc0,0xffffffff820da778,0x502c,
                      0xffffffff82812ec0);
    }
    pUVar3 = _StaticClass_UObject__SAPAVUClass__XZ();
    if (pUVar3 == __PrivateStaticClass_UMwyInputOperation__0PAVUClass__A) {
      *(int *)(__PrivateStaticClass_UMwyInputOperation__0PAVUClass__A + 0x30) = 0;
    }
    else {
      pUVar3 = _StaticClass_UObject__SAPAVUClass__XZ();
      *(UClass__TPI_00011DC3 **)(__PrivateStaticClass_UMwyInputOperation__0PAVUClass__A + 0x30) =
           pUVar3;
    }
    pUVar3 = _StaticClass_UObject__SAPAVUClass__XZ();
    *(UClass__TPI_00011DC3 **)(__PrivateStaticClass_UMwyInputOperation__0PAVUClass__A + 0xd8) =
         pUVar3;
    pUVar4 = _StaticClass_UClass__SAPAV1_XZ();
    pUVar3 = __PrivateStaticClass_UMwyInputOperation__0PAVUClass__A;
    iVar1 = _GObjInitialized_UObject__0HA;
    *(UClass__TPI_00011DC3 **)(__PrivateStaticClass_UMwyInputOperation__0PAVUClass__A + 0x28) =
         pUVar4;
    if (iVar1 != 0) {
      pUVar4 = (UClass__TPI_00011DC3 *)(*(code *)**(undefined4 **)pUVar3)();
      pUVar5 = _StaticClass_UClass__SAPAV1_XZ();
      pUVar3 = __PrivateStaticClass_UMwyInputOperation__0PAVUClass__A;
      if (pUVar4 == pUVar5) {
        (**(code **)(*(int *)__PrivateStaticClass_UMwyInputOperation__0PAVUClass__A + 0x6c))();
        pUVar3 = __PrivateStaticClass_UMwyInputOperation__0PAVUClass__A;
      }
    }
  }
  return pUVar3;
}

