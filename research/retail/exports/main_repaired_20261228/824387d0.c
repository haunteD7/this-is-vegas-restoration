/* Research snapshot, not buildable original source. ABI and exception paths unverified. */

/* WARNING: Function: __savegprlr_17 replaced with injection: retail_verified_savegprlr_17 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void startup_824387D0(FEngineLoop__TPI_000520C3 *param_1,wchar16 *param_2)

{
  undefined4 *puVar1;
  double dVar2;
  undefined8 uVar3;
  uint *puVar4;
  int iVar5;
  FEngineLoop__TPI_000520C3 *pFVar6;
  ulonglong uVar7;
  double dVar8;
  undefined1 auStack_170 [8];
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [4];
  int iStack_14c;
  undefined1 auStack_140 [4];
  int iStack_13c;
  int iStack_130;
  int iStack_12c;
  int iStack_128;
  longlong lStack_118;
  undefined1 auStack_110 [4];
  undefined1 auStack_10c [128];
  undefined1 *puStack_8c;
  
  _PreInit_FEngineLoop__QAAHPB_W_Z(param_1,param_2);
  func_0x831e9988(0xffffffff8290d0e8);
  func_0x82438448();
  uVar3 = _appGameConfigDir__YA_AVFString__XZ(auStack_150);
  puVar4 = (uint *)__HFString__QBA_AV0_PB_W_Z(auStack_140,uVar3,0xffffffff820daaec);
  if (puVar4[1] == 0) {
    uVar7 = 0xffffffff820dd178;
  }
  else {
    uVar7 = (ulonglong)*puVar4;
  }
  (**(code **)(*_GConfig__3PAVFConfigCache__A + 0x54))(_GConfig__3PAVFConfigCache__A,uVar7,0);
  __1__TMwyHSVDAsyncMappedArray_VRepulsor_MwyHSVDAvoidance___0BA___QAA_XZ(auStack_140);
  __1__TMwyHSVDAsyncMappedArray_VRepulsor_MwyHSVDAvoidance___0BA___QAA_XZ(auStack_150);
  uVar3 = _appGameConfigDir__YA_AVFString__XZ(auStack_150);
  puVar4 = (uint *)__HFString__QBA_AV0_PB_W_Z(auStack_140,uVar3,0xffffffff820daaec);
  if (puVar4[1] == 0) {
    uVar7 = 0xffffffff820dd178;
  }
  else {
    uVar7 = (ulonglong)*puVar4;
  }
  iVar5 = (**(code **)(*_GConfig__3PAVFConfigCache__A + 0x18))
                    (_GConfig__3PAVFConfigCache__A,0xffffffff820dab40,0xffffffff820dab24,auStack_160
                     ,uVar7);
  __1__TMwyHSVDAsyncMappedArray_VRepulsor_MwyHSVDAvoidance___0BA___QAA_XZ(auStack_140);
  __1__TMwyHSVDAsyncMappedArray_VRepulsor_MwyHSVDAvoidance___0BA___QAA_XZ(auStack_150);
  if (iVar5 == 0) {
    pFVar6 = (FEngineLoop__TPI_000520C3 *)
             _MwyInitCrashHandler__YAXP6AXPB_W_ZP6AXXZPBD_Z(0xffffffff8290d0e8,0xffffffff82438428,0)
    ;
  }
  else {
    iVar5 = __0__TStringConversion_D_WVFTCHARToANSI_Convert___0IA___QAA_PB_W_Z
                      (auStack_110,0xffffffff820dd178);
    pFVar6 = (FEngineLoop__TPI_000520C3 *)
             _MwyInitCrashHandler__YAXP6AXPB_W_ZP6AXXZPBD_Z
                       (0xffffffff8290d0e8,0xffffffff82438428,*(undefined4 *)(iVar5 + 0x84));
    if ((puStack_8c != auStack_10c) && (puStack_8c != (undefined1 *)0x0)) {
      pFVar6 = (FEngineLoop__TPI_000520C3 *)(**(code **)(*_GMalloc__3PAVFMalloc__A + 0x14))();
    }
  }
  pFVar6 = (FEngineLoop__TPI_000520C3 *)_Init_FEngineLoop__QAAHXZ(pFVar6);
  _GReleaseFileHandles__3HA = 1;
  while (_GIsRequestingExit__3HA == 0) {
    QueryPerformanceCounter(&lStack_118);
    dVar2 = (double)CONCAT44(DAT_83715efc,DAT_83715f00);
    dVar8 = (double)lStack_118 * _GSecondsPerCycle__3NA;
    uStack_164 = SUB84(dVar8,0);
    uStack_168 = (undefined4)((ulonglong)dVar8 >> 0x20);
    DAT_83715efc = uStack_168;
    DAT_83715f00 = uStack_164;
    dVar8 = dVar8 - dVar2;
    uStack_164 = SUB84(dVar8,0);
    uStack_168 = (undefined4)((ulonglong)dVar8 >> 0x20);
    DAT_83715f04 = uStack_168;
    DAT_83715f08 = uStack_164;
    func_0x82439578();
    pFVar6 = (FEngineLoop__TPI_000520C3 *)QueryPerformanceCounter(auStack_150);
    _Tick_FEngineLoop__QAAXXZ(pFVar6);
    QueryPerformanceCounter(auStack_140);
    __LastGameIdleCycles_BogMeterFrameTimeStats__3KA = __GameIdleCycles_BogMeterFrameTimeStats__3KA;
    __FrameCycles_BogMeterFrameTimeStats__3KA = 0;
    __LastFrameCycles_BogMeterFrameTimeStats__3KA = iStack_13c - iStack_14c;
    __GameIdleCycles_BogMeterFrameTimeStats__3KA = 0;
    __LastGPUCycles_BogMeterFrameTimeStats__3KA = __GPUCycles_BogMeterFrameTimeStats__3KA;
    __GPUCycles_BogMeterFrameTimeStats__3KA = 0;
    if (_GIsThreadedRendering__3HA == 0) {
      pFVar6 = (FEngineLoop__TPI_000520C3 *)func_0x82438d10(auStack_170);
    }
    else {
      pFVar6 = (FEngineLoop__TPI_000520C3 *)
               __0AllocationContext_FRingBuffer__QAA_AAV1_I_Z(&iStack_130,4);
      puVar1 = (undefined4 *)(pFVar6->FrameTimes).__base_000122D4_0.ArrayNum;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = &___7FRenderCommand__6B_;
        *puVar1 = &___7AdvanceFrame__8__GuardedMain__YAXPB_W_Z_6B_;
      }
      if (iStack_12c != 0) {
        sync(1);
        *(int *)(iStack_130 + 8) = *(int *)(iStack_130 + 8) + iStack_128;
        sync(1);
        *(undefined4 *)(iStack_130 + 0x10) = 0;
        iStack_12c = 0;
      }
    }
  }
  _Exit_FEngineLoop__QAAXXZ(pFVar6);
  __1__TMwyHSVDAsyncMappedArray_VRepulsor_MwyHSVDAvoidance___0BA___QAA_XZ(auStack_160);
  return;
}

