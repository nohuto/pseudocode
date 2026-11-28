/*
 * XREFs of ?SubscribeToServices@SttExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x100EC170
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?QueryService@CImmersiveMonitorManager@@EAGJPAUHMONITOR__@@ABU_GUID@@1PAPAX@Z @ 0x100A3630 (-QueryService@CImmersiveMonitorManager@@EAGJPAUHMONITOR__@@ABU_GUID@@1PAPAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x100AB7F7 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QAEAAV012@P.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_99399357fac736cf30de9fd18c2c109a___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_99399357fac736cf30de9fd18c2c109a___ @ 0x100EC114 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows.c)
 *     ?RegisterForLayoutChanges@CLayoutManager@@UAGJKPAUIImmersiveLayoutChanges@@PAK@Z @ 0x100FFD40 (-RegisterForLayoutChanges@CLayoutManager@@UAGJKPAUIImmersiveLayoutChanges@@PAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__stdcall SttExperienceManager::SubscribeToServices(SttExperienceManager *this, struct IServiceProvider *a2)
{
  int v2; // edi
  void *v3; // eax
  void *v4; // esi
  int *v5; // eax
  int v6; // esi
  int v7; // ebx
  int v8; // eax
  void *v9; // ebx
  CImmersiveMonitorManager *v10; // eax
  HRESULT Service; // eax
  CLayoutManager *v12; // edx
  int (__stdcall *v13)(CLayoutManager *__hidden, unsigned int, struct IImmersiveLayoutChanges *, unsigned int *); // edi
  int v14; // eax
  int *v15; // eax
  int v16; // edi
  const unsigned __int16 *v17; // ebx
  int v18; // eax
  void *v19; // eax
  const unsigned __int16 *v20; // eax
  unsigned int (__stdcall *v21)(int); // edi
  int v23; // edx
  int v24; // edx
  CImmersiveMonitorManager *v25; // [esp+30h] [ebp-94h]
  struct IImmersiveLayoutChanges *v26; // [esp+3Ch] [ebp-88h]
  void **v27; // [esp+40h] [ebp-84h]
  unsigned int *v28; // [esp+40h] [ebp-84h]
  int v29; // [esp+40h] [ebp-84h]
  CImmersiveMonitorManager *v30; // [esp+40h] [ebp-84h]
  const unsigned __int16 *v31; // [esp+44h] [ebp-80h]
  const unsigned __int16 *v32; // [esp+44h] [ebp-80h]
  unsigned int v33; // [esp+44h] [ebp-80h]
  char *v34; // [esp+48h] [ebp-7Ch]
  char *v35; // [esp+48h] [ebp-7Ch]
  const char *v36; // [esp+48h] [ebp-7Ch]
  int v37; // [esp+4Ch] [ebp-78h]
  CImmersiveMonitorManager *v38; // [esp+54h] [ebp-70h] BYREF
  const unsigned __int16 *v39; // [esp+58h] [ebp-6Ch]
  SttExperienceManager *v40; // [esp+5Ch] [ebp-68h]
  CImmersiveMonitorManager *v41; // [esp+60h] [ebp-64h] BYREF
  int v42; // [esp+64h] [ebp-60h]
  int v43; // [esp+68h] [ebp-5Ch] BYREF
  _DWORD v44[4]; // [esp+6Ch] [ebp-58h] BYREF
  _DWORD v45[5]; // [esp+7Ch] [ebp-48h] BYREF
  HSTRING_HEADER v46; // [esp+90h] [ebp-34h] BYREF
  HSTRING_HEADER v47; // [esp+A8h] [ebp-1Ch] BYREF
  int retaddr; // [esp+C8h] [ebp+4h]

  v40 = this;
  v38 = (CImmersiveMonitorManager *)a2;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (int *)this + 21,
    (int)a2);
  v2 = *((_DWORD *)this + 21);
  v39 = (const unsigned __int16 *)((char *)this + 92);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 23);
  v3 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, GUID *, char *))(*(_DWORD *)v2 + 12))(
                 *(_DWORD *)(*(_DWORD *)v2 + 12),
                 v2,
                 &SID_ViewEventDispatcher,
                 &_GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
                 (char *)this + 92);
  v4 = v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      864,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      v3,
      (unsigned int)v31,
      v34,
      v37);
    return v4;
  }
  v44[2] = SttExperienceManager::OnViewEvent;
  v44[0] = (char *)this - 24;
  v44[3] = 0;
  v5 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_99399357fac736cf30de9fd18c2c109a___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_99399357fac736cf30de9fd18c2c109a___(
         &v43,
         v44);
  v6 = *v5;
  *v5 = 0;
  v42 = v6;
  if ( v43 )
  {
    v29 = v43;
    v43 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v29);
  }
  v7 = *((_DWORD *)this + 23);
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         &v46,
         (PCWSTR *)&c_AppId,
         v39,
         v31,
         (unsigned __int16 **)v34);
  v9 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD, _DWORD, int))(*(_DWORD *)v7 + 24))(
                 *(_DWORD *)(*(_DWORD *)v7 + 24),
                 v7,
                 v6,
                 *(_DWORD *)(v8 + 20),
                 0,
                 (int)v40 + 112);
  if ( (int)v9 < 0 )
  {
    v23 = 877;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      v23,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      v9,
      (unsigned int)v32,
      v35,
      v37);
    v6 = v42;
    goto LABEL_21;
  }
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)v40 + 17);
  v9 = (void *)(*(int (__thiscall **)(_DWORD, CImmersiveMonitorManager *, GUID *, GUID *, int))(*(_DWORD *)v38 + 12))(
                 *(_DWORD *)(*(_DWORD *)v38 + 12),
                 v38,
                 &_GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
                 &_GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
                 (int)v40 + 68);
  if ( (int)v9 < 0 )
  {
    v23 = 880;
    goto LABEL_28;
  }
  v41 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v41);
  v9 = (void *)(*(int (__thiscall **)(_DWORD, CImmersiveMonitorManager *, SID *, GUID *, CImmersiveMonitorManager **))(*(_DWORD *)v38 + 12))(
                 *(_DWORD *)(*(_DWORD *)v38 + 12),
                 v38,
                 &SID_IImmersiveMonitorService,
                 &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                 &v41);
  if ( (int)v9 < 0 )
  {
    v24 = 884;
  }
  else
  {
    v38 = v41;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v40 + 19);
    v27 = (void **)((char *)v40 + 76);
    v25 = v38;
    v10 = *(CImmersiveMonitorManager **)(*(_DWORD *)v38 + 36);
    v38 = v10;
    if ( v10 == (CImmersiveMonitorManager *)CImmersiveMonitorManager::QueryService )
      Service = CImmersiveMonitorManager::QueryService(
                  v25,
                  0,
                  (const struct _GUID *)&SID_ImmersiveLayout,
                  &_GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                  v27);
    else
      Service = ((int (__thiscall *)(CImmersiveMonitorManager *, CImmersiveMonitorManager *, _DWORD, SID *, GUID *, void **))v38)(
                  v10,
                  v25,
                  0,
                  &SID_ImmersiveLayout,
                  &_GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                  v27);
    v9 = (void *)Service;
    if ( Service < 0 )
    {
      v24 = 885;
    }
    else
    {
      v12 = (CLayoutManager *)*((_DWORD *)v40 + 19);
      v28 = (unsigned int *)((char *)v40 + 100);
      v26 = v40 != (SttExperienceManager *)24 ? (SttExperienceManager *)((char *)v40 + 36) : 0;
      v13 = *(int (__stdcall **)(CLayoutManager *__hidden, unsigned int, struct IImmersiveLayoutChanges *, unsigned int *))(*(_DWORD *)v12 + 20);
      if ( v13 == CLayoutManager::RegisterForLayoutChanges )
        v14 = CLayoutManager::RegisterForLayoutChanges(v12, 0xAu, v26, v28);
      else
        v14 = ((int (__thiscall *)(int (__stdcall *)(CLayoutManager *__hidden, unsigned int, struct IImmersiveLayoutChanges *, unsigned int *), CLayoutManager *, int, struct IImmersiveLayoutChanges *, unsigned int *))v13)(
                v13,
                v12,
                10,
                v26,
                v28);
      v9 = (void *)v14;
      if ( v14 >= 0 )
      {
        v45[0] = v44[0];
        v45[2] = SttExperienceManager::OnPluginAppViewEvent;
        v45[3] = 0;
        v15 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_99399357fac736cf30de9fd18c2c109a___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_99399357fac736cf30de9fd18c2c109a___(
                (int *)&v38,
                v45);
        v16 = *v15;
        *v15 = 0;
        if ( v38 )
        {
          v30 = v38;
          v38 = 0;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release((int)v30);
        }
        v39 = *(const unsigned __int16 **)v39;
        v17 = v39;
        v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &v47,
                (PCWSTR *)&c_PluginAppId,
                v39,
                v32,
                (unsigned __int16 **)v35);
        v19 = (void *)(*(int (__thiscall **)(_DWORD, const unsigned __int16 *, int, _DWORD, _DWORD, int))(*(_DWORD *)v17 + 24))(
                        *(_DWORD *)(*(_DWORD *)v17 + 24),
                        v39,
                        v16,
                        *(_DWORD *)(v18 + 20),
                        0,
                        (int)v40 + 200);
        if ( (int)v19 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
            v19,
            v33,
            v36,
            v37);
          v6 = v42;
        }
        v9 = 0;
        if ( v16 )
        {
          v20 = *(const unsigned __int16 **)(*(_DWORD *)v16 + 8);
          v39 = v20;
          if ( v20 == (const unsigned __int16 *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v16);
          else
            ((void (__thiscall *)(const unsigned __int16 *, int))v39)(v20, v16);
        }
        goto LABEL_20;
      }
      v24 = 892;
    }
  }
  wil::details::in1diag3::Return_Hr(
    v24,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
    v9,
    (unsigned int)v32,
    v35,
    v37);
  v6 = v42;
LABEL_20:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v41);
LABEL_21:
  if ( v6 )
  {
    v21 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v6 + 8);
    if ( v21 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v6);
    else
      ((void (__thiscall *)(_DWORD, int))v21)(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v9;
}
