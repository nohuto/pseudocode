/*
 * XREFs of ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UAGJPAUIApplicationView@@PAPAU2@@Z @ 0x100D9280
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISoftLandingUiaSearch@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AC468 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISoftLandingUiaSearch@.c)
 *     ?SHIsSameObject@@YGHPAUIUnknown@@0@Z @ 0x100C1E77 (-SHIsSameObject@@YGHPAUIUnknown@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindowModel@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100D95B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindowMo.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z @ 0x100D96A0 (-_EnumSnappedWindows@CSnappedWindowModel@@AAEJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?s_CreateInstance@CSnappedWindow@@SGJPAUIImmersiveMonitor@@PAUIApplicationView@@ABU_GUID@@PAPAX@Z @ 0x100DC709 (-s_CreateInstance@CSnappedWindow@@SGJPAUIImmersiveMonitor@@PAUIApplicationView@@ABU_GUID@@PAPAX@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindow@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100DC850 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindow@@.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnappedWindowModel@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100DCD10 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100DCD10.c)
 *     ?GetSnappedWindowsOnMonitor@CSnappedWindowModel@@UAGJPAUIImmersiveMonitor@@W4SnappedWindowFlags@@PAV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z @ 0x100DCD80 (-GetSnappedWindowsOnMonitor@CSnappedWindowModel@@UAGJPAUIImmersiveMonitor@@W4SnappedWindowFlags@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSoftLandingExperienceManager@@@Details@WRL@Microsoft@@QAE@XZ @ 0x101380CD (--1-$MakeAllocator@VCSoftLandingExperienceManager@@@Details@WRL@Microsoft@@QAE@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCHistoryItem@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x102056B2 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCHistoryItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTask.c)
 *     ?_IsEdgeCompletelyOccluded@CShellSnapComponent@@AAE_NABUCRect@Geometry@@PAUISnappedWindow@@1@Z @ 0x103874A6 (-_IsEdgeCompletelyOccluded@CShellSnapComponent@@AAE_NABUCRect@Geometry@@PAUISnappedWindow@@1@Z.c)
 *     ?ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YGHPAUIApplicationView@@@Z @ 0x1038AED4 (-ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YGHPAUIApplicationView@@@Z.c)
 *     ?HasComplementaryVerticalEdge@SnapLayoutHelpers@@YG_NW4SnapRegion@@0PAW4Edge@1@@Z @ 0x1038C1C0 (-HasComplementaryVerticalEdge@SnapLayoutHelpers@@YG_NW4SnapRegion@@0PAW4Edge@1@@Z.c)
 */

int __stdcall CShellSnapComponent::GetAdjacentHalfSnappedView(
        CShellSnapComponent *this,
        struct IApplicationView *a2,
        struct IApplicationView **a3)
{
  int v3; // eax
  int (__thiscall *v4)(_DWORD, struct IApplicationView *, int *); // ecx
  void *v5; // eax
  struct IImmersiveMonitor *v6; // ecx
  int v7; // edi
  void *Instance; // eax
  int v9; // eax
  int v10; // ebx
  struct ISnappedWindow *v11; // eax
  struct ISnappedWindow *v12; // esi
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ebx
  void *v17; // eax
  int (__stdcall *v18)(_DWORD); // edi
  int (__thiscall *v19)(_DWORD, struct ISnappedWindow *, GUID *, int *); // edi
  void *v20; // eax
  int v21; // ecx
  int (__stdcall *v22)(_DWORD); // esi
  int (__stdcall *v23)(_DWORD, _DWORD, _DWORD, _DWORD); // esi
  void *SnappedWindowsOnMonitor; // eax
  struct ISnappedWindow **v25; // ebx
  int v26; // ecx
  int (__stdcall *v27)(_DWORD); // esi
  struct ISnappedWindow *v28; // ecx
  int (__stdcall *v29)(_DWORD); // esi
  int v30; // edx
  struct ISnappedWindow *v32; // esi
  int v33; // eax
  int v34; // eax
  LONG right; // eax
  struct ISnappedWindow *v36; // esi
  int *v37; // esi
  unsigned int i; // esi
  const struct _GUID *v39; // [esp+20h] [ebp-90h]
  SnapLayoutHelpers *v40; // [esp+20h] [ebp-90h]
  char *v41; // [esp+24h] [ebp-8Ch]
  char *v42; // [esp+24h] [ebp-8Ch]
  int v43; // [esp+28h] [ebp-88h]
  struct ISnappedWindow *v44; // [esp+30h] [ebp-80h] BYREF
  struct ISnappedWindow *v45; // [esp+34h] [ebp-7Ch] BYREF
  int v46; // [esp+38h] [ebp-78h] BYREF
  int v47; // [esp+3Ch] [ebp-74h] BYREF
  struct ISnappedWindow *v48; // [esp+40h] [ebp-70h] BYREF
  struct ISnappedWindow *v49; // [esp+44h] [ebp-6Ch] BYREF
  struct ISnappedWindow *v50; // [esp+48h] [ebp-68h] BYREF
  int v51; // [esp+4Ch] [ebp-64h] BYREF
  LPVOID pv; // [esp+50h] [ebp-60h] BYREF
  unsigned int v53; // [esp+54h] [ebp-5Ch]
  int v54; // [esp+58h] [ebp-58h]
  int v55; // [esp+5Ch] [ebp-54h]
  int v56; // [esp+60h] [ebp-50h] BYREF
  struct ISnappedWindow **v57; // [esp+64h] [ebp-4Ch] BYREF
  CShellSnapComponent *v58; // [esp+68h] [ebp-48h]
  int v59; // [esp+6Ch] [ebp-44h]
  struct IApplicationView *v60; // [esp+70h] [ebp-40h]
  struct IApplicationView **v61; // [esp+74h] [ebp-3Ch]
  int v62; // [esp+78h] [ebp-38h] BYREF
  tagRECT v63; // [esp+7Ch] [ebp-34h] BYREF
  tagRECT rc; // [esp+8Ch] [ebp-24h] BYREF
  _DWORD v65[4]; // [esp+9Ch] [ebp-14h] BYREF

  v47 = 0;
  *a3 = 0;
  v61 = a3;
  v3 = *(_DWORD *)a2;
  v58 = this;
  v4 = *(int (__thiscall **)(_DWORD, struct IApplicationView *, int *))(v3 + 40);
  v60 = a2;
  v5 = (void *)v4(v4, a2, &v47);
  v7 = (int)v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      v5,
      (unsigned int)v39,
      v41,
      v43);
    goto LABEL_51;
  }
  v45 = 0;
  Instance = (void *)CSnappedWindow::s_CreateInstance(v6, (struct IApplicationView *)&v45, v39, (void **)v41);
  v7 = (int)Instance;
  if ( (int)Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      Instance,
      (unsigned int)v40,
      v42,
      v43);
    goto LABEL_48;
  }
  v9 = (*(int (__thiscall **)(_DWORD, struct ISnappedWindow *))(*(_DWORD *)v45 + 36))(
         *(_DWORD *)(*(_DWORD *)v45 + 36),
         v45);
  v59 = v9;
  if ( v9 == 1 || v9 == 3 || v9 == 7 || v9 == 5 )
  {
LABEL_47:
    v7 = -2147467259;
    goto LABEL_48;
  }
  v46 = 0;
  v10 = *((_DWORD *)v58 + 5);
  v51 = *((_DWORD *)v58 + 6);
  v44 = 0;
  v11 = (struct ISnappedWindow *)operator new(0x28u, (const struct std::nothrow_t *)std::nothrow);
  v12 = v11;
  v50 = v11;
  if ( !v11 )
  {
    Microsoft::WRL::Details::MakeAllocator<CSoftLandingExperienceManager>::~MakeAllocator<CSoftLandingExperienceManager>(&v50);
    v7 = -2147024882;
LABEL_57:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
      (void *)v7,
      (unsigned int)v40,
      v42,
      v43);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v44);
    goto LABEL_38;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISoftLandingUiaSearch>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISoftLandingUiaSearch>(v11);
  v13 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)v12 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISnappedWindowModel>::`vftable';
  if ( v13 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v13 + 4))(*(_DWORD *)(*(_DWORD *)v13 + 4), v13);
  *(_DWORD *)v12 = &CSnappedWindowModel::`vftable';
  *((_DWORD *)v12 + 3) = 0;
  *((_DWORD *)v12 + 4) = 0;
  *((_DWORD *)v12 + 5) = 0;
  *((_DWORD *)v12 + 6) = 0;
  *((_DWORD *)v12 + 7) = 0;
  *((_DWORD *)v12 + 8) = 0;
  *((_DWORD *)v12 + 9) = 0;
  v14 = *((_DWORD *)v12 + 3);
  v57 = (struct ISnappedWindow **)v12;
  v50 = 0;
  if ( v14 != v10 )
  {
    if ( v10 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 4))(*(_DWORD *)(*(_DWORD *)v10 + 4), v10);
      v14 = *((_DWORD *)v12 + 3);
    }
    *((_DWORD *)v12 + 3) = v10;
    if ( v14 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
  }
  v15 = *((_DWORD *)v12 + 4);
  v16 = v51;
  if ( v15 != v51 )
  {
    if ( v51 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v51 + 4))(*(_DWORD *)(*(_DWORD *)v51 + 4), v51);
      v15 = *((_DWORD *)v12 + 4);
    }
    *((_DWORD *)v12 + 4) = v16;
    if ( v15 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
  }
  if ( *((_DWORD *)v12 + 5) )
  {
    v56 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v56);
    v56 = *((_DWORD *)v12 + 5);
    *((_DWORD *)v12 + 5) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v56);
  }
  v17 = (void *)CSnappedWindowModel::_EnumSnappedWindows(v12, 2);
  v7 = (int)v17;
  if ( (int)v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
      v17,
      (unsigned int)v40,
      v42,
      v43);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v57);
    Microsoft::WRL::Details::MakeAllocator<CSoftLandingExperienceManager>::~MakeAllocator<CSoftLandingExperienceManager>(&v50);
    v12 = v44;
  }
  else
  {
    if ( v12 )
      (*(void (__thiscall **)(_DWORD, struct ISnappedWindow *))(*(_DWORD *)v12 + 4))(
        *(_DWORD *)(*(_DWORD *)v12 + 4),
        v12);
    v44 = v12;
    if ( v12 )
    {
      v18 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v12 + 8);
      if ( v18 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::Release(v12);
      else
        ((void (__thiscall *)(_DWORD, struct ISnappedWindow *))v18)(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
      v12 = v44;
    }
    v7 = 0;
  }
  if ( v7 < 0 )
    goto LABEL_57;
  v19 = **(int (__thiscall ***)(_DWORD, struct ISnappedWindow *, GUID *, int *))v12;
  if ( (char *)v19 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::QueryInterface )
    v20 = (void *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::QueryInterface(
                    v12,
                    &_GUID_c3fa9c5f_1c18_451b_8c77_5eba502c4f06,
                    &v46);
  else
    v20 = (void *)v19(v19, v12, &_GUID_c3fa9c5f_1c18_451b_8c77_5eba502c4f06, &v46);
  v7 = (int)v20;
  if ( (int)v20 < 0 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
      v20,
      (unsigned int)v40,
      v42,
      v43);
  v21 = (int)v44;
  if ( v44 )
  {
    v44 = 0;
    v22 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v21 + 8);
    if ( v22 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::Release(v21);
    else
      ((void (__thiscall *)(_DWORD, int))v22)(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
  }
LABEL_38:
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (void *)v7,
      (unsigned int)v40,
      v42,
      v43);
    goto LABEL_79;
  }
  pv = 0;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v23 = *(int (__stdcall **)(_DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v46 + 12);
  if ( v23 == CSnappedWindowModel::GetSnappedWindowsOnMonitor )
    SnappedWindowsOnMonitor = (void *)CSnappedWindowModel::GetSnappedWindowsOnMonitor(v46, v47, 2, &pv);
  else
    SnappedWindowsOnMonitor = (void *)((int (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD), int, int, int, LPVOID *))v23)(
                                        v23,
                                        v46,
                                        v47,
                                        2,
                                        &pv);
  v7 = (int)SnappedWindowsOnMonitor;
  if ( (int)SnappedWindowsOnMonitor < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      SnappedWindowsOnMonitor,
      (unsigned int)v40,
      v42,
      v43);
    goto LABEL_78;
  }
  v25 = (struct ISnappedWindow **)pv;
  v57 = (struct ISnappedWindow **)((char *)pv + 4 * v53);
  if ( pv == v57 )
    goto LABEL_43;
  while ( 1 )
  {
    v32 = *v25;
    v50 = v32;
    v49 = v32;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v49);
    if ( !SHIsSameObject((int **)v32, (int **)v45) )
      break;
LABEL_72:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v49);
    if ( ++v25 == v57 )
      goto LABEL_43;
  }
  v48 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v48);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v49);
  v48 = v32;
  v33 = (*(int (__thiscall **)(_DWORD, struct ISnappedWindow *))(*(_DWORD *)v32 + 36))(
          *(_DWORD *)(*(_DWORD *)v32 + 36),
          v32);
  if ( !(unsigned __int8)SnapLayoutHelpers::HasComplementaryVerticalEdge(v59, v33, &v51)
    || (((*(void (__thiscall **)(_DWORD, struct ISnappedWindow *, tagRECT *))(*(_DWORD *)v45 + 24))(
           *(_DWORD *)(*(_DWORD *)v45 + 24),
           v45,
           &v63),
         (*(void (__thiscall **)(_DWORD, struct ISnappedWindow *, _DWORD *))(*(_DWORD *)v32 + 24))(
           *(_DWORD *)(*(_DWORD *)v32 + 24),
           v32,
           v65),
         v34 = SnapLayoutHelpers::ComputeOcclusionErrorThresholdForView(v40, (struct IApplicationView *)v42),
         v51 != 2)
     || v63.right - (v65[0] - v34) > (unsigned int)(2 * v34))
    && (v51 != 3 || v63.left - (v65[2] - v34) > (unsigned int)(2 * v34)) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v48);
    goto LABEL_72;
  }
  right = v63.right;
  rc = v63;
  if ( v51 != 2 )
    right = v63.left;
  rc.right = right;
  rc.left = right;
  InflateRect(&rc, 1, 0);
  v36 = v50;
  if ( CShellSnapComponent::_IsEdgeCompletelyOccluded((CShellSnapComponent *)((char *)v58 - 48), &rc, v45, v50) )
  {
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v48);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v49);
LABEL_43:
    if ( pv )
    {
      for ( i = 0; i < v53; ++i )
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)pv + i);
      CoTaskMemFree(pv);
      pv = 0;
    }
    v26 = v46;
    v53 = 0;
    v55 = 0;
    if ( v46 )
    {
      v46 = 0;
      v27 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v26 + 8);
      if ( v27 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindowModel>::Release(v26);
      else
        ((void (__thiscall *)(_DWORD, int))v27)(*(_DWORD *)(*(_DWORD *)v26 + 8), v26);
    }
    goto LABEL_47;
  }
  v37 = (int *)(*(int (__thiscall **)(_DWORD, struct ISnappedWindow *, int *))(*(_DWORD *)v36 + 56))(
                 *(_DWORD *)(*(_DWORD *)v36 + 56),
                 v36,
                 &v62);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(v37);
  *v61 = (struct IApplicationView *)*v37;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v62);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v48);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v49);
  v7 = 0;
LABEL_78:
  CTSimpleArray<Microsoft::WRL::ComPtr<CHistoryItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CHistoryItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CHistoryItem>>>::RemoveAll(&pv);
LABEL_79:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v46);
LABEL_48:
  v28 = v45;
  if ( v45 )
  {
    v45 = 0;
    v29 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v28 + 8);
    if ( v29 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnappedWindow>::Release(v28);
    else
      ((void (__thiscall *)(_DWORD, struct ISnappedWindow *))v29)(*(_DWORD *)(*(_DWORD *)v28 + 8), v28);
  }
LABEL_51:
  v30 = v47;
  if ( v47 )
  {
    v47 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v30 + 8))(*(_DWORD *)(*(_DWORD *)v30 + 8), v30);
  }
  return v7;
}
