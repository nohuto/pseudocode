/*
 * XREFs of ?SubscribeToServices@HostedApplicationExperienceManager@@UAGJPAUIServiceProvider@@@Z @ 0x100E94B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_99399357fac736cf30de9fd18c2c109a___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_99399357fac736cf30de9fd18c2c109a___ @ 0x100EC114 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows.c)
 *     ?_RecoverViews@HostedApplicationExperienceManager@@AAEJPAUIViewEventDispatcherCrashRecovery@@@Z @ 0x100F5517 (-_RecoverViews@HostedApplicationExperienceManager@@AAEJPAUIViewEventDispatcherCrashRecovery@@@Z.c)
 *     ?_RegisterMessages@HostedApplicationExperienceManager@@AAEJPAUIServiceProvider@@@Z @ 0x10105666 (-_RegisterMessages@HostedApplicationExperienceManager@@AAEJPAUIServiceProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

void *__stdcall HostedApplicationExperienceManager::SubscribeToServices(
        HostedApplicationExperienceManager *this,
        struct IServiceProvider *a2)
{
  void *v2; // eax
  void *v3; // esi
  int **v4; // eax
  int *v5; // ebx
  _DWORD **v6; // edi
  HostedApplicationExperienceManager *v7; // edi
  int v8; // eax
  unsigned int (__stdcall *v9)(int); // edi
  int v11; // edx
  int v12; // edx
  int v13; // [esp-4h] [ebp-64h]
  unsigned int v14; // [esp+0h] [ebp-60h]
  const char *v15; // [esp+4h] [ebp-5Ch]
  int v16; // [esp+8h] [ebp-58h]
  _DWORD v17[4]; // [esp+10h] [ebp-50h] BYREF
  struct IServiceProvider *v18; // [esp+20h] [ebp-40h]
  HostedApplicationExperienceManager *v19; // [esp+24h] [ebp-3Ch]
  int v20; // [esp+28h] [ebp-38h] BYREF
  int *v21; // [esp+2Ch] [ebp-34h]
  struct IViewEventDispatcherCrashRecovery *v22; // [esp+30h] [ebp-30h] BYREF
  _DWORD **v23; // [esp+34h] [ebp-2Ch] BYREF
  HSTRING_HEADER hstringHeader; // [esp+38h] [ebp-28h] BYREF
  int v25; // [esp+4Ch] [ebp-14h]
  int v26; // [esp+5Ch] [ebp-4h]
  int retaddr; // [esp+64h] [ebp+4h]

  v23 = 0;
  v19 = this;
  v18 = a2;
  v26 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
  v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, _DWORD ***))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &SID_ViewEventDispatcher,
                 &_GUID_22347704_c4ce_4e82_afeb_c6a00e06cc3a,
                 &v23);
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      289,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v2,
      v14,
      v15,
      v16);
    goto LABEL_13;
  }
  v17[2] = HostedApplicationExperienceManager::OnViewEvent;
  v17[0] = (char *)this - 24;
  v17[3] = 0;
  v4 = (int **)Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_99399357fac736cf30de9fd18c2c109a___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_99399357fac736cf30de9fd18c2c109a___(
                 &v20,
                 v17);
  v5 = *v4;
  v21 = *v4;
  *v4 = 0;
  if ( v20 )
  {
    v13 = v20;
    v20 = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v13);
  }
  LOBYTE(v26) = 1;
  v6 = v23;
  v25 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.HostedFramework",
    0x31u,
    0x30u);
  LOBYTE(v26) = 2;
  v3 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, int *, _DWORD, int, int, int))(*v6)[6])(
                 (*v6)[6],
                 v6,
                 v5,
                 0,
                 v25,
                 17,
                 (int)v19 + 80);
  LOBYTE(v26) = 1;
  v25 = 0;
  if ( (int)v3 < 0 )
  {
    v11 = 305;
  }
  else
  {
    v7 = v19;
    v3 = (void *)HostedApplicationExperienceManager::_RegisterMessages(
                   (HostedApplicationExperienceManager *)((char *)v19 - 24),
                   v18);
    if ( (int)v3 >= 0 )
    {
      v22 = 0;
      LOBYTE(v26) = 3;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
      v3 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IViewEventDispatcherCrashRecovery **))**v23)(
                     **v23,
                     v23,
                     &_GUID_58c1ac38_4edf_4ada_aa81_375958b4c848,
                     &v22);
      if ( (int)v3 < 0 )
      {
        v12 = 310;
      }
      else
      {
        v3 = (void *)HostedApplicationExperienceManager::_RecoverViews(
                       (HostedApplicationExperienceManager *)((char *)v7 - 24),
                       v22);
        if ( (int)v3 >= 0 )
        {
          v3 = 0;
LABEL_9:
          LOBYTE(v26) = 1;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v22);
          goto LABEL_10;
        }
        v12 = 311;
      }
      wil::details::in1diag3::Return_Hr(
        v12,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        v3,
        v14,
        v15,
        v16);
      v5 = v21;
      goto LABEL_9;
    }
    v11 = 307;
  }
  wil::details::in1diag3::Return_Hr(
    v11,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    v3,
    v14,
    v15,
    v16);
  v5 = v21;
LABEL_10:
  LOBYTE(v26) = 0;
  if ( v5 )
  {
    v8 = *v5;
    v21 = 0;
    v9 = *(unsigned int (__stdcall **)(int))(v8 + 8);
    if ( v9 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release((int)v5);
    else
      ((void (__thiscall *)(_DWORD, int *))v9)(*(_DWORD *)(v8 + 8), v5);
  }
LABEL_13:
  v26 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
  return v3;
}
