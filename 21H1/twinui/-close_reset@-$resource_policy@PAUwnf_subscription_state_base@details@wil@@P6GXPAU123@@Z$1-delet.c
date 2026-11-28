/*
 * XREFs of ?close_reset@?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@SGXPAUwnf_subscription_state_base@23@@Z @ 0x101B657B
 * Callers:
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QAEJXZ @ 0x100EA92D (-RuntimeClassInitialize@CAudioFlyoutController@@QAEJXZ.c)
 *     ?RuntimeClassInitialize@LauncherContract@@QAEJPAUIShellTargetingContractManager@@PAUIImmersiveMonitorManager@@@Z @ 0x100EB730 (-RuntimeClassInitialize@LauncherContract@@QAEJPAUIShellTargetingContractManager@@PAUIImmersiveMo.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AAEJXZ @ 0x100EB809 (-_SubscribeToWNF@CEdgeUiManager@@AAEJXZ.c)
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AAEJXZ @ 0x100ECB2C (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AAEJXZ.c)
 *     ??0CPlayToReceiverManager@@QAE@XZ @ 0x101161BC (--0CPlayToReceiverManager@@QAE@XZ.c)
 *     ?UnsubscribeFromServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z @ 0x10234180 (-UnsubscribeFromServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?Destroy@LauncherContract@@UAGXXZ @ 0x10382B50 (-Destroy@LauncherContract@@UAGXXZ.c)
 *     ?UnsubscribeFromServices@StoreFrontHelper@@UAGJPAUIServiceProvider@@@Z @ 0x103A91E0 (-UnsubscribeFromServices@StoreFrontHelper@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?NotifyCameraStateChange@CAudioFlyoutController@@UAGJXZ @ 0x103B70E0 (-NotifyCameraStateChange@CAudioFlyoutController@@UAGJXZ.c)
 *     ?UnsubscribeFromServices@CAudioFlyoutController@@UAGJPAUIServiceProvider@@@Z @ 0x103B7210 (-UnsubscribeFromServices@CAudioFlyoutController@@UAGJPAUIServiceProvider@@@Z.c)
 *     ??1CHardwareButtonFlyout@@QAE@XZ @ 0x103BFEFE (--1CHardwareButtonFlyout@@QAE@XZ.c)
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AAEJXZ @ 0x103C29A3 (-_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AAEJXZ.c)
 * Callees:
 *     ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x101B65A0 (-delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z.c)
 */

void __thiscall wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__stdcall *)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned int,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>::close_reset(
        wil::details *this)
{
  DWORD LastError; // esi
  struct wil::details::wnf_subscription_state_base *v3; // [esp+0h] [ebp-8h]

  LastError = GetLastError();
  wil::details::delete_wnf_subscription_state(this, v3);
  SetLastError(LastError);
}
