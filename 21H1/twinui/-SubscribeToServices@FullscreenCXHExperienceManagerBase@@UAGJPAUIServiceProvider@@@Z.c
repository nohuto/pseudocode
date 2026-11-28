/*
 * XREFs of ?SubscribeToServices@FullscreenCXHExperienceManagerBase@@UAGJPAUIServiceProvider@@@Z @ 0x100EC410
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PAVAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@@PAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A7B30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_99399357fac736cf30de9fd18c2c109a___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_99399357fac736cf30de9fd18c2c109a___ @ 0x100EC114 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows.c)
 *     ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MAEJPAUIServiceProvider@@@Z @ 0x100EC550 (-v_OnSubscribeToServices@CredentialResetExperienceManager@@MAEJPAUIServiceProvider@@@Z.c)
 *     ?v_OnSubscribeToServices@OOBEExperienceManager@@MAEJPAUIServiceProvider@@@Z @ 0x100EC690 (-v_OnSubscribeToServices@OOBEExperienceManager@@MAEJPAUIServiceProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall FullscreenCXHExperienceManagerBase::SubscribeToServices(
        FullscreenCXHExperienceManagerBase *this,
        struct IServiceProvider *a2)
{
  void *v2; // eax
  void *v3; // esi
  int *v4; // eax
  int v5; // esi
  int v6; // eax
  void *v7; // eax
  void *v8; // edi
  OOBEExperienceManager *v9; // ecx
  int (__thiscall *v10)(CredentialResetExperienceManager *__hidden, struct IServiceProvider *); // edi
  void *v11; // eax
  unsigned int (__stdcall *v12)(int); // ebx
  unsigned int v14; // [esp+0h] [ebp-34h]
  const char *v15; // [esp+4h] [ebp-30h]
  int v16; // [esp+8h] [ebp-2Ch]
  _DWORD v17[4]; // [esp+10h] [ebp-24h] BYREF
  int v18; // [esp+20h] [ebp-14h]
  int v19[3]; // [esp+24h] [ebp-10h] BYREF
  int v20; // [esp+30h] [ebp-4h]
  int retaddr; // [esp+38h] [ebp+4h]

  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 21);
  v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &SID_ViewEventDispatcher,
                 &_GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
                 (char *)this + 84);
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      27,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      v2,
      v14,
      v15,
      v16);
    return v3;
  }
  v17[3] = 0;
  v17[0] = (char *)this - 20;
  v17[2] = FullscreenCXHExperienceManagerBase::_OnViewEvent;
  v4 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_99399357fac736cf30de9fd18c2c109a___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____lambda_99399357fac736cf30de9fd18c2c109a___(
         v19,
         v17);
  v5 = *v4;
  *v4 = 0;
  v6 = v19[0];
  v18 = v5;
  if ( v19[0] )
  {
    v19[0] = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v6);
  }
  v20 = 0;
  v7 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD, _DWORD, char *))(**((_DWORD **)this + 21) + 24))(
                 *(_DWORD *)(**((_DWORD **)this + 21) + 24),
                 *((_DWORD *)this + 21),
                 v5,
                 0,
                 *((_DWORD *)this + 31),
                 (char *)this + 92);
  v8 = v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      29,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      v7,
      v14,
      v15,
      v16);
LABEL_19:
    v5 = v18;
    goto LABEL_9;
  }
  v9 = (FullscreenCXHExperienceManagerBase *)((char *)this - 20);
  v10 = *(int (__thiscall **)(CredentialResetExperienceManager *__hidden, struct IServiceProvider *))(*((_DWORD *)this - 5) + 40);
  if ( v10 == OOBEExperienceManager::v_OnSubscribeToServices )
  {
    v11 = (void *)OOBEExperienceManager::v_OnSubscribeToServices(v9, a2);
  }
  else if ( v10 == CredentialResetExperienceManager::v_OnSubscribeToServices )
  {
    v11 = (void *)CredentialResetExperienceManager::v_OnSubscribeToServices(v9, a2);
  }
  else
  {
    v11 = (void *)v10((FullscreenCXHExperienceManagerBase *)((char *)this - 20), a2);
  }
  v8 = v11;
  if ( (int)v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      30,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      v11,
      v14,
      v15,
      v16);
    goto LABEL_19;
  }
  v8 = 0;
LABEL_9:
  v20 = -1;
  if ( v5 )
  {
    v12 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v5 + 8);
    if ( v12 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem *,IInspectable *>>::Release(v5);
    else
      ((void (__thiscall *)(_DWORD, int))v12)(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  }
  return v8;
}
