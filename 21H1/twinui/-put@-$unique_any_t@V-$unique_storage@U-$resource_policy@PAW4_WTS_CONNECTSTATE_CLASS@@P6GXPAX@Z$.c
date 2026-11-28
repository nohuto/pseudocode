/*
 * XREFs of ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAW4_WTS_CONNECTSTATE_CLASS@@P6GXPAX@Z$1?WTSFreeMemory@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAW41@PAW41@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAW4_WTS_CONNECTSTATE_CLASS@@XZ @ 0x101515E7
 * Callers:
 *     ?IsSessionConnected@@YG_NXZ @ 0x10105903 (-IsSessionConnected@@YG_NXZ.c)
 *     ?SubscribeToServices@CImmersiveSessionIdleDetector@@UAGJPAUIServiceProvider@@@Z @ 0x10105980 (-SubscribeToServices@CImmersiveSessionIdleDetector@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAHP6GXPAX@Z$1?WTSFreeMemory@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAHPAH$0A@$$T@details@wil@@SGXPAH@Z @ 0x103BCAF9 (-close_reset@-$resource_policy@PAHP6GXPAX@Z$1-WTSFreeMemory@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 */

_DWORD *__thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<enum _WTS_CONNECTSTATE_CLASS *,void (__stdcall *)(void *),&void WTSFreeMemory(void *),wistd::integral_constant<unsigned int,0>,enum _WTS_CONNECTSTATE_CLASS *,enum _WTS_CONNECTSTATE_CLASS *,0,std::nullptr_t>>>::put(
        _DWORD *this)
{
  if ( *this )
    wil::details::resource_policy<int *,void (__stdcall *)(void *),&void WTSFreeMemory(void *),wistd::integral_constant<unsigned int,0>,int *,int *,0,std::nullptr_t>::close_reset();
  *this = 0;
  return this;
}
