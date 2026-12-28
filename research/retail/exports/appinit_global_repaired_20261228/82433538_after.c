/* Research pseudocode, not original buildable source. Remaining ABI/type/EH issues unverified. */

/* WARNING: Function: __savegprlr_24 replaced with injection: retail_verified_savegprlr_24 */
/* WARNING: Function: __savefpr_27 replaced with injection: retail_verified___savefpr_27 */
/* WARNING: Function: __restfpr_27 replaced with injection: retail_verified___restfpr_27 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _Exit_FEngineLoop__QAAXXZ(void)

{
  undefined8 uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  TArrayBase_void_8___TPI_000122D4 TStack_d0;
  int aiStack_c0 [4];
  int aiStack_b0 [4];
  int aiStack_a0 [4];
  int aiStack_90 [4];
  int aiStack_80 [14];
  
  _GIsRunning__3HA = 0;
  _GLogConsole__3PAVFOutputDeviceConsole__A = 0;
  dVar11 = (double)DAT_820d3988;
  if (_GIsBenchmarking__3HA != 0) {
    iVar6 = 10;
    dVar10 = (double)DAT_820d90b4;
    dVar9 = dVar11;
    dVar12 = dVar11;
    dVar14 = dVar10;
    if (10 < _GEngineLoop__3VFEngineLoop__A.FrameTimes.__base_000122D4_0.ArrayNum) {
      pfVar5 = (float *)((int)_GEngineLoop__3VFEngineLoop__A.FrameTimes.__base_000122D4_0.Data +
                        0x24);
      dVar13 = dVar10;
      do {
        pfVar5 = pfVar5 + 1;
        dVar8 = (double)*pfVar5;
        iVar6 = iVar6 + 1;
        dVar9 = (double)(float)(dVar8 + dVar9);
        dVar14 = dVar8;
        if (*(float *)(&DAT_820d9180 +
                      ((uint)(byte)(((double)(float)(dVar13 - dVar8) < dVar11) << 2) |
                      (uint)(NAN((double)(float)(dVar13 - dVar8)) || NAN(dVar11)) << 2)) < 0.0) {
          dVar14 = dVar13;
        }
        if (*(float *)(&DAT_820d9180 +
                      ((uint)(byte)(((double)(float)(dVar12 - dVar8) < dVar11) << 2) |
                      (uint)(NAN((double)(float)(dVar12 - dVar8)) || NAN(dVar11)) << 2)) < 0.0) {
          dVar12 = dVar8;
        }
        dVar13 = dVar14;
      } while (iVar6 < _GEngineLoop__3VFEngineLoop__A.FrameTimes.__base_000122D4_0.ArrayNum);
    }
    TStack_d0._0_8_ =
         SEXT48(_GEngineLoop__3VFEngineLoop__A.FrameTimes.__base_000122D4_0.ArrayNum + -10);
    dVar9 = (double)(float)(dVar9 / (double)(longlong)TStack_d0._0_8_);
    __0FString__QAA_PB_W_Z(&TStack_d0,0xffffffff820dd178);
    uVar1 = _appGameDir__YA_AVFString__XZ(aiStack_b0);
    puVar2 = (uint *)__HFString__QBA_AV0_PB_W_Z(aiStack_c0,uVar1,0xffffffff820da5ac);
    if (puVar2[1] == 0) {
      uVar4 = 0xffffffff820dd178;
    }
    else {
      uVar4 = (ulonglong)*puVar2;
    }
    uVar4 = (**(code **)(*(int *)_GFileManager__3PAVFFileManager__A + 8))
                      (_GFileManager__3PAVFFileManager__A,uVar4,0,0xffffffff83610b48);
    if ((uVar4 & 0xffffffff) != 0) {
      _appLoadFileToString__YAHAAVFString__PB_WPAVFFileManager___Z(&TStack_d0,uVar4);
    }
    aiStack_c0[1] = 0;
    if ((-1 < aiStack_c0[2]) && (aiStack_c0[0] != 0)) {
      (**(code **)(*_GMalloc__3PAVFMalloc__A + 0x14))();
    }
    aiStack_c0[0] = 0;
    aiStack_c0[2] = 0;
    aiStack_c0[1] = 0;
    aiStack_b0[1] = 0;
    if ((-1 < aiStack_b0[2]) && (aiStack_b0[0] != 0)) {
      (**(code **)(*_GMalloc__3PAVFMalloc__A + 0x14))();
    }
    aiStack_b0[0] = 0;
    aiStack_b0[2] = 0;
    aiStack_b0[1] = 0;
    puVar3 = (undefined4 *)
             func_0x82435650((double)(float)(dVar10 / dVar12),(double)(float)(dVar10 / dVar9),
                             (double)(float)(dVar10 / dVar14),aiStack_a0);
    iVar6 = puVar3[1];
    if (iVar6 != 0) {
      uVar7 = TStack_d0.ArrayNum;
      if (TStack_d0.ArrayNum != 0) {
        iVar6 = iVar6 + -1;
        uVar7 = TStack_d0.ArrayNum - 1;
      }
      _Add___TArrayBase_X_07__QAAHHH_Z(&TStack_d0,iVar6,2);
      memcpy(((ulonglong)uVar7 & 0x7fffffff) * 2 + ((ulonglong)TStack_d0._0_8_ >> 0x20),*puVar3,
             puVar3[1] << 1);
    }
    aiStack_a0[1] = 0;
    if ((-1 < aiStack_a0[2]) && (aiStack_a0[0] != 0)) {
      (**(code **)(*_GMalloc__3PAVFMalloc__A + 0x14))();
    }
    aiStack_a0[0] = 0;
    aiStack_a0[2] = 0;
    aiStack_a0[1] = 0;
    uVar1 = _appGameDir__YA_AVFString__XZ(aiStack_80);
    puVar2 = (uint *)__HFString__QBA_AV0_PB_W_Z(aiStack_90,uVar1,0xffffffff820da5ac);
    if (puVar2[1] == 0) {
      uVar4 = 0xffffffff820dd178;
    }
    else {
      uVar4 = (ulonglong)*puVar2;
    }
    func_0x824498a8(&TStack_d0,uVar4);
    aiStack_90[1] = 0;
    if ((-1 < aiStack_90[2]) && (aiStack_90[0] != 0)) {
      (**(code **)(*_GMalloc__3PAVFMalloc__A + 0x14))();
    }
    aiStack_90[0] = 0;
    aiStack_90[2] = 0;
    aiStack_90[1] = 0;
    aiStack_80[1] = 0;
    if ((-1 < aiStack_80[2]) && (aiStack_80[0] != 0)) {
      (**(code **)(*_GMalloc__3PAVFMalloc__A + 0x14))();
    }
    aiStack_80[0] = 0;
    aiStack_80[2] = 0;
    aiStack_80[1] = 0;
    _Empty___TArray_M_07__QAAXH_Z(0xffffffff837162f0,0);
    iVar6 = TStack_d0.Data;
    TStack_d0._0_8_ = TStack_d0._0_8_ & 0xffffffff00000000;
    if ((-1 < TStack_d0.ArrayMax) && (iVar6 != 0)) {
      (**(code **)(*_GMalloc__3PAVFMalloc__A + 0x14))();
    }
    TStack_d0.ArrayMax = 0;
    TStack_d0.Data = (void *)0x0;
    TStack_d0.ArrayNum = 0;
  }
  if (DAT_8372645c != 0) {
    (**(code **)(*_GIOManager__3PAUFIOManager__A + 4))(_GIOManager__3PAUFIOManager__A,0);
    _ProcessAsyncLoading_UObject__SAXHMM_Z(dVar11,dVar11,0);
  }
  (**(code **)(*_GStreamingManager__3PAUFStreamingManagerCollection__A + 8))();
  if (_GEngine__3PAVUEngine__A != (int *)0x0) {
    (**(code **)(*_GEngine__3PAVUEngine__A + 0xe8))();
  }
  _GIsExiting__3HA = 1;
  _Exit_FMemStack__QAAXXZ(0xffffffff836cb3fc);
  _StaticExit_UObject__SAXXZ();
  if (_GThreadPool__3PAVFQueuedThreadPool__A != (int *)0x0) {
    (**(code **)(*_GThreadPool__3PAVFQueuedThreadPool__A + 8))();
  }
  _Deinitialize_FHavokSystem__QAAXXZ(0xffffffff836127e4);
  func_0x8255de00();
  func_0x8320ae18();
  _StopRenderingThread__YAXXZ();
  _StaticShutdown_FMwyMoviePlayerManager__SAXXZ();
  (**(code **)(*_GThreadFactory__3PAVFThreadFactory__A + 8))
            (_GThreadFactory__3PAVFThreadFactory__A,_AsyncIOThread__3PAVFRunnableThread__A);
  if (_GStreamingManager__3PAUFStreamingManagerCollection__A != (int *)0x0) {
    (**(code **)*_GStreamingManager__3PAUFStreamingManagerCollection__A)
              (_GStreamingManager__3PAUFStreamingManagerCollection__A,1);
  }
  _GStreamingManager__3PAUFStreamingManagerCollection__A = (int *)0x0;
  if (_GIOManager__3PAUFIOManager__A != (int *)0x0) {
    (**(code **)*_GIOManager__3PAUFIOManager__A)(_GIOManager__3PAUFIOManager__A,1);
  }
  _GIOManager__3PAUFIOManager__A = (int *)0x0;
  (**(code **)(*__GSocketSubsystem__3PAVFSocketSubsystem__A + 8))();
  return;
}

