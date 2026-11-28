/*
 * XREFs of ?UnsubscribeFromServices@StoreFrontHelper@@UAGJPAUIServiceProvider@@@Z @ 0x103A91E0
 * Callers:
 *     <none>
 * Callees:
 *     ?close_reset@?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@SGXPAUwnf_subscription_state_base@23@@Z @ 0x101B657B (-close_reset@-$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1-delet.c)
 */

int __stdcall StoreFrontHelper::UnsubscribeFromServices(StoreFrontHelper *this, struct IServiceProvider *a2)
{
  wil::details *v2; // ecx
  wil::details *v3; // ecx

  v2 = (wil::details *)*((_DWORD *)this + 11);
  if ( v2 )
    wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__stdcall *)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned int,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>::close_reset(v2);
  *((_DWORD *)this + 11) = 0;
  v3 = (wil::details *)*((_DWORD *)this + 12);
  if ( v3 )
    wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__stdcall *)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned int,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>::close_reset(v3);
  *((_DWORD *)this + 12) = 0;
  return 0;
}
