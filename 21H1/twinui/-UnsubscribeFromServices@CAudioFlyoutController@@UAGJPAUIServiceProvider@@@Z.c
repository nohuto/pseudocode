/*
 * XREFs of ?UnsubscribeFromServices@CAudioFlyoutController@@UAGJPAUIServiceProvider@@@Z @ 0x103B7210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ @ 0x1011EC57 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?close_reset@?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@SGXPAUwnf_subscription_state_base@23@@Z @ 0x101B657B (-close_reset@-$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1-delet.c)
 */

int __stdcall CAudioFlyoutController::UnsubscribeFromServices(
        CAudioFlyoutController *this,
        struct IServiceProvider *a2)
{
  wil::details *v2; // ecx
  wil::details *v3; // ecx
  int v5; // [esp+Ch] [ebp-8h] BYREF
  int v6; // [esp+10h] [ebp-4h] BYREF

  if ( *((_DWORD *)this + 15) )
  {
    v5 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v5);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &SID_IImmersiveMonitorService,
           &_GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           &v5) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v5 + 16))(
        *(_DWORD *)(*(_DWORD *)v5 + 16),
        v5,
        *((_DWORD *)this + 15));
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v5);
  }
  if ( *((_DWORD *)this + 16) )
  {
    v5 = 0;
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v5);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, SID *, GUID *, int *))a2->QueryService)(
           a2->QueryService,
           a2,
           &SID_ImmersiveShellHookService,
           &_GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &v5) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v5 + 16))(
        *(_DWORD *)(*(_DWORD *)v5 + 16),
        v5,
        *((_DWORD *)this + 16));
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v5);
  }
  v6 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v6);
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, int *))a2->QueryService)(
         a2->QueryService,
         a2,
         &IID_IImmersiveWindowMessageService,
         &_GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v6) >= 0 )
  {
    if ( *((_DWORD *)this + 17) )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v6 + 16))(
        *(_DWORD *)(*(_DWORD *)v6 + 16),
        v6,
        *((_DWORD *)this + 17));
    if ( *((_DWORD *)this + 18) )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v6 + 16))(
        *(_DWORD *)(*(_DWORD *)v6 + 16),
        v6,
        *((_DWORD *)this + 18));
  }
  v2 = (wil::details *)*((_DWORD *)this + 19);
  if ( v2 )
    wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__stdcall *)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned int,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>::close_reset(v2);
  *((_DWORD *)this + 19) = 0;
  v3 = (wil::details *)*((_DWORD *)this + 21);
  if ( v3 )
    wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__stdcall *)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned int,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>::close_reset(v3);
  *((_DWORD *)this + 21) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v6);
  return 0;
}
