/* Ghidra MCP snapshot after validated helper callfixups and PDB-bounded reachable-body recovery.
 * Address 0x82433d10; signature/types and exception paths are not fully verified.
 * Existing internal functions were preserved. NOT buildable original source.
 */

/* WARNING: Function: __savegprlr_23 replaced with injection: retail_verified_savegprlr_23 */

void _Tick_FEngineLoop__QAAXXZ(FEngineLoop__TPI_000520C3 *this_ptr)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  sdword sVar4;
  uint uVar5;
  ulonglong uVar6;
  int *piVar7;
  int iVar8;
  longlong lVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined8 uStack_1a0;
  longlong alStack_198 [2];
  int iStack_188;
  int iStack_184;
  int iStack_180;
  undefined1 auStack_170 [256];
  undefined1 *puStack_70;
  
  iVar8 = 0;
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
      dVar13 = (double)alStack_198[0] * _GSecondsPerCycle__3NA;
      uStack_1a0 = (double)CONCAT44(DAT_837162fc,DAT_83716300);
      fVar1 = (float)(dVar13 - uStack_1a0);
      dVar12 = dVar13;
      goto LAB_82433e00;
    }
  }
  else if ((DAT_83716308 != 0) && (DAT_83716308 < DAT_83716304)) {
    _GIsRequestingExit__3HA = 1;
  }
  fVar1 = __real_3d088889;
  dVar12 = _GCurrentTime__3NA + DAT_820d9830;
  dVar13 = _GCurrentTime__3NA;
LAB_82433e00:
  _GCurrentTime__3NA = dVar12;
  DAT_837162fc = (undefined4)((ulonglong)dVar13 >> 0x20);
  DAT_83716300 = SUB84(dVar13,0);
  dVar12 = (double)fVar1;
  if (_GIsThreadedRendering__3HA == 0) {
    _bNeedsUpdate_FDeferredUpdateResource__0HA = 1;
  }
  else {
    iVar3 = __0AllocationContext_FRingBuffer__QAA_AAV1_I_Z(&iStack_188,4);
    puVar2 = *(undefined4 **)(iVar3 + 4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = &___7FRenderCommand__6B_;
      *puVar2 = &___7ResetDeferredUpdates__BA___Tick_FEngineLoop__QAAXXZ_6B_;
    }
    dVar13 = (double)CONCAT44(DAT_837162fc,DAT_83716300);
    if (iStack_184 != 0) {
      sync(1);
      *(int *)(iStack_188 + 8) = *(int *)(iStack_188 + 8) + iStack_180;
      sync(1);
      *(undefined4 *)(iStack_188 + 0x10) = 0;
      dVar13 = (double)CONCAT44(DAT_837162fc,DAT_83716300);
    }
  }
  DAT_837162fc = (undefined4)((ulonglong)dVar13 >> 0x20);
  DAT_83716300 = SUB84(dVar13,0);
  (**(code **)(*_GEngine__3PAVUEngine__A + 0xe0))(dVar12);
  DAT_83716304 = DAT_83716304 + 1;
  dVar13 = DAT_820d91b8;
  if (_GIsBenchmarking__3HA == 0) {
    dVar10 = (double)(**(code **)(*_GEngine__3PAVUEngine__A + 0xf4))();
    dVar12 = (double)DAT_820d3988;
    if (dVar12 < dVar10) {
      QueryPerformanceCounter(alStack_198);
      uStack_1a0 = (double)CONCAT44(DAT_837162fc,DAT_83716300);
      dVar11 = (double)(float)(DAT_820d90d0 / dVar10 -
                              ((double)alStack_198[0] * _GSecondsPerCycle__3NA - uStack_1a0));
      dVar10 = -dVar11;
      if (*(float *)(&DAT_820d9180 +
                    ((uint)(byte)((dVar10 < dVar12) << 2) | (uint)(NAN(dVar10) || NAN(dVar12)) << 2)
                    ) < 0.0) {
        dVar12 = dVar11;
      }
      Sleep((longlong)(dVar12 * dVar13) & 0xffffffff);
    }
  }
  iVar3 = DAT_83716314;
  DAT_83716314 = _GPendingCleanupObjects__3PAVFPendingCleanupObjects__A;
  _GPendingCleanupObjects__3PAVFPendingCleanupObjects__A = 0;
  _BeginFence_FRenderCommandFence__QAAXXZ(0xffffffff83716310);
  _Wait_FRenderCommandFence__QBAXI_Z(0xffffffff83716310,1);
  if (iVar3 != 0) {
    __1FPendingCleanupObjects__QAA_XZ(iVar3);
    (**(code **)(*_GMalloc__3PAVFMalloc__A + 0x14))(_GMalloc__3PAVFMalloc__A,iVar3);
  }
  if (_GIsBenchmarking__3HA != 0) {
    uStack_1a0 = (double)CONCAT44(DAT_83715f04,DAT_83715f08);
    dVar13 = (double)(float)(uStack_1a0 * dVar13);
    sVar4 = _Add___TArrayBase_X_07__QAAHHH_Z
                      ((TArrayBase_void_8___TPI_000122D4 *)&_GEngineLoop__3VFEngineLoop__A,1,4);
    *(float *)(sVar4 * 4 + _GEngineLoop__3VFEngineLoop__A) = (float)dVar13;
  }
  RtlEnterCriticalSection(0xffffffff83610300);
  piVar7 = _GEngine__3PAVUEngine__A;
  uVar5 = _Add___TArrayBase_X_07__QAAHHH_Z
                    ((TArrayBase_void_8___TPI_000122D4 *)(_GEngine__3PAVUEngine__A + 0xb3),1,0xc);
  lVar9 = ((longlong)(int)uVar5 + ((ulonglong)uVar5 & 0x7fffffff) * 2 & 0x3fffffff) * 4 +
          (ulonglong)(uint)piVar7[0xb3];
  if (lVar9 != 0) {
    iVar3 = __0__TStringConversion__WDVFANSIToTCHAR_Convert___0IA___QAA_PBD_Z
                      (auStack_170,0xffffffff836cafe8);
    __0FString__QAA_PB_W_Z(lVar9,*(undefined4 *)(iVar3 + 0x100));
    if ((puStack_70 != auStack_170) && (puStack_70 != (undefined1 *)0x0)) {
      (**(code **)(*_GMalloc__3PAVFMalloc__A + 0x14))();
    }
  }
  DAT_836cafe8 = 0;
  RtlLeaveCriticalSection(0xffffffff83610300);
  if ((_GEngine__3PAVUEngine__A[0xb0] != 0) && (*(int *)_GEngine__3PAVUEngine__A[0xaf] != 0)) {
    if (0 < _GEngine__3PAVUEngine__A[0xb4]) {
      piVar7 = (int *)(*(int *)_GEngine__3PAVUEngine__A[0xaf] + 0x30);
      iVar3 = 0;
      do {
        if (((uint *)(_GEngine__3PAVUEngine__A[0xb3] + iVar3))[1] == 0) {
          uVar6 = 0xffffffff820dd178;
        }
        else {
          uVar6 = (ulonglong)*(uint *)(_GEngine__3PAVUEngine__A[0xb3] + iVar3);
        }
        (**(code **)(*piVar7 + 8))(piVar7,uVar6,_GLog__3PAVFOutputDeviceRedirectorBase__A);
        iVar8 = iVar8 + 1;
        iVar3 = iVar3 + 0xc;
      } while (iVar8 < _GEngine__3PAVUEngine__A[0xb4]);
    }
    _Empty___TArray_VFString___07__QAAXH_Z(_GEngine__3PAVUEngine__A + 0xb3,0);
  }
  return;
}

