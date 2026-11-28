/*
 * XREFs of ??1?$wnf_array_subscription_state@G@details@wil@@UAE@XZ @ 0x101E927A
 * Callers:
 *     ??_E?$wnf_array_subscription_state@G@details@wil@@UAEPAXI@Z @ 0x101E9690 (--_E-$wnf_array_subscription_state@G@details@wil@@UAEPAXI@Z.c)
 * Callees:
 *     ??1?$function@$$A6GXABUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QAE@XZ @ 0x100EC733 (--1-$function@$$A6GXABUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?close_reset@?$resource_policy@PAU_WNF_USER_SUBSCRIPTION@@P6GJPAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x101B654A (-close_reset@-$resource_policy@PAU_WNF_USER_SUBSCRIPTION@@P6GJPAU1@@Z$1-RtlUnsubscribeWnfNotific.c)
 */

int __thiscall wil::details::wnf_array_subscription_state<unsigned short>::~wnf_array_subscription_state<unsigned short>(
        _DWORD *this)
{
  void *v2; // ecx
  int result; // eax
  _DWORD (__stdcall *v4)(_DWORD); // [esp+8h] [ebp-14h] BYREF
  int v5; // [esp+Ch] [ebp-10h] BYREF

  *this = &wil::details::wnf_subscription_state<int>::`vftable';
  v2 = (void *)this[1];
  if ( v2 )
    wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (__stdcall *)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned int,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>::close_reset(v2);
  this[1] = 0;
  wistd::function<void __stdcall (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void __stdcall (CreativeFramework::Triggers::WnfContentIdPathData const &)>(this + 2);
  *this = &wil::details::wnf_subscription_state_base::`vftable';
  result = this[1];
  if ( result )
  {
    v5 = this[1];
    v4 = RtlUnsubscribeWnfNotificationWaitForCompletion;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, &v5);
  }
  return result;
}
