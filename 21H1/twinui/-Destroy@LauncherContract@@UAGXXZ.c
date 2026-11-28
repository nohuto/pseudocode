/*
 * XREFs of ?Destroy@LauncherContract@@UAGXXZ @ 0x10382B50
 * Callers:
 *     <none>
 * Callees:
 *     ?UnregisterContract@LauncherContract@@AAEJXZ @ 0x1009E270 (-UnregisterContract@LauncherContract@@AAEJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?close_reset@?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@SGXPAUwnf_subscription_state_base@23@@Z @ 0x101B657B (-close_reset@-$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1-delet.c)
 */

void __stdcall LauncherContract::Destroy(LauncherContract *this)
{
  wil::details *v1; // ecx

  v1 = (wil::details *)*((_DWORD *)this + 8);
  if ( v1 )
    wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__stdcall *)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned int,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>::close_reset(v1);
  *((_DWORD *)this + 8) = 0;
  LauncherContract::UnregisterContract(this);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 11);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 12);
}
