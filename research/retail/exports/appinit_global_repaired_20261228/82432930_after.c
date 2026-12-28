/* Research pseudocode, not original buildable source. Remaining ABI/type/EH issues unverified. */

/* WARNING: Function: __savegprlr_22 replaced with injection: retail_verified_savegprlr_22 */
/* WARNING: Removing unreachable block (ram,0x824330d4) */

sdword _Init_FEngineLoop__QAAHXZ(void)

{
  uint uVar1;
  LLightObject__TPI_0001331A *pLVar2;
  bool bVar3;
  bool bVar4;
  double dVar5;
  UClass__TPI_00011DC3 *pUVar8;
  sdword sVar9;
  wchar16 *pwVar10;
  ulonglong uVar6;
  int iVar11;
  undefined8 uVar7;
  int *piVar12;
  ulonglong uVar13;
  longlong in_r6;
  ulonglong in_r7;
  dword dVar14;
  ulonglong in_r8;
  UPackageMap__TPI_00012FBB *pUVar15;
  LLightObject__TPI_0001331A *pLStack_d0;
  undefined4 uStack_cc;
  FObjectIterator__TPI_0001240F FStack_c0;
  int iStack_b8;
  int aiStack_b0 [4];
  uint uStack_a0;
  int iStack_9c;
  int iStack_98;
  uint uStack_90;
  int iStack_8c;
  int iStack_88;
  int aiStack_80 [4];
  int aiStack_70 [6];
  
  aiStack_b0[0] = 0;
  aiStack_b0[1] = 0;
  aiStack_b0[2] = 0;
  _PreloadStartupPackagesForSeekFree__YAXAAV__TArray_VFString___07___Z(aiStack_b0);
  __0__TObjectIterator_VUClass____QAA_XZ(&FStack_c0);
  if (FStack_c0.Index < DAT_83726420) {
    do {
      _GetDefaultLightObject_UClass__QAAPAVLLightObject__H_Z
                (*(undefined4 *)
                  (FStack_c0.Index * 4 + _GObjObjects_UObject__0V__TArray_PAVUObject___07__A),1);
      __E__TObjectIterator_VUClass____QAAXXZ(&FStack_c0);
    } while (FStack_c0.Index < DAT_83726420);
  }
  FStack_c0.Class = _StaticClass_UObject__SAPAVUClass__XZ();
  FStack_c0.Index = -1;
  __EFObjectIterator__QAAXXZ(&FStack_c0);
  if (FStack_c0.Index < DAT_83726420) {
    do {
      pLVar2 = *(LLightObject__TPI_0001331A **)
                (FStack_c0.Index * 4 + _GObjObjects_UObject__0V__TArray_PAVUObject___07__A);
      if (pLVar2 == (LLightObject__TPI_0001331A *)0x0) {
LAB_82432a0c:
        pLStack_d0 = pLVar2 + 2;
        pLVar2[2].__vfptr_0 = (void *)((uint)pLVar2[2].__vfptr_0 | 0x1000);
      }
      else {
        pUVar8 = _StaticClass_ULinkerLoad__SAPAVUClass__XZ();
        sVar9 = _IsA_LLightObject__QBAHPBVUClass___Z(pLVar2,pUVar8);
        if ((sVar9 == 0) || (((uint)pLVar2[2].__vfptr_0 & 1) != 0)) goto LAB_82432a0c;
      }
      pUVar8 = _StaticClass_UMwyInputOperation__SAPAVUClass__XZ();
      if (pUVar8 == (UClass__TPI_00011DC3 *)0x0) {
LAB_82432a54:
        bVar3 = true;
      }
      else {
        bVar3 = false;
        in_r8 = (ulonglong)*(uint *)((int)pLVar2[10].__vfptr_0 + 0x19c);
        uVar1 = *(uint *)((int)pLVar2[10].__vfptr_0 + 0x198);
        in_r7 = (ulonglong)uVar1;
        in_r6 = in_r8 - *(uint *)(pUVar8 + 0x19c);
        if (*(uint *)(pUVar8 + 0x198) == uVar1 >> ((uint)in_r6 & 0x3f)) goto LAB_82432a54;
      }
      pUVar8 = _StaticClass_UMwyAnimStateLOD__SAPAVUClass__XZ();
      if (pUVar8 == (UClass__TPI_00011DC3 *)0x0) {
LAB_82432a8c:
        bVar4 = true;
      }
      else {
        in_r8 = (ulonglong)*(uint *)((int)pLVar2[10].__vfptr_0 + 0x19c);
        uVar1 = *(uint *)((int)pLVar2[10].__vfptr_0 + 0x198);
        in_r7 = (ulonglong)uVar1;
        bVar4 = false;
        in_r6 = in_r8 - *(uint *)(pUVar8 + 0x19c);
        if (*(uint *)(pUVar8 + 0x198) == uVar1 >> ((uint)in_r6 & 0x3f)) goto LAB_82432a8c;
      }
      if ((bVar3) || (sVar9 = 0, bVar4)) {
        sVar9 = 1;
      }
      _SetManagedByGC_UObject__CAXHH_Z((sdword)pLVar2[1].__vfptr_0,sVar9);
      __EFObjectIterator__QAAXXZ(&FStack_c0);
    } while (FStack_c0.Index < DAT_83726420);
  }
  _GIsInitialLoad__3HA = 0;
  __0__TObjectIterator_VUClass____QAA_XZ(&FStack_c0);
  pUVar15 = (UPackageMap__TPI_00012FBB *)in_r8;
  dVar14 = (dword)in_r7;
  pwVar10 = (wchar16 *)in_r6;
  if (FStack_c0.Index < DAT_83726420) {
    do {
      _ReadFastIsInfoFromInteractiveHash_UClass__QAAXXZ
                (*(undefined4 *)
                  (FStack_c0.Index * 4 + _GObjObjects_UObject__0V__TArray_PAVUObject___07__A));
      __E__TObjectIterator_VUClass____QAAXXZ(&FStack_c0);
      pUVar15 = (UPackageMap__TPI_00012FBB *)in_r8;
      dVar14 = (dword)in_r7;
      pwVar10 = (wchar16 *)in_r6;
    } while (FStack_c0.Index < DAT_83726420);
  }
  pUVar8 = _StaticClass_UGameEngine__SAPAVUClass__XZ();
  pUVar8 = _StaticLoadClass_UObject__SAPAVUClass__PAV2_PAV1_PB_W2KPAVUPackageMap___Z
                     (pUVar8,(UObject__TPI_00012025 *)L"engine-ini:Engine.Engine.GameEngine",
                      (wchar16 *)0x0,pwVar10,dVar14,pUVar15);
  FStack_c0.Class = (UClass__TPI_00011DC3 *)0x0;
  FStack_c0.Index = 0;
  _GEngine__3PAVUEngine__A =
       (LLightObject__TPI_0001331A *)
       _StaticConstructObject_UObject__SAPAV1_PAVUClass__PAV1_VFName__W4EObjectFlags__1PAVFOutputDevice__1PAUFObjectInstancingGraph__H_Z
                 (pUVar8,_GObjTransientPkg_UObject__0PAVUPackage__A,0,0,0,
                  _GError__3PAVFOutputDeviceError__A,0,0);
  sVar9 = _ParseParam__YAHPB_W0_Z((wchar16 *)&_GCmdLine__3PA_WA,L"nosound");
  if ((sVar9 != 0) || (_GIsBenchmarking__3HA != 0)) {
    _GEngine__3PAVUEngine__A[0xb9].__vfptr_0 =
         (void *)((uint)_GEngine__3PAVUEngine__A[0xb9].__vfptr_0 & 0x7fffffff);
  }
  _LoadPackageList__YAXABV__TArray_VFString___07___Z(aiStack_b0);
  (**(code **)((int)_GEngine__3PAVUEngine__A->__vfptr_0 + 0xe4))();
  QueryPerformanceCounter(&FStack_c0);
  FStack_c0 = (FObjectIterator__TPI_0001240F)((double)(longlong)FStack_c0 * _GSecondsPerCycle__3NA);
  _GEngineLoop__3VFEngineLoop__A.OldRealTime = (double)FStack_c0;
  QueryPerformanceCounter(&pLStack_d0);
  _GEngineLoop__3VFEngineLoop__A.FrameCounter = 0;
  _GEngineLoop__3VFEngineLoop__A.MaxFrameCounter = 0;
  _GCurrentTime__3NA = (double)CONCAT44(pLStack_d0,uStack_cc) * _GSecondsPerCycle__3NA;
  QueryPerformanceCounter(&FStack_c0);
  _GEngineLoop__3VFEngineLoop__A.LastFrameCycles = FStack_c0.Index;
  pwVar10 = _appStrfind__YAPB_WPB_W0_Z((wchar16 *)&_GCmdLine__3PA_WA,L"SECONDS=");
  if (pwVar10 != (wchar16 *)0x0) {
    uVar6 = wcslen(0xffffffff820da4a8);
    _GEngineLoop__3VFEngineLoop__A.MaxFrameCounter =
         _wtoi((uVar6 & 0x7fffffff) * 2 + (longlong)(int)pwVar10);
  }
  _GEngineLoop__3VFEngineLoop__A.MaxFrameCounter =
       _GEngineLoop__3VFEngineLoop__A.MaxFrameCounter * 0x1e;
  iVar11 = _Parse__YAHPB_W0AAVFString___Z(0xffffffff83710690,0xffffffff820da4bc,&pLStack_d0);
  if (iVar11 != 0) {
    uVar7 = __0FString__QAA_PB_W_Z(aiStack_70,0xffffffff820da4c8);
    uVar7 = __HFString__QBA_AV0_ABV0__Z(aiStack_80,uVar7,&pLStack_d0);
    __4FString__QAAAAV0_ABV0__Z(&pLStack_d0,uVar7);
    aiStack_80[1] = 0;
    if ((-1 < aiStack_80[2]) && (aiStack_80[0] != 0)) {
      (**(code **)(*_GMalloc__3PAVFMalloc__A + 0x14))();
    }
    aiStack_80[0] = 0;
    aiStack_80[2] = 0;
    aiStack_80[1] = 0;
    aiStack_70[1] = 0;
    if ((-1 < aiStack_70[2]) && (aiStack_70[0] != 0)) {
      (**(code **)(*_GMalloc__3PAVFMalloc__A + 0x14))();
    }
    pLVar2 = _GEngine__3PAVUEngine__A;
    aiStack_70[0] = 0;
    aiStack_70[2] = 0;
    aiStack_70[1] = 0;
    if (_GEngine__3PAVUEngine__A != (LLightObject__TPI_0001331A *)0x0) {
      pUVar8 = _StaticClass_UGameEngine__SAPAVUClass__XZ();
      sVar9 = _IsA_LLightObject__QBAHPBVUClass___Z(pLVar2,pUVar8);
      if (((sVar9 != 0) && (pLVar2[0xb0].__vfptr_0 != (void *)0x0)) &&
         (*(int *)pLVar2[0xaf].__vfptr_0 != 0)) {
        piVar12 = (int *)(*(int *)pLVar2[0xaf].__vfptr_0 + 0x30);
        (**(code **)(*piVar12 + 8))
                  (piVar12,0xffffffff820dd178,_GLog__3PAVFOutputDeviceRedirectorBase__A);
      }
    }
  }
  FStack_c0.Class = (UClass__TPI_00011DC3 *)0x0;
  FStack_c0.Index = 0;
  iStack_b8 = 0;
  iVar11 = _Parse__YAHPB_W0AAVFString___Z(0xffffffff83710690,0xffffffff820da4d4,&FStack_c0);
  pLVar2 = _GEngine__3PAVUEngine__A;
  if (iVar11 == 0) {
    iVar11 = _Parse__YAHPB_W0AAVFString___Z(0xffffffff83710690,0xffffffff820da51c,&FStack_c0);
    pLVar2 = _GEngine__3PAVUEngine__A;
    if ((iVar11 != 0) && (_GEngine__3PAVUEngine__A != (LLightObject__TPI_0001331A *)0x0)) {
      pUVar8 = _StaticClass_UGameEngine__SAPAVUClass__XZ();
      sVar9 = _IsA_LLightObject__QBAHPBVUClass___Z(pLVar2,pUVar8);
      if ((sVar9 != 0) &&
         ((pLVar2[0xb0].__vfptr_0 != (void *)0x0 && (*(int *)pLVar2[0xaf].__vfptr_0 != 0)))) {
        uVar6 = (ulonglong)FStack_c0 >> 0x20;
        uVar13 = uVar6;
        if (FStack_c0.Index == 0) {
          uVar13 = 0xffffffff820dd178;
        }
        ___Printf_PB_W_FString__SA_AV0_PB_W0_Z(&uStack_90,0xffffffff820da534,uVar13);
        uVar13 = (ulonglong)uStack_90;
        piVar12 = (int *)(*(int *)pLVar2[0xaf].__vfptr_0 + 0x30);
        if (iStack_8c == 0) {
          uVar13 = 0xffffffff820dd178;
        }
        (**(code **)(*piVar12 + 8))(piVar12,uVar13,_GLog__3PAVFOutputDeviceRedirectorBase__A);
        iStack_8c = 0;
        if ((-1 < iStack_88) && (uStack_90 != 0)) {
          (**(code **)(*_GMalloc__3PAVFMalloc__A + 0x14))();
        }
        uStack_90 = 0;
        iStack_88 = 0;
        iStack_8c = 0;
        goto LAB_82432fe0;
      }
    }
  }
  else if (_GEngine__3PAVUEngine__A != (LLightObject__TPI_0001331A *)0x0) {
    pUVar8 = _StaticClass_UGameEngine__SAPAVUClass__XZ();
    sVar9 = _IsA_LLightObject__QBAHPBVUClass___Z(pLVar2,pUVar8);
    if (((sVar9 != 0) && (pLVar2[0xb0].__vfptr_0 != (void *)0x0)) &&
       (*(int *)pLVar2[0xaf].__vfptr_0 != 0)) {
      uVar6 = (ulonglong)FStack_c0 >> 0x20;
      uVar13 = uVar6;
      if (FStack_c0.Index == 0) {
        uVar13 = 0xffffffff820dd178;
      }
      ___Printf_PB_W_FString__SA_AV0_PB_W0_Z(&uStack_a0,0xffffffff820da4f0,uVar13);
      uVar13 = (ulonglong)uStack_a0;
      piVar12 = (int *)(*(int *)pLVar2[0xaf].__vfptr_0 + 0x30);
      if (iStack_9c == 0) {
        uVar13 = 0xffffffff820dd178;
      }
      (**(code **)(*piVar12 + 8))(piVar12,uVar13,_GLog__3PAVFOutputDeviceRedirectorBase__A);
      iStack_9c = 0;
      if ((-1 < iStack_98) && (uStack_a0 != 0)) {
        (**(code **)(*_GMalloc__3PAVFMalloc__A + 0x14))();
      }
      uStack_a0 = 0;
      iStack_98 = 0;
      iStack_9c = 0;
      goto LAB_82432fe0;
    }
  }
  uVar6 = (ulonglong)FStack_c0 >> 0x20;
LAB_82432fe0:
  sVar9 = _ParseParam__YAHPB_W0_Z((wchar16 *)&_GCmdLine__3PA_WA,L"RECORDSTATS");
  pLVar2 = _GEngine__3PAVUEngine__A;
  if ((sVar9 != 0) && (_GEngine__3PAVUEngine__A != (LLightObject__TPI_0001331A *)0x0)) {
    pUVar8 = _StaticClass_UGameEngine__SAPAVUClass__XZ();
    sVar9 = _IsA_LLightObject__QBAHPBVUClass___Z(pLVar2,pUVar8);
    if ((sVar9 != 0) &&
       ((pLVar2[0xb0].__vfptr_0 != (void *)0x0 &&
        (iVar11 = *(int *)pLVar2[0xaf].__vfptr_0, iVar11 != 0)))) {
      (**(code **)(*(int *)(iVar11 + 0x30) + 8))
                (iVar11 + 0x30,0xffffffff820da588,_GLog__3PAVFOutputDeviceRedirectorBase__A);
    }
  }
  _GIsRunning__3HA = 1;
  if (_Paused_FObjectPropagator__1KA != 0) {
    _Paused_FObjectPropagator__1KA = _Paused_FObjectPropagator__1KA + -1;
  }
  FStack_c0 = (FObjectIterator__TPI_0001240F)((ulonglong)FStack_c0 & 0xffffffff00000000);
  if ((-1 < iStack_b8) && (uVar6 != 0)) {
    (**(code **)(*_GMalloc__3PAVFMalloc__A + 0x14))(_GMalloc__3PAVFMalloc__A,uVar6);
  }
  iStack_b8 = 0;
  FStack_c0.Class = (UClass__TPI_00011DC3 *)0x0;
  FStack_c0.Index = 0;
  _Reset___TArray_VFKCachedPerTriData___07__QAAXXZ(aiStack_b0);
  dVar5 = _GEngineLoop__3VFEngineLoop__A.OldRealTime;
  if ((-1 < aiStack_b0[2]) && (aiStack_b0[0] != 0)) {
    (**(code **)(*_GMalloc__3PAVFMalloc__A + 0x14))();
    dVar5 = _GEngineLoop__3VFEngineLoop__A.OldRealTime;
  }
  _GEngineLoop__3VFEngineLoop__A.OldRealTime._0_4_ = (undefined4)((ulonglong)dVar5 >> 0x20);
  _GEngineLoop__3VFEngineLoop__A.OldRealTime._4_4_ = SUB84(dVar5,0);
  return 0;
}

