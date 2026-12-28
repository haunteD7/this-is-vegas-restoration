/* Ghidra post-PDB snapshot, 2026-12-28. Address 0x82431c78.
 * UNVERIFIED: save/restore helper flow repairs are not applied; bodies may be truncated.
 * Not buildable original source. PDB types are partial.
 */

/* WARNING: Removing unreachable block (ram,0x82431cec) */

undefined8 _GetStartupMap__YA_AVFString__XZ(undefined8 param_1)

{
  undefined8 uVar1;
  undefined4 uStack00000014;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [24];
  FURL__TPI_0002BBC2 FStack_60;
  
  uStack00000014 = (undefined4)param_1;
  (**(code **)(*_GConfig__3PAVFConfigCache__A + 0x18))
            (_GConfig__3PAVFConfigCache__A,0xffffffff820da16c,0xffffffff820da158,auStack_88,
             0xffffffff8370de40);
  __0FURL__QAA_PAU0_PB_WW4ETravelType___Z(&FStack_60,0,0xffffffff820dd178,0);
  uVar1 = __0FFilename__QAA_ABVFString___Z(auStack_78,&FStack_60.Map);
  _GetBaseFilename_FFilename__QBA_AVFString__H_Z(param_1,uVar1,1);
  __1FMwyHSVDGraph__QAA_XZ(auStack_78);
  __1FURL__QAA_XZ(&FStack_60);
  __1__TMwyHSVDAsyncMappedArray_VRepulsor_MwyHSVDAvoidance___0BA___QAA_XZ(auStack_88);
  return param_1;
}

