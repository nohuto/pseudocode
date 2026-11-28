/*
 * XREFs of ?NotifyCameraStateChange@CAudioFlyoutController@@UAGJXZ @ 0x103B70E0
 * Callers:
 *     <none>
 * Callees:
 *     ?close_reset@?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@SGXPAUwnf_subscription_state_base@23@@Z @ 0x101B657B (-close_reset@-$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1-delet.c)
 *     ?_EnsureFlyout@CAudioFlyoutController@@AAEJXZ @ 0x103B747A (-_EnsureFlyout@CAudioFlyoutController@@AAEJXZ.c)
 */

int __stdcall CAudioFlyoutController::NotifyCameraStateChange(CAudioFlyoutController *this)
{
  wil::details *v1; // ecx

  v1 = (wil::details *)*((_DWORD *)this + 8);
  if ( v1 )
    wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__stdcall *)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned int,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>::close_reset(v1);
  *((_DWORD *)this + 8) = 0;
  return CAudioFlyoutController::_EnsureFlyout((CAudioFlyoutController *)((char *)this - 56));
}
