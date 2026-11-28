/*
 * XREFs of ?_OnViewEvent@FullscreenCXHExperienceManagerBase@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x102FFB80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_76a6775afb32c878d838fda811b8a431___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_76a6775afb32c878d838fda811b8a431___ @ 0x101B6A15 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__std_ea_101B6A15.c)
 *     ?_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AAEJPAPAUIImmersiveLayout@@@Z @ 0x102FF889 (-_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AAEJPAPAUIImmersiveLayout@@@Z.c)
 */

void *__thiscall FullscreenCXHExperienceManagerBase::_OnViewEvent(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *a3)
{
  int v4; // eax
  void *v5; // eax
  void *LayoutManager; // esi
  void *v8; // eax
  int *v9; // eax
  int v10; // esi
  int v11; // eax
  void *v12; // eax
  int v13; // edx
  struct IImmersiveLayout *v14; // esi
  int v15; // ebx
  int v16; // eax
  void *v17; // eax
  struct IImmersiveLayout *v18; // esi
  int v19; // ebx
  int v20; // eax
  RTL_SRWLOCK *v21; // ebx
  RTL_SRWLOCK *v22; // edi
  int *v23; // ebx
  void *v24; // eax
  int v25; // edi
  int v26; // ebx
  int v27; // eax
  void *v28; // eax
  void *v29; // eax
  HWND Ptr; // ecx
  void *v31; // eax
  RTL_SRWLOCK *v32; // [esp-4h] [ebp-88h]
  LPARAM v33; // [esp+0h] [ebp-84h]
  int v34; // [esp+8h] [ebp-7Ch]
  _DWORD v35[6]; // [esp+10h] [ebp-74h] BYREF
  void (__stdcall *v36)(PSRWLOCK); // [esp+28h] [ebp-5Ch] BYREF
  RTL_SRWLOCK *v37; // [esp+2Ch] [ebp-58h] BYREF
  void (__stdcall *v38)(PSRWLOCK); // [esp+30h] [ebp-54h] BYREF
  RTL_SRWLOCK *v39; // [esp+34h] [ebp-50h] BYREF
  void (__stdcall *v40)(PSRWLOCK); // [esp+38h] [ebp-4Ch] BYREF
  RTL_SRWLOCK *v41; // [esp+3Ch] [ebp-48h] BYREF
  int v42; // [esp+40h] [ebp-44h] BYREF
  int v43; // [esp+44h] [ebp-40h] BYREF
  int v44; // [esp+48h] [ebp-3Ch] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v45; // [esp+4Ch] [ebp-38h]
  int v46; // [esp+50h] [ebp-34h] BYREF
  int v47; // [esp+54h] [ebp-30h] BYREF
  int v48; // [esp+58h] [ebp-2Ch] BYREF
  struct IImmersiveLayout *v49; // [esp+5Ch] [ebp-28h] BYREF
  RTL_SRWLOCK *v50; // [esp+60h] [ebp-24h]
  _BYTE v51[28]; // [esp+64h] [ebp-20h] BYREF
  int v52; // [esp+80h] [ebp-4h]
  void *retaddr; // [esp+88h] [ebp+4h]

  v50 = this;
  v4 = *(_DWORD *)a3;
  v45 = a2;
  v5 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *, int *))(v4 + 24))(
                 *(_DWORD *)(v4 + 24),
                 a3,
                 &v42);
  LayoutManager = v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      144,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      v5,
      v33,
      (const char *)HIDWORD(v33),
      v34);
    return LayoutManager;
  }
  if ( v42 )
  {
    if ( v42 == 4 )
    {
      (*((void (__thiscall **)(RTL_SRWLOCK *))this->Ptr + 9))(this);
      v46 = 0;
      v52 = 6;
      AcquireSRWLockShared(this + 20);
      v35[4] = this + 20;
      LOBYTE(v52) = 7;
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v46, (int *)&this[21]);
      LOBYTE(v52) = 8;
      if ( this != (RTL_SRWLOCK *)-80 )
      {
        v37 = this + 20;
        v36 = ReleaseSRWLockShared;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v36, &v37);
      }
      LOBYTE(v52) = 6;
      if ( v46 )
      {
        v29 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v46 + 16))(*(_DWORD *)(*(_DWORD *)v46 + 16), v46);
        if ( (int)v29 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
            v29,
            v33,
            (const char *)HIDWORD(v33),
            v34);
      }
      Ptr = (HWND)this[33].Ptr;
      if ( Ptr )
      {
        this[33].Ptr = 0;
        PostMessageW(Ptr, 0x10u, 0LL, v33);
      }
      if ( this[35].Ptr )
        SetEvent(this[35].Ptr);
      v47 = 0;
      LOBYTE(v52) = 9;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v47);
      v31 = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, int *))v45)(
                      **(_DWORD **)v45,
                      v45,
                      &_GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
                      &v47);
      LayoutManager = v31;
      if ( (int)v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          208,
          (int)retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          v31,
          v33,
          (const char *)HIDWORD(v33),
          v34);
        LOBYTE(v52) = 6;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v47);
        v52 = -1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v46);
        return LayoutManager;
      }
      (*(void (__thiscall **)(_DWORD, int, PVOID, PVOID))(*(_DWORD *)v47 + 44))(
        *(_DWORD *)(*(_DWORD *)v47 + 44),
        v47,
        this[30].Ptr,
        this[31].Ptr);
      LOBYTE(v52) = 6;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v47);
      v52 = -1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v46);
    }
  }
  else
  {
    v48 = 0;
    v52 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v48);
    v8 = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, int *))a2)(
                   **(_DWORD **)a2,
                   a2,
                   &_GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
                   &v48);
    LayoutManager = v8;
    if ( (int)v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        148,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        v8,
        v33,
        (const char *)HIDWORD(v33),
        v34);
LABEL_33:
      v52 = -1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v48);
      return LayoutManager;
    }
    v35[3] = 0;
    v35[0] = this;
    v35[2] = FullscreenCXHExperienceManagerBase::_OnClientWindowReadyForPresentationChanged;
    v9 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_76a6775afb32c878d838fda811b8a431___1_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState___Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____lambda_76a6775afb32c878d838fda811b8a431___(
           &v44,
           v35);
    v10 = *v9;
    v43 = *v9;
    *v9 = 0;
    v11 = v44;
    if ( v44 )
    {
      v44 = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v11);
    }
    LOBYTE(v52) = 1;
    v12 = (void *)(*(int (__thiscall **)(_DWORD, int, int, RTL_SRWLOCK *))(*(_DWORD *)v48 + 40))(
                    *(_DWORD *)(*(_DWORD *)v48 + 40),
                    v48,
                    v10,
                    this + 30);
    LayoutManager = v12;
    if ( (int)v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        152,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        v12,
        v33,
        (const char *)HIDWORD(v33),
        v34);
LABEL_32:
      LOBYTE(v52) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v43);
      goto LABEL_33;
    }
    v49 = 0;
    LOBYTE(v52) = 2;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v49);
    LayoutManager = FullscreenCXHExperienceManagerBase::_GetLayoutManager(this, &v49);
    if ( (int)LayoutManager < 0 )
    {
      v13 = 156;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        v13,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        LayoutManager,
        v33,
        (const char *)HIDWORD(v33),
        v34);
LABEL_31:
      LOBYTE(v52) = 1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v49);
      goto LABEL_32;
    }
    if ( !this[32].Ptr )
    {
      v14 = v49;
      v32 = this + 32;
      v15 = *(_DWORD *)v49;
      v16 = (*((int (__thiscall **)(RTL_SRWLOCK *, unsigned int, RTL_SRWLOCK *))v50->Ptr + 5))(
              v50,
              v50 != 0 ? (unsigned int)&v50[14] : 0,
              v32);
      v17 = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveLayout *, int))(v15 + 20))(
                      *(_DWORD *)(v15 + 20),
                      v14,
                      v16);
      if ( (int)v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          v17,
          v33,
          (const char *)HIDWORD(v33),
          v34);
    }
    v18 = v49;
    v19 = *(_DWORD *)v49;
    v20 = (*((int (__thiscall **)(RTL_SRWLOCK *, _BYTE *))v50->Ptr + 5))(v50, v51);
    LayoutManager = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveLayout *, int))(v19 + 28))(
                              *(_DWORD *)(v19 + 28),
                              v18,
                              v20);
    if ( (int)LayoutManager < 0 )
    {
      v13 = 164;
      goto LABEL_30;
    }
    v21 = v50;
    v22 = v50 + 24;
    AcquireSRWLockExclusive(v50 + 24);
    v35[5] = v22;
    v23 = (int *)&v21[25];
    LOBYTE(v52) = 3;
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(v23);
    v24 = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, int *))v45)(
                    **(_DWORD **)v45,
                    v45,
                    &_GUID_6d043cea_6cdf_43a3_b9d0_d755297c11d2,
                    v23);
    LayoutManager = v24;
    if ( (int)v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        167,
        (int)retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        v24,
        v33,
        (const char *)HIDWORD(v33),
        v34);
      LOBYTE(v52) = 4;
      if ( v22 )
      {
        v41 = v22;
        v40 = ReleaseSRWLockExclusive;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v40, &v41);
      }
      LOBYTE(v52) = 2;
      goto LABEL_31;
    }
    LOBYTE(v52) = 5;
    if ( v22 )
    {
      v39 = v22;
      v38 = ReleaseSRWLockExclusive;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v38, &v39);
    }
    LOBYTE(v52) = 2;
    LayoutManager = (void *)(*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)*v23 + 16))(
                              *(_DWORD *)(*(_DWORD *)*v23 + 16),
                              *v23,
                              v51);
    if ( (int)LayoutManager < 0 )
    {
      v13 = 169;
      goto LABEL_30;
    }
    v25 = *v23;
    v26 = *(_DWORD *)*v23;
    v27 = (*((int (__thiscall **)(RTL_SRWLOCK *))v50->Ptr + 5))(v50);
    LayoutManager = (void *)(*(int (__thiscall **)(_DWORD, int, int))(v26 + 20))(*(_DWORD *)(v26 + 20), v25, v27);
    if ( (int)LayoutManager < 0 )
    {
      v13 = 170;
      goto LABEL_30;
    }
    LayoutManager = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, int))(*(_DWORD *)v45 + 196))(
                              *(_DWORD *)(*(_DWORD *)v45 + 196),
                              v45,
                              4);
    if ( (int)LayoutManager < 0 )
    {
      v13 = 173;
      goto LABEL_30;
    }
    v28 = (void *)(*((int (__thiscall **)(RTL_SRWLOCK *))v50->Ptr + 8))(v50);
    if ( (int)v28 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        v28,
        v33,
        (const char *)HIDWORD(v33),
        v34);
    LOBYTE(v52) = 1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v49);
    LOBYTE(v52) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v43);
    v52 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v48);
  }
  return 0;
}
