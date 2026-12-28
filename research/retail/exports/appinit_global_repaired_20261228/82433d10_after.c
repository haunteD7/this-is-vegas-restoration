/* Research pseudocode, not original buildable source. Remaining ABI/type/EH issues unverified. */

/* WARNING: Function: __savegprlr_23 replaced with injection: retail_verified_savegprlr_23 */

void _Tick_FEngineLoop__QAAXXZ(void)

{
  float fVar1;
  undefined4 *puVar2;
  FPendingCleanupObjects__TPI_0002BF00 *pFVar3;
  int iVar4;
  sdword sVar5;
  uint uVar6;
  ulonglong uVar7;
  int *piVar8;
  int iVar9;
  longlong lVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined8 uStack_1a0;
  longlong alStack_198 [2];
  int iStack_188;
  int iStack_184;
  int iStack_180;
  undefined1 auStack_170 [256];
  undefined1 *puStack_70;
  
  iVar9 = 0;
  if (_GHandleDirtyDiscError__3HA != 0) {
    Sleep(0xffffffffffffffff);
  }
  (**(code **)(*(int *)_GLog__3PAVFOutputDeviceRedirectorBase__A + 0x1c))();
  if (_GDebugger__3PAVUDebugger__A != (int *)0x0) {
    (**(code **)(*_GDebugger__3PAVUDebugger__A + 8))();
  }
  if (_GIsBenchmarking__3HA == 0) {
    if (_GIsDumpingMovie__3HA == 0) {
      QueryPerformanceCounter(alStack_198);
      dVar14 = (double)alStack_198[0] * _GSecondsPerCycle__3NA;
      uStack_1a0 = (double)CONCAT44(_GEngineLoop__3VFEngineLoop__A.OldRealTime._0_4_,
                                    _GEngineLoop__3VFEngineLoop__A.OldRealTime._4_4_);
      fVar1 = (float)(dVar14 - uStack_1a0);
      dVar13 = dVar14;
      goto LAB_82433e00;
    }
  }
  else if ((_GEngineLoop__3VFEngineLoop__A.MaxFrameCounter != 0) &&
          (_GEngineLoop__3VFEngineLoop__A.MaxFrameCounter <
           _GEngineLoop__3VFEngineLoop__A.FrameCounter)) {
    _GIsRequestingExit__3HA = 1;
  }
  fVar1 = __real_3d088889;
  dVar13 = _GCurrentTime__3NA + DAT_820d9830;
  dVar14 = _GCurrentTime__3NA;
LAB_82433e00:
  _GCurrentTime__3NA = dVar13;
  dVar13 = (double)fVar1;
  if (_GIsThreadedRendering__3HA == 0) {
    _bNeedsUpdate_FDeferredUpdateResource__0HA = 1;
  }
  else {
    _GEngineLoop__3VFEngineLoop__A.OldRealTime = dVar14;
    iVar4 = __0AllocationContext_FRingBuffer__QAA_AAV1_I_Z(&iStack_188,4);
    puVar2 = *(undefined4 **)(iVar4 + 4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = &___7FRenderCommand__6B_;
      *puVar2 = &___7ResetDeferredUpdates__BA___Tick_FEngineLoop__QAAXXZ_6B_;
    }
    dVar14 = _GEngineLoop__3VFEngineLoop__A.OldRealTime;
    if (iStack_184 != 0) {
      sync(1);
      *(int *)(iStack_188 + 8) = *(int *)(iStack_188 + 8) + iStack_180;
      sync(1);
      *(undefined4 *)(iStack_188 + 0x10) = 0;
      dVar14 = _GEngineLoop__3VFEngineLoop__A.OldRealTime;
    }
  }
  _GEngineLoop__3VFEngineLoop__A.OldRealTime = dVar14;
  (**(code **)(*_GEngine__3PAVUEngine__A + 0xe0))(dVar13);
  _GEngineLoop__3VFEngineLoop__A.FrameCounter = _GEngineLoop__3VFEngineLoop__A.FrameCounter + 1;
  dVar14 = DAT_820d91b8;
  if (_GIsBenchmarking__3HA == 0) {
    dVar11 = (double)(**(code **)(*_GEngine__3PAVUEngine__A + 0xf4))();
    dVar13 = (double)DAT_820d3988;
    if (dVar13 < dVar11) {
      QueryPerformanceCounter(alStack_198);
      dVar12 = (double)(float)(DAT_820d90d0 / dVar11 -
                              ((double)alStack_198[0] * _GSecondsPerCycle__3NA -
                              _GEngineLoop__3VFEngineLoop__A.OldRealTime));
      dVar11 = -dVar12;
      if (*(float *)(&DAT_820d9180 +
                    ((uint)(byte)((dVar11 < dVar13) << 2) | (uint)(NAN(dVar11) || NAN(dVar13)) << 2)
                    ) < 0.0) {
        dVar13 = dVar12;
      }
      Sleep((longlong)(dVar13 * dVar14) & 0xffffffff);
    }
  }
  pFVar3 = _GEngineLoop__3VFEngineLoop__A.PendingCleanupObjects;
  _GEngineLoop__3VFEngineLoop__A.PendingCleanupObjects =
       _GPendingCleanupObjects__3PAVFPendingCleanupObjects__A;
  _GPendingCleanupObjects__3PAVFPendingCleanupObjects__A =
       (FPendingCleanupObjects__TPI_0002BF00 *)0x0;
  _BeginFence_FRenderCommandFence__QAAXXZ(0xffffffff83716310);
  _Wait_FRenderCommandFence__QBAXI_Z(0xffffffff83716310,1);
  if (pFVar3 != (FPendingCleanupObjects__TPI_0002BF00 *)0x0) {
    __1FPendingCleanupObjects__QAA_XZ(pFVar3);
    (**(code **)(*_GMalloc__3PAVFMalloc__A + 0x14))(_GMalloc__3PAVFMalloc__A,pFVar3);
  }
  if (_GIsBenchmarking__3HA != 0) {
    uStack_1a0 = (double)CONCAT44(DAT_83715f04,DAT_83715f08);
    dVar14 = (double)(float)(uStack_1a0 * dVar14);
    sVar5 = _Add___TArrayBase_X_07__QAAHHH_Z
                      ((TArrayBase_void_8___TPI_000122D4 *)&_GEngineLoop__3VFEngineLoop__A,1,4);
    *(float *)(sVar5 * 4 + (int)_GEngineLoop__3VFEngineLoop__A.FrameTimes.__base_000122D4_0.Data) =
         (float)dVar14;
  }
  RtlEnterCriticalSection(0xffffffff83610300);
  piVar8 = _GEngine__3PAVUEngine__A;
  uVar6 = _Add___TArrayBase_X_07__QAAHHH_Z
                    ((TArrayBase_void_8___TPI_000122D4 *)(_GEngine__3PAVUEngine__A + 0xb3),1,0xc);
  lVar10 = ((longlong)(int)uVar6 + ((ulonglong)uVar6 & 0x7fffffff) * 2 & 0x3fffffff) * 4 +
           (ulonglong)(uint)piVar8[0xb3];
  if (lVar10 != 0) {
    iVar4 = __0__TStringConversion__WDVFANSIToTCHAR_Convert___0IA___QAA_PBD_Z
                      (auStack_170,0xffffffff836cafe8);
    __0FString__QAA_PB_W_Z(lVar10,*(undefined4 *)(iVar4 + 0x100));
    if ((puStack_70 != auStack_170) && (puStack_70 != (undefined1 *)0x0)) {
      (**(code **)(*_GMalloc__3PAVFMalloc__A + 0x14))();
    }
  }
  DAT_836cafe8 = 0;
  RtlLeaveCriticalSection(0xffffffff83610300);
  dVar14 = _GEngineLoop__3VFEngineLoop__A.OldRealTime;
  if ((_GEngine__3PAVUEngine__A[0xb0] != 0) && (*(int *)_GEngine__3PAVUEngine__A[0xaf] != 0)) {
    if (0 < _GEngine__3PAVUEngine__A[0xb4]) {
      piVar8 = (int *)(*(int *)_GEngine__3PAVUEngine__A[0xaf] + 0x30);
      iVar4 = 0;
      do {
        if (((uint *)(_GEngine__3PAVUEngine__A[0xb3] + iVar4))[1] == 0) {
          uVar7 = 0xffffffff820dd178;
        }
        else {
          uVar7 = (ulonglong)*(uint *)(_GEngine__3PAVUEngine__A[0xb3] + iVar4);
        }
        (**(code **)(*piVar8 + 8))(piVar8,uVar7,_GLog__3PAVFOutputDeviceRedirectorBase__A);
        iVar9 = iVar9 + 1;
        iVar4 = iVar4 + 0xc;
      } while (iVar9 < _GEngine__3PAVUEngine__A[0xb4]);
    }
    _Empty___TArray_VFString___07__QAAXH_Z(_GEngine__3PAVUEngine__A + 0xb3,0);
    dVar14 = _GEngineLoop__3VFEngineLoop__A.OldRealTime;
  }
  _GEngineLoop__3VFEngineLoop__A.OldRealTime._0_4_ = (undefined4)((ulonglong)dVar14 >> 0x20);
  _GEngineLoop__3VFEngineLoop__A.OldRealTime._4_4_ = SUB84(dVar14,0);
  return;
}

