/*
 * XREFs of ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z @ 0x1800A4150
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180051DF8 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800905B4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180092C58 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISharableItemSelectorF.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x1800A3060 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AC798 (-s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEA.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8828 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800DBADC (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@Z @ 0x18039E114 (-_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@.c)
 *     ?ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z @ 0x1803A2758 (-ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z.c)
 *     ?HasComplementaryVerticalEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x1803A3A80 (-HasComplementaryVerticalEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z.c)
 */

__int64 __fastcall CShellSnapComponent::GetAdjacentHalfSnappedView(
        CShellSnapComponent *this,
        struct IApplicationView *a2,
        struct IApplicationView **a3)
{
  __int64 v5; // rax
  int v7; // eax
  const struct _GUID *v8; // r8
  int v9; // edi
  int Instance; // eax
  unsigned int v11; // r13d
  __int64 v12; // rdi
  __int64 v13; // rsi
  struct ISnappedWindow *v14; // rax
  struct ISnappedWindow *v15; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // eax
  int v20; // eax
  __int64 v21; // rcx
  int v22; // eax
  __int64 *v23; // rdi
  __int64 *v24; // rsi
  __int64 v25; // rcx
  struct IUnknown *v26; // rcx
  struct IImmersiveMonitor *v27; // rcx
  struct ISnappedWindow *v29; // rbx
  __int64 v30; // rax
  unsigned int v31; // eax
  struct IApplicationView *v32; // rdx
  int v33; // eax
  LONG left; // r10d
  LONG right; // r8d
  __int64 *v36; // rbx
  __int64 *v37; // rcx
  unsigned __int64 j; // rbx
  unsigned __int64 i; // rbx
  struct ISnappedWindow *v40; // [rsp+30h] [rbp-69h] BYREF
  struct ISnappedWindow *v41; // [rsp+38h] [rbp-61h] BYREF
  struct IUnknown *v42; // [rsp+40h] [rbp-59h] BYREF
  __int64 v43; // [rsp+48h] [rbp-51h] BYREF
  struct IImmersiveMonitor *v44; // [rsp+50h] [rbp-49h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-41h] BYREF
  unsigned __int64 v46; // [rsp+60h] [rbp-39h]
  __int64 v47; // [rsp+68h] [rbp-31h]
  __int64 v48; // [rsp+70h] [rbp-29h]
  struct ISnappedWindow *v49; // [rsp+78h] [rbp-21h] BYREF
  tagRECT rc; // [rsp+80h] [rbp-19h] BYREF
  tagRECT v51; // [rsp+90h] [rbp-9h] BYREF
  _DWORD v52[4]; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *a3 = 0LL;
  v5 = *(_QWORD *)a2;
  v44 = 0LL;
  v7 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IImmersiveMonitor **))(v5 + 80))(a2, &v44);
  v9 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x132,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_40;
  }
  v42 = 0LL;
  Instance = CSnappedWindow::s_CreateInstance(v44, a2, v8, (void **)&v42);
  v9 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x135,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_38;
  }
  v11 = ((__int64 (__fastcall *)(struct IUnknown *))v42->__vftable[3].QueryInterface)(v42);
  if ( ((v11 - 1) & 0xFFFFFFF9) == 0 )
  {
LABEL_37:
    v9 = -2147467259;
    goto LABEL_38;
  }
  v12 = *((_QWORD *)this + 4);
  v13 = *((_QWORD *)this + 5);
  v43 = 0LL;
  *(_QWORD *)&rc.left = 0LL;
  v14 = (struct ISnappedWindow *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v40 = v14;
  v15 = v14;
  if ( v14 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyoutCallback>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISharableItemSelectorFlyoutCallback>((__int64)v14);
    v16 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v15 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISnappedWindowModel>::`vftable';
    if ( v16 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v16 + 8LL))(v16);
    v49 = v15;
    *(_QWORD *)v15 = &CSnappedWindowModel::`vftable';
    *((_QWORD *)v15 + 2) = 0LL;
    *((_QWORD *)v15 + 3) = 0LL;
    *((_QWORD *)v15 + 4) = 0LL;
    *((_QWORD *)v15 + 5) = 0LL;
    *((_QWORD *)v15 + 6) = 0LL;
    *((_QWORD *)v15 + 7) = 0LL;
    *((_QWORD *)v15 + 8) = 0LL;
    v17 = *((_QWORD *)v15 + 2);
    v40 = 0LL;
    if ( v17 != v12 )
    {
      if ( v12 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
        v17 = *((_QWORD *)v15 + 2);
      }
      *((_QWORD *)v15 + 2) = v12;
      if ( v17 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v18 = *((_QWORD *)v15 + 3);
    if ( v18 != v13 )
    {
      if ( v13 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        v18 = *((_QWORD *)v15 + 3);
      }
      *((_QWORD *)v15 + 3) = v13;
      if ( v18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    if ( *((_QWORD *)v15 + 4) )
    {
      v41 = 0LL;
      Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)&v41);
      v41 = (struct ISnappedWindow *)*((_QWORD *)v15 + 4);
      *((_QWORD *)v15 + 4) = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    }
    v19 = CSnappedWindowModel::_EnumSnappedWindows((__int64)v15, 2);
    v9 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x35,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
        (const char *)(unsigned int)v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
      Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v40);
      v15 = *(struct ISnappedWindow **)&rc.left;
    }
    else
    {
      if ( v15 )
        (*(void (__fastcall **)(struct ISnappedWindow *))(*(_QWORD *)v15 + 8LL))(v15);
      *(_QWORD *)&rc.left = v15;
      if ( v15 )
      {
        (*(void (__fastcall **)(struct ISnappedWindow *))(*(_QWORD *)v15 + 16LL))(v15);
        v15 = *(struct ISnappedWindow **)&rc.left;
      }
      v9 = 0;
    }
    if ( v9 >= 0 )
    {
      v20 = (**(__int64 (__fastcall ***)(struct ISnappedWindow *, GUID *, __int64 *))v15)(
              v15,
              &GUID_c3fa9c5f_1c18_451b_8c77_5eba502c4f06,
              &v43);
      v9 = v20;
      if ( v20 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA6,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
          (const char *)(unsigned int)v20);
      v21 = *(_QWORD *)&rc.left;
      if ( *(_QWORD *)&rc.left )
      {
        *(_QWORD *)&rc.left = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      goto LABEL_30;
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v40);
    v9 = -2147024882;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA5,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snappedwindowmodel.cpp",
    (const char *)(unsigned int)v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&rc.left);
LABEL_30:
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x141,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v9);
  }
  else
  {
    pv = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    v22 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *, __int64, LPVOID *))(*(_QWORD *)v43 + 24LL))(
            v43,
            v44,
            2LL,
            &pv);
    v9 = v22;
    if ( v22 >= 0 )
    {
      v23 = (__int64 *)pv;
      v24 = (__int64 *)((char *)pv + 8 * v46);
      while ( v23 != v24 )
      {
        v41 = (struct ISnappedWindow *)*v23;
        v29 = v41;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v41);
        if ( !(unsigned int)SHIsSameObject((struct IUnknown *)v29, v42) )
        {
          v40 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v41);
          v30 = *(_QWORD *)v29;
          v40 = v29;
          v31 = (*(__int64 (__fastcall **)(struct ISnappedWindow *))(v30 + 72))(v29);
          if ( (unsigned __int8)SnapLayoutHelpers::HasComplementaryVerticalEdge(v11, v31, &rc) )
          {
            if ( (((void (__fastcall *)(struct IUnknown *, tagRECT *))v42->__vftable[2].QueryInterface)(v42, &v51),
                  (*(void (__fastcall **)(struct ISnappedWindow *, _DWORD *))(*(_QWORD *)v29 + 48LL))(v29, v52),
                  v33 = SnapLayoutHelpers::ComputeOcclusionErrorThresholdForView(a2, v32),
                  left = rc.left,
                  right = v51.left,
                  rc.left == 2)
              && v51.right - (v52[0] - v33) <= (unsigned int)(2 * v33)
              || rc.left == 3 && v51.left - (v52[2] - v33) <= (unsigned int)(2 * v33) )
            {
              rc = v51;
              if ( left == 2 )
                right = v51.right;
              rc.right = right;
              rc.left = right;
              InflateRect(&rc, 1, 0);
              if ( !CShellSnapComponent::_IsEdgeCompletelyOccluded(
                      (CShellSnapComponent *)((char *)this - 96),
                      (const struct Geometry::CRect *)&rc,
                      (struct ISnappedWindow *)v42,
                      v29) )
              {
                v36 = (__int64 *)(*(__int64 (__fastcall **)(struct ISnappedWindow *, struct ISnappedWindow **))(*(_QWORD *)v29 + 112LL))(
                                   v29,
                                   &v49);
                Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(v36);
                *a3 = (struct IApplicationView *)*v36;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
                v9 = 0;
                goto LABEL_63;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
              break;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
        ++v23;
      }
      if ( pv )
      {
        for ( i = 0LL; i < v46; ++i )
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pv + i);
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v25 = v43;
      v46 = 0LL;
      v48 = 0LL;
      if ( v43 )
      {
        v43 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
      goto LABEL_37;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x144,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v22);
LABEL_63:
    v37 = (__int64 *)pv;
    if ( pv )
    {
      for ( j = 0LL; j < v46; ++j )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37[j]);
        v37 = (__int64 *)pv;
      }
      CoTaskMemFree(v37);
      pv = 0LL;
    }
    v46 = 0LL;
    v48 = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
LABEL_38:
  v26 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v26->Release)(v26);
  }
LABEL_40:
  v27 = v44;
  if ( v44 )
  {
    v44 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v27 + 16LL))(v27);
  }
  return (unsigned int)v9;
}
