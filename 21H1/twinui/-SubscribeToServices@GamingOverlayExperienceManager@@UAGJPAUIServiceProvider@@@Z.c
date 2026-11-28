/*
 * XREFs of ?SubscribeToServices@GamingOverlayExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x100EA620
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
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void *__stdcall GamingOverlayExperienceManager::SubscribeToServices(
        GamingOverlayExperienceManager *this,
        struct IServiceProvider *a2)
{
  void *v2; // eax
  void *v3; // edi
  int v4; // edx
  CImmersiveMonitorManager *v5; // edi
  char *v6; // esi
  HRESULT (__stdcall *v7)(CImmersiveMonitorManager *, HMONITOR, const struct _GUID *, const struct _GUID *, void **); // eax
  HRESULT Service; // eax
  CLayoutManager *v9; // edx
  int (__stdcall *v10)(CLayoutManager *__hidden, unsigned int, struct IImmersiveLayoutChanges *, unsigned int *); // esi
  int v11; // eax
  int v12; // edi
  int *v13; // eax
  int v14; // esi
  int v15; // ebx
  int v16; // eax
  void *v17; // eax
  unsigned int (__stdcall *v18)(int); // ebx
  struct IImmersiveLayoutChanges *v20; // [esp+50h] [ebp-60h]
  void **v21; // [esp+54h] [ebp-5Ch]
  unsigned int *v22; // [esp+54h] [ebp-5Ch]
  int v23; // [esp+54h] [ebp-5Ch]
  const unsigned __int16 *v24; // [esp+58h] [ebp-58h]
  unsigned int v25; // [esp+58h] [ebp-58h]
  char *v26; // [esp+5Ch] [ebp-54h]
  const char *v27; // [esp+5Ch] [ebp-54h]
  int v28; // [esp+60h] [ebp-50h]
  struct IServiceProvider *v29; // [esp+68h] [ebp-48h] BYREF
  CImmersiveMonitorManager *v30; // [esp+6Ch] [ebp-44h] BYREF
  GamingOverlayExperienceManager *v31; // [esp+70h] [ebp-40h] BYREF
  void (__stdcall *v32)(LPCRITICAL_SECTION); // [esp+74h] [ebp-3Ch] BYREF
  int v33; // [esp+78h] [ebp-38h]
  GamingOverlayExperienceManager *v34; // [esp+7Ch] [ebp-34h]
  _DWORD v35[5]; // [esp+80h] [ebp-30h] BYREF
  HSTRING_HEADER v36; // [esp+94h] [ebp-1Ch] BYREF
  int retaddr; // [esp+B4h] [ebp+4h]

  v31 = this;
  v29 = a2;
  v34 = (GamingOverlayExperienceManager *)((char *)this + 120);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 120));
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    (int *)this + 22,
    (int)a2);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 18);
  v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &_GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
                 &_GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
                 (char *)this + 72);
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      2953,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      v2,
      (unsigned int)v24,
      v26,
      v28);
    goto LABEL_28;
  }
  v30 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v30);
  v3 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, CImmersiveMonitorManager **))v29->QueryService)(
                 v29->QueryService,
                 v29,
                 &SID_IImmersiveMonitorService,
                 &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                 &v30);
  if ( (int)v3 >= 0 )
  {
    v5 = v30;
    v6 = (char *)this + 80;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 20);
    v21 = (void **)((char *)this + 80);
    v7 = *(HRESULT (__stdcall **)(CImmersiveMonitorManager *, HMONITOR, const struct _GUID *, const struct _GUID *, void **))(*(_DWORD *)v5 + 36);
    v29 = (struct IServiceProvider *)v7;
    if ( v7 == CImmersiveMonitorManager::QueryService )
      Service = CImmersiveMonitorManager::QueryService(
                  v5,
                  0,
                  (const struct _GUID *)&SID_ImmersiveLayout,
                  &_GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                  v21);
    else
      Service = ((int (__thiscall *)(HRESULT (__stdcall *)(CImmersiveMonitorManager *, HMONITOR, const struct _GUID *, const struct _GUID *, void **), CImmersiveMonitorManager *, _DWORD, SID *, GUID *, void **))v29)(
                  v7,
                  v5,
                  0,
                  &SID_ImmersiveLayout,
                  &_GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                  v21);
    v3 = (void *)Service;
    if ( Service >= 0 )
    {
      v9 = *(CLayoutManager **)v6;
      v22 = (unsigned int *)((char *)this + 100);
      v20 = this != (GamingOverlayExperienceManager *)24 ? (GamingOverlayExperienceManager *)((char *)this + 36) : 0;
      v10 = *(int (__stdcall **)(CLayoutManager *__hidden, unsigned int, struct IImmersiveLayoutChanges *, unsigned int *))(**(_DWORD **)v6 + 20);
      if ( v10 == CLayoutManager::RegisterForLayoutChanges )
        v11 = CLayoutManager::RegisterForLayoutChanges(v9, 0xAu, v20, v22);
      else
        v11 = ((int (__thiscall *)(int (__stdcall *)(CLayoutManager *__hidden, unsigned int, struct IImmersiveLayoutChanges *, unsigned int *), CLayoutManager *, int, struct IImmersiveLayoutChanges *, unsigned int *))v10)(
                v10,
                v9,
                10,
                v20,
                v22);
      v3 = (void *)v11;
      if ( v11 >= 0 )
      {
        v12 = *((_DWORD *)this + 22);
        Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 23);
        v3 = (void *)(*(int (__thiscall **)(_DWORD, int, GUID *, GUID *, char *))(*(_DWORD *)v12 + 12))(
                       *(_DWORD *)(*(_DWORD *)v12 + 12),
                       v12,
                       &SID_ViewEventDispatcher,
                       &_GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
                       (char *)this + 92);
        if ( (int)v3 >= 0 )
        {
          v35[2] = GamingOverlayExperienceManager::OnViewEvent;
          v35[0] = (char *)this - 24;
          v35[3] = 0;
          v13 = (int *)Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_99399357fac736cf30de9fd18c2c109a___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_99399357fac736cf30de9fd18c2c109a___(
                         &v29,
                         v35);
          v14 = *v13;
          *v13 = 0;
          v33 = v14;
          if ( v29 )
          {
            v23 = (int)v29;
            v29 = 0;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v23);
          }
          v15 = *((_DWORD *)this + 23);
          v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                  &v36,
                  (PCWSTR *)&c_GamingOverlayAppId,
                  (const unsigned __int16 *)v32,
                  v24,
                  (unsigned __int16 **)v26);
          v17 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD, _DWORD, int))(*(_DWORD *)v15 + 24))(
                          *(_DWORD *)(*(_DWORD *)v15 + 24),
                          v15,
                          v14,
                          *(_DWORD *)(v16 + 20),
                          0,
                          (int)v31 + 112);
          v3 = v17;
          if ( (int)v17 >= 0 )
          {
            v3 = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              2984,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
              v17,
              v25,
              v27,
              v28);
            v14 = v33;
          }
          if ( v14 )
          {
            v18 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v14 + 8);
            if ( v18 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v14);
            else
              ((void (__thiscall *)(_DWORD, int))v18)(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
          }
          goto LABEL_27;
        }
        v4 = 2971;
      }
      else
      {
        v4 = 2965;
      }
    }
    else
    {
      v4 = 2958;
    }
  }
  else
  {
    v4 = 2957;
  }
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    v3,
    (unsigned int)v24,
    v26,
    v28);
LABEL_27:
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v30);
LABEL_28:
  if ( v34 )
  {
    v32 = LeaveCriticalSection;
    v31 = v34;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v32, &v31);
  }
  return v3;
}
