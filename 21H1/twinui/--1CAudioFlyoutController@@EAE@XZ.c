/*
 * XREFs of ??1CAudioFlyoutController@@EAE@XZ @ 0x103B6E1E
 * Callers:
 *     ??_ECAudioFlyoutController@@EAEPAXI@Z @ 0x103B702C (--_ECAudioFlyoutController@@EAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 *     ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x101B65A0 (-delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z.c)
 *     ??1CHardwareButtonFlyout@@QAE@XZ @ 0x103BFEFE (--1CHardwareButtonFlyout@@QAE@XZ.c)
 */

void __thiscall CAudioFlyoutController::~CAudioFlyoutController(CAudioFlyoutController *this)
{
  CHardwareButtonFlyout *v2; // edi
  struct wil::details::wnf_subscription_state_base *v3; // [esp+0h] [ebp-2Ch]
  void (__stdcall *v4)(wil::details *, struct wil::details::wnf_subscription_state_base *); // [esp+10h] [ebp-1Ch] BYREF
  int v5; // [esp+14h] [ebp-18h] BYREF
  void (__stdcall *v6)(wil::details *, struct wil::details::wnf_subscription_state_base *); // [esp+18h] [ebp-14h] BYREF
  _DWORD v7[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v8; // [esp+28h] [ebp-4h]

  v2 = (CHardwareButtonFlyout *)*((_DWORD *)this + 17);
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IAudioFlyoutController>::`vftable';
  *((_DWORD *)this + 3) = &CAudioFlyoutController::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 4) = &CAudioFlyoutController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 11) = &CAudioFlyoutController::`vftable'{for `IImmersiveMonitorNotification'};
  *((_DWORD *)this + 12) = &CAudioFlyoutController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IAudioFlyoutController>'};
  *((_DWORD *)this + 13) = &CAudioFlyoutController::`vftable'{for `IImmersiveWindowMessageNotification'};
  *((_DWORD *)this + 14) = &CAudioFlyoutController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAudioFlyoutController>'};
  if ( v2 )
  {
    CHardwareButtonFlyout::~CHardwareButtonFlyout(v2);
    operator delete(v2);
  }
  v8 = 0;
  if ( *((_DWORD *)this + 24) )
    wil::details::delete_wnf_subscription_state(*((wil::details **)this + 24), v3);
  v8 = 1;
  if ( *((_DWORD *)this + 23) )
  {
    v7[0] = *((_DWORD *)this + 23);
    v6 = wil::details::delete_wnf_subscription_state;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, v7);
  }
  v8 = 2;
  if ( *((_DWORD *)this + 22) )
  {
    v5 = *((_DWORD *)this + 22);
    v4 = wil::details::delete_wnf_subscription_state;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  *((_DWORD *)this + 16) = -1073741823;
  v8 = 4;
  CImmersiveShellComponent::~CImmersiveShellComponent((CAudioFlyoutController *)((char *)this + 12));
  v8 = -1;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 2);
}
