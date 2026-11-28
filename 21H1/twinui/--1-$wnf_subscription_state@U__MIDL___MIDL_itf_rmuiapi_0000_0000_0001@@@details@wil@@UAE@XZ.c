/*
 * XREFs of ??1?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@UAE@XZ @ 0x10232912
 * Callers:
 *     ??_G?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@UAEPAXI@Z @ 0x10232C40 (--_G-$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@UAEPAXI@Z.c)
 * Callees:
 *     ??1?$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ @ 0x100EA91D (--1-$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?close_reset@?$resource_policy@PAU_WNF_USER_SUBSCRIPTION@@P6GJPAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x101B654A (-close_reset@-$resource_policy@PAU_WNF_USER_SUBSCRIPTION@@P6GJPAU1@@Z$1-RtlUnsubscribeWnfNotific.c)
 */

int __thiscall wil::details::wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>::~wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>(
        _DWORD *this)
{
  void *v2; // ecx
  int result; // eax
  _DWORD (__stdcall *v4)(_DWORD); // [esp+10h] [ebp-14h] BYREF
  _DWORD v5[3]; // [esp+14h] [ebp-10h] BYREF
  int v6; // [esp+20h] [ebp-4h]

  *this = &wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::`vftable';
  v2 = (void *)this[1];
  if ( v2 )
    wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (__stdcall *)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned int,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>::close_reset(v2);
  this[1] = 0;
  wistd::function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(this + 2);
  v6 = 0;
  *this = &wil::details::wnf_subscription_state_base::`vftable';
  LOBYTE(v6) = 1;
  result = this[1];
  if ( result )
  {
    v5[0] = this[1];
    v4 = RtlUnsubscribeWnfNotificationWaitForCompletion;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v4, v5);
  }
  return result;
}
