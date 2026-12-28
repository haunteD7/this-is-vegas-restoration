/* Ghidra MCP snapshot after validated helper callfixups and PDB-bounded reachable-body recovery.
 * Address 0x82432148; signature/types and exception paths are not fully verified.
 * Existing internal functions were preserved. NOT buildable original source.
 */

/* WARNING: Function: __savegprlr_23 replaced with injection: retail_verified_savegprlr_23 */

sdword _PreInit_FEngineLoop__QAAHPB_W_Z(FEngineLoop__TPI_000520C3 *this_ptr,wchar16 *param_2)

{
  sdword sVar6;
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 *puVar11;
  undefined1 auStack_90 [8];
  uint uStack_88;
  int iStack_84;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [24];
  
  _GFlushStreamingFunc__3P6AXXZA = &_FlushResourceStreaming__YAXXZ;
  wcscpy(0xffffffff836101d8,0xffffffff820d9bf0);
  if (_GUseSeekFreePackageMap__3HA == 0) {
    sVar6 = _ParseParam__YAHPB_W0_Z((wchar16 *)this_ptr,L"SEEKFREEPACKAGEMAP");
    _GUseSeekFreePackageMap__3HA = 0;
    if (sVar6 == 0) goto LAB_824321b4;
  }
  _GUseSeekFreePackageMap__3HA = 1;
LAB_824321b4:
  _GAlwaysBiasCompressionForSize__3HA =
       _ParseParam__YAHPB_W0_Z((wchar16 *)this_ptr,L"BIASCOMPRESSIONFORSIZE");
  _appInit__YAXPB_WPAVFOutputDevice__PAVFOutputDeviceConsole__PAVFOutputDeviceError__PAVFFeedbackContext__PAVFFileManager__PAVFCallbackEventObserver__PAVFCallbackQueryDevice__P6APAVFConfigCache__XZ_Z
            (this_ptr);
  _appXenonShowSplash__YAXPB_WH_Z(0xffffffff820da274);
  _Initialize_FTextureLODSettings__QAAXPB_W0_Z();
  (**(code **)(*_GConfig__3PAVFConfigCache__A + 4))
            (_GConfig__3PAVFConfigCache__A,0xffffffff820da2e8,0xffffffff820da2c0,0xffffffff8360ea80,
             0xffffffff8370de40);
  (**(code **)(*_GConfig__3PAVFConfigCache__A + 4))
            (_GConfig__3PAVFConfigCache__A,0xffffffff820da2e8,0xffffffff820da304,0xffffffff837132f4,
             0xffffffff8370de40);
  (**(code **)(*_GConfig__3PAVFConfigCache__A + 0xc))
            (_GConfig__3PAVFConfigCache__A,0xffffffff820da2e8,0xffffffff820da338,0xffffffff83728048,
             0xffffffff8370de40);
  lVar1 = wcslen(0xffffffff83710690);
  lVar2 = (lVar1 + 1U & 0x7fffffff) << 1;
  if (0x7fffffff < (lVar1 + 1U & 0xffffffff)) {
    lVar2 = -1;
  }
  uVar3 = _KyAlloc__YAPAXI_Z(lVar2);
  wcscpy(uVar3,0xffffffff83710690);
  _ParseToken__YA_AVFString__AAPB_WH_Z(auStack_78,auStack_90);
  _InitializeRegistrantsAndRegisterNames__YAXXZ();
  _GStreamingManager__3PAUFStreamingManagerCollection__A = (undefined4 *)_KyAlloc__YAPAXI_Z(0x14);
  if (_GStreamingManager__3PAUFStreamingManagerCollection__A == (undefined4 *)0x0) {
    _GStreamingManager__3PAUFStreamingManagerCollection__A = (undefined4 *)0x0;
  }
  else {
    *_GStreamingManager__3PAUFStreamingManagerCollection__A = &___7FMaterialInstance__6B_;
    *_GStreamingManager__3PAUFStreamingManagerCollection__A = &___7FStreamingManagerCollection__6B_;
    _GStreamingManager__3PAUFStreamingManagerCollection__A[1] = 0;
    _GStreamingManager__3PAUFStreamingManagerCollection__A[2] = 0;
    _GStreamingManager__3PAUFStreamingManagerCollection__A[3] = 0;
    _GStreamingManager__3PAUFStreamingManagerCollection__A[4] = 1;
  }
  iVar7 = _KyAlloc__YAPAXI_Z(0xb8);
  if (iVar7 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = __0FStreamingManagerTexture__QAA_XZ();
  }
  puVar9 = _GStreamingManager__3PAUFStreamingManagerCollection__A;
  sVar6 = _Add___TArrayBase_X_07__QAAHHH_Z
                    ((TArrayBase_void_8___TPI_000122D4 *)
                     (_GStreamingManager__3PAUFStreamingManagerCollection__A + 1),1,4);
  *(undefined4 *)(sVar6 * 4 + puVar9[1]) = uVar8;
  _GIOManager__3PAUFIOManager__A = (undefined4 *)_KyAlloc__YAPAXI_Z(0x14);
  if (_GIOManager__3PAUFIOManager__A == (undefined4 *)0x0) {
    _GIOManager__3PAUFIOManager__A = (undefined4 *)0x0;
  }
  else {
    *_GIOManager__3PAUFIOManager__A = &___7FIOManager__6B_;
    _GIOManager__3PAUFIOManager__A[1] = 0;
    _GIOManager__3PAUFIOManager__A[2] = 0;
    _GIOManager__3PAUFIOManager__A[3] = 0;
    _GIOManager__3PAUFIOManager__A[4] = 0;
  }
  puVar9 = (undefined4 *)_KyAlloc__YAPAXI_Z(0x128);
  if (puVar9 == (undefined4 *)0x0) {
    puVar9 = (undefined4 *)0x0;
  }
  else {
    __0FAsyncIOSystemBase__QAA_XZ();
    puVar9[0x46] = 0;
    puVar9[0x48] = 0;
    piVar10 = _GMalloc__3PAVFMalloc__A;
    *puVar9 = &___7FAsyncIOSystemXenon__6BFIOSystem___;
    puVar9[1] = &___7FAsyncIOSystemXenon__6BFRunnable___;
    puVar9[0x47] = 0xffffffff;
    puVar9[0x49] = 0xffffffff;
    if (piVar10 == (int *)0x0) {
      _GCreateMalloc__YAXXZ();
      piVar10 = _GMalloc__3PAVFMalloc__A;
    }
    uVar8 = (**(code **)(*piVar10 + 0xc))(piVar10,0x20000,8,0);
    puVar9[0x48] = uVar8;
  }
  puVar11 = puVar9 + 1;
  if (puVar9 == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)0x0;
  }
  _AsyncIOThread__3PAVFRunnableThread__A =
       (int *)(**(code **)(*_GThreadFactory__3PAVFThreadFactory__A + 4))
                        (_GThreadFactory__3PAVFThreadFactory__A,puVar11,0xffffffff820da37c,0,0,
                         0x4000,0);
  (**(code **)(*_AsyncIOThread__3PAVFRunnableThread__A + 8))
            (_AsyncIOThread__3PAVFRunnableThread__A,5);
  _Init_MwyMoviePlayer__YAXXZ();
  _Initialize_FHavokSystem__QAAXXZ(0xffffffff836127e4);
  _UnInitFaceFX__YAXXZ();
  _GIsClient__3HA = 1;
  _GIsServer__3HA = 0;
  lVar1 = wcslen(0xffffffff83710690);
  lVar2 = (lVar1 + 1U & 0x7fffffff) << 1;
  if (0x7fffffff < (lVar1 + 1U & 0xffffffff)) {
    lVar2 = -1;
  }
  uVar4 = _KyAlloc__YAPAXI_Z(lVar2);
  wcscpy(uVar4,0xffffffff83710690);
  _ParseToken__YA_AVFString__AAPB_WH_Z(&uStack_88,auStack_90);
  uVar3 = _Trim_FString__QAA_AV1_XZ(auStack_68,&uStack_88);
  __4FString__QAAAAV0_ABV0__Z(&uStack_88,uVar3);
  __1__TMwyHSVDAsyncMappedArray_VRepulsor_MwyHSVDAvoidance___0BA___QAA_XZ(auStack_68);
  if (iStack_84 == 0) {
    uVar5 = 0xffffffff820dd178;
  }
  else {
    uVar5 = (ulonglong)uStack_88;
  }
  iVar7 = Function_831EF9A0(uVar5,0xffffffff820da398);
  if (iVar7 == 0) {
    _GIsClient__3HA = 0;
    _GIsServer__3HA = 1;
    wcscpy(0xffffffff83710690,uVar4 & 0xffffffff);
    _appXenonShowSplash__YAXPB_WH_Z(0xffffffff820da3a8);
  }
  __1__TMwyHSVDAsyncMappedArray_VRepulsor_MwyHSVDAvoidance___0BA___QAA_XZ(&uStack_88);
  _GIsGame__3HA = 1;
  if (_GIsRequestingExit__3HA == 0) {
    _GIsDumpingMovie__3HA = _ParseParam__YAHPB_W0_Z((wchar16 *)&_GCmdLine__3PA_WA,L"DUMPMOVIE");
    _GIsBenchmarking__3HA = _ParseParam__YAHPB_W0_Z((wchar16 *)&_GCmdLine__3PA_WA,L"BENCHMARK");
    if ((_GIsBenchmarking__3HA != 0) ||
       (sVar6 = _ParseParam__YAHPB_W0_Z((wchar16 *)&_GCmdLine__3PA_WA,L"NOINI"), sVar6 != 0)) {
      (**(code **)(*_GConfig__3PAVFConfigCache__A + 100))
                (_GConfig__3PAVFConfigCache__A,0xffffffff8370de40);
      (**(code **)(*_GConfig__3PAVFConfigCache__A + 100))
                (_GConfig__3PAVFConfigCache__A,0xffffffff8370f640);
      (**(code **)(*_GConfig__3PAVFConfigCache__A + 100))
                (_GConfig__3PAVFConfigCache__A,0xffffffff8370fe40);
      (**(code **)(*_GConfig__3PAVFConfigCache__A + 100))
                (_GConfig__3PAVFConfigCache__A,0xffffffff8370e640);
    }
    sVar6 = _ParseParam__YAHPB_W0_Z((wchar16 *)&_GCmdLine__3PA_WA,L"ONETHREAD");
    if ((sVar6 == 0) && (1 < _GNumHardwareThreads__3IA)) {
      _GUseThreadedRendering__3HA = 1;
      _StartRenderingThread__YAXXZ();
    }
    sVar6 = _ParseParam__YAHPB_W0_Z((wchar16 *)&_GCmdLine__3PA_WA,L"DISABLEASYNCEMITTERS");
    if (sVar6 != 0) {
      _GUseAsyncParticleEmitterTicking__3HA = 0;
    }
    __1__TMwyHSVDAsyncMappedArray_VRepulsor_MwyHSVDAvoidance___0BA___QAA_XZ(auStack_78);
    sVar6 = 0;
  }
  else {
    if (_GEngine__3PAVUEngine__A != (int *)0x0) {
      (**(code **)(*_GEngine__3PAVUEngine__A + 0xe8))();
    }
    _appPreExit__YAXXZ();
    __1__TMwyHSVDAsyncMappedArray_VRepulsor_MwyHSVDAvoidance___0BA___QAA_XZ(auStack_78);
    sVar6 = 1;
  }
  return sVar6;
}

