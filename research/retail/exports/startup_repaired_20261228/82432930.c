/* Ghidra MCP snapshot after validated helper callfixups and PDB-bounded reachable-body recovery.
 * Address 0x82432930; signature/types and exception paths are not fully verified.
 * Existing internal functions were preserved. NOT buildable original source.
 */

/* WARNING: Function: __savegprlr_22 replaced with injection: retail_verified_savegprlr_22 */
/* WARNING: Removing unreachable block (ram,0x824330d4) */

sdword _Init_FEngineLoop__QAAHXZ(FEngineLoop__TPI_000520C3 *this_ptr)

{
  uint uVar1;
  LLightObject__TPI_0001331A *pLVar2;
  bool bVar3;
  bool bVar4;
  UClass__TPI_00011DC3 *pUVar7;
  sdword sVar8;
  wchar16 *pwVar9;
  ulonglong uVar5;
  int iVar10;
  undefined8 uVar6;
  int *piVar11;
  ulonglong uVar12;
  longlong in_r6;
  ulonglong in_r7;
  dword dVar13;
  ulonglong in_r8;
  UPackageMap__TPI_00012FBB *pUVar14;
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
        pUVar7 = _StaticClass_ULinkerLoad__SAPAVUClass__XZ();
        sVar8 = _IsA_LLightObject__QBAHPBVUClass___Z(pLVar2,pUVar7);
        if ((sVar8 == 0) || (((uint)pLVar2[2].__vfptr_0 & 1) != 0)) goto LAB_82432a0c;
      }
      pUVar7 = _StaticClass_UMwyInputOperation__SAPAVUClass__XZ();
      if (pUVar7 == (UClass__TPI_00011DC3 *)0x0) {
LAB_82432a54:
        bVar3 = true;
      }
      else {
        bVar3 = false;
        in_r8 = (ulonglong)*(uint *)((int)pLVar2[10].__vfptr_0 + 0x19c);
        uVar1 = *(uint *)((int)pLVar2[10].__vfptr_0 + 0x198);
        in_r7 = (ulonglong)uVar1;
        in_r6 = in_r8 - *(uint *)(pUVar7 + 0x19c);
        if (*(uint *)(pUVar7 + 0x198) == uVar1 >> ((uint)in_r6 & 0x3f)) goto LAB_82432a54;
      }
      pUVar7 = _StaticClass_UMwyAnimStateLOD__SAPAVUClass__XZ();
      if (pUVar7 == (UClass__TPI_00011DC3 *)0x0) {
LAB_82432a8c:
        bVar4 = true;
      }
      else {
        in_r8 = (ulonglong)*(uint *)((int)pLVar2[10].__vfptr_0 + 0x19c);
        uVar1 = *(uint *)((int)pLVar2[10].__vfptr_0 + 0x198);
        in_r7 = (ulonglong)uVar1;
        bVar4 = false;
        in_r6 = in_r8 - *(uint *)(pUVar7 + 0x19c);
        if (*(uint *)(pUVar7 + 0x198) == uVar1 >> ((uint)in_r6 & 0x3f)) goto LAB_82432a8c;
      }
      if ((bVar3) || (sVar8 = 0, bVar4)) {
        sVar8 = 1;
      }
      _SetManagedByGC_UObject__CAXHH_Z((sdword)pLVar2[1].__vfptr_0,sVar8);
      __EFObjectIterator__QAAXXZ(&FStack_c0);
    } while (FStack_c0.Index < DAT_83726420);
  }
  _GIsInitialLoad__3HA = 0;
  __0__TObjectIterator_VUClass____QAA_XZ(&FStack_c0);
  pUVar14 = (UPackageMap__TPI_00012FBB *)in_r8;
  dVar13 = (dword)in_r7;
  pwVar9 = (wchar16 *)in_r6;
  if (FStack_c0.Index < DAT_83726420) {
    do {
      _ReadFastIsInfoFromInteractiveHash_UClass__QAAXXZ
                (*(undefined4 *)
                  (FStack_c0.Index * 4 + _GObjObjects_UObject__0V__TArray_PAVUObject___07__A));
      __E__TObjectIterator_VUClass____QAAXXZ(&FStack_c0);
      pUVar14 = (UPackageMap__TPI_00012FBB *)in_r8;
      dVar13 = (dword)in_r7;
      pwVar9 = (wchar16 *)in_r6;
    } while (FStack_c0.Index < DAT_83726420);
  }
  pUVar7 = _StaticClass_UGameEngine__SAPAVUClass__XZ();
  pUVar7 = _StaticLoadClass_UObject__SAPAVUClass__PAV2_PAV1_PB_W2KPAVUPackageMap___Z
                     (pUVar7,(UObject__TPI_00012025 *)L"engine-ini:Engine.Engine.GameEngine",
                      (wchar16 *)0x0,pwVar9,dVar13,pUVar14);
  FStack_c0.Class = (UClass__TPI_00011DC3 *)0x0;
  FStack_c0.Index = 0;
  _GEngine__3PAVUEngine__A =
       (LLightObject__TPI_0001331A *)
       _StaticConstructObject_UObject__SAPAV1_PAVUClass__PAV1_VFName__W4EObjectFlags__1PAVFOutputDevice__1PAUFObjectInstancingGraph__H_Z
                 (pUVar7,_GObjTransientPkg_UObject__0PAVUPackage__A,0,0,0,
                  _GError__3PAVFOutputDeviceError__A,0,0);
  sVar8 = _ParseParam__YAHPB_W0_Z((wchar16 *)&_GCmdLine__3PA_WA,L"nosound");
  if ((sVar8 != 0) || (_GIsBenchmarking__3HA != 0)) {
    _GEngine__3PAVUEngine__A[0xb9].__vfptr_0 =
         (void *)((uint)_GEngine__3PAVUEngine__A[0xb9].__vfptr_0 & 0x7fffffff);
  }
  _LoadPackageList__YAXABV__TArray_VFString___07___Z(aiStack_b0);
  (**(code **)((int)_GEngine__3PAVUEngine__A->__vfptr_0 + 0xe4))();
  QueryPerformanceCounter(&FStack_c0);
  FStack_c0 = (FObjectIterator__TPI_0001240F)((double)(longlong)FStack_c0 * _GSecondsPerCycle__3NA);
  DAT_83716300 = FStack_c0.Index;
  DAT_837162fc = FStack_c0.Class;
  QueryPerformanceCounter(&pLStack_d0);
  DAT_83716304 = 0;
  DAT_83716308 = 0;
  _GCurrentTime__3NA = (double)CONCAT44(pLStack_d0,uStack_cc) * _GSecondsPerCycle__3NA;
  QueryPerformanceCounter(&FStack_c0);
  DAT_8371630c = FStack_c0.Index;
  pwVar9 = _appStrfind__YAPB_WPB_W0_Z((wchar16 *)&_GCmdLine__3PA_WA,L"SECONDS=");
  if (pwVar9 != (wchar16 *)0x0) {
    uVar5 = wcslen(0xffffffff820da4a8);
    DAT_83716308 = _wtoi((uVar5 & 0x7fffffff) * 2 + (longlong)(int)pwVar9);
  }
  DAT_83716308 = DAT_83716308 * 0x1e;
  iVar10 = _Parse__YAHPB_W0AAVFString___Z(0xffffffff83710690,0xffffffff820da4bc,&pLStack_d0);
  if (iVar10 != 0) {
    uVar6 = __0FString__QAA_PB_W_Z(aiStack_70,0xffffffff820da4c8);
    uVar6 = __HFString__QBA_AV0_ABV0__Z(aiStack_80,uVar6,&pLStack_d0);
    __4FString__QAAAAV0_ABV0__Z(&pLStack_d0,uVar6);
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
      pUVar7 = _StaticClass_UGameEngine__SAPAVUClass__XZ();
      sVar8 = _IsA_LLightObject__QBAHPBVUClass___Z(pLVar2,pUVar7);
      if (((sVar8 != 0) && (pLVar2[0xb0].__vfptr_0 != (void *)0x0)) &&
         (*(int *)pLVar2[0xaf].__vfptr_0 != 0)) {
        piVar11 = (int *)(*(int *)pLVar2[0xaf].__vfptr_0 + 0x30);
        (**(code **)(*piVar11 + 8))
                  (piVar11,0xffffffff820dd178,_GLog__3PAVFOutputDeviceRedirectorBase__A);
      }
    }
  }
  FStack_c0.Class = (UClass__TPI_00011DC3 *)0x0;
  FStack_c0.Index = 0;
  iStack_b8 = 0;
  iVar10 = _Parse__YAHPB_W0AAVFString___Z(0xffffffff83710690,0xffffffff820da4d4,&FStack_c0);
  pLVar2 = _GEngine__3PAVUEngine__A;
  if (iVar10 == 0) {
    iVar10 = _Parse__YAHPB_W0AAVFString___Z(0xffffffff83710690,0xffffffff820da51c,&FStack_c0);
    pLVar2 = _GEngine__3PAVUEngine__A;
    if ((iVar10 != 0) && (_GEngine__3PAVUEngine__A != (LLightObject__TPI_0001331A *)0x0)) {
      pUVar7 = _StaticClass_UGameEngine__SAPAVUClass__XZ();
      sVar8 = _IsA_LLightObject__QBAHPBVUClass___Z(pLVar2,pUVar7);
      if ((sVar8 != 0) &&
         ((pLVar2[0xb0].__vfptr_0 != (void *)0x0 && (*(int *)pLVar2[0xaf].__vfptr_0 != 0)))) {
        uVar5 = (ulonglong)FStack_c0 >> 0x20;
        uVar12 = uVar5;
        if (FStack_c0.Index == 0) {
          uVar12 = 0xffffffff820dd178;
        }
        ___Printf_PB_W_FString__SA_AV0_PB_W0_Z(&uStack_90,0xffffffff820da534,uVar12);
        uVar12 = (ulonglong)uStack_90;
        piVar11 = (int *)(*(int *)pLVar2[0xaf].__vfptr_0 + 0x30);
        if (iStack_8c == 0) {
          uVar12 = 0xffffffff820dd178;
        }
        (**(code **)(*piVar11 + 8))(piVar11,uVar12,_GLog__3PAVFOutputDeviceRedirectorBase__A);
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
    pUVar7 = _StaticClass_UGameEngine__SAPAVUClass__XZ();
    sVar8 = _IsA_LLightObject__QBAHPBVUClass___Z(pLVar2,pUVar7);
    if (((sVar8 != 0) && (pLVar2[0xb0].__vfptr_0 != (void *)0x0)) &&
       (*(int *)pLVar2[0xaf].__vfptr_0 != 0)) {
      uVar5 = (ulonglong)FStack_c0 >> 0x20;
      uVar12 = uVar5;
      if (FStack_c0.Index == 0) {
        uVar12 = 0xffffffff820dd178;
      }
      ___Printf_PB_W_FString__SA_AV0_PB_W0_Z(&uStack_a0,0xffffffff820da4f0,uVar12);
      uVar12 = (ulonglong)uStack_a0;
      piVar11 = (int *)(*(int *)pLVar2[0xaf].__vfptr_0 + 0x30);
      if (iStack_9c == 0) {
        uVar12 = 0xffffffff820dd178;
      }
      (**(code **)(*piVar11 + 8))(piVar11,uVar12,_GLog__3PAVFOutputDeviceRedirectorBase__A);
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
  uVar5 = (ulonglong)FStack_c0 >> 0x20;
LAB_82432fe0:
  sVar8 = _ParseParam__YAHPB_W0_Z((wchar16 *)&_GCmdLine__3PA_WA,L"RECORDSTATS");
  pLVar2 = _GEngine__3PAVUEngine__A;
  if ((sVar8 != 0) && (_GEngine__3PAVUEngine__A != (LLightObject__TPI_0001331A *)0x0)) {
    pUVar7 = _StaticClass_UGameEngine__SAPAVUClass__XZ();
    sVar8 = _IsA_LLightObject__QBAHPBVUClass___Z(pLVar2,pUVar7);
    if ((sVar8 != 0) &&
       ((pLVar2[0xb0].__vfptr_0 != (void *)0x0 &&
        (iVar10 = *(int *)pLVar2[0xaf].__vfptr_0, iVar10 != 0)))) {
      (**(code **)(*(int *)(iVar10 + 0x30) + 8))
                (iVar10 + 0x30,0xffffffff820da588,_GLog__3PAVFOutputDeviceRedirectorBase__A);
    }
  }
  _GIsRunning__3HA = 1;
  if (_Paused_FObjectPropagator__1KA != 0) {
    _Paused_FObjectPropagator__1KA = _Paused_FObjectPropagator__1KA + -1;
  }
  FStack_c0 = (FObjectIterator__TPI_0001240F)((ulonglong)FStack_c0 & 0xffffffff00000000);
  if ((-1 < iStack_b8) && (uVar5 != 0)) {
    (**(code **)(*_GMalloc__3PAVFMalloc__A + 0x14))(_GMalloc__3PAVFMalloc__A,uVar5);
  }
  iStack_b8 = 0;
  FStack_c0.Class = (UClass__TPI_00011DC3 *)0x0;
  FStack_c0.Index = 0;
  _Reset___TArray_VFKCachedPerTriData___07__QAAXXZ(aiStack_b0);
  if ((-1 < aiStack_b0[2]) && (aiStack_b0[0] != 0)) {
    (**(code **)(*_GMalloc__3PAVFMalloc__A + 0x14))();
  }
  return 0;
}

