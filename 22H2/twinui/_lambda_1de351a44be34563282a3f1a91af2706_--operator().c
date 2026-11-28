/*
 * XREFs of _lambda_1de351a44be34563282a3f1a91af2706_::operator() @ 0x180041EC0
 * Callers:
 *     ?PerformDelayedInitialization@EDPNotificationHost@@UEAAJXZ @ 0x180041FC0 (-PerformDelayedInitialization@EDPNotificationHost@@UEAAJXZ.c)
 * Callees:
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ @ 0x180023BB8 (--1-$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x1800419D8 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180041BA4 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18014CE30 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_1de351a44be34563282a3f1a91af2706_::operator()(__int64 *a1)
{
  __int64 v2; // rax
  wil::details **v3; // rax
  struct wil::details::wnf_subscription_state_base *v4; // rdx
  wil::details **v5; // rbx
  wil::details **v6; // rcx
  wil::details *v8[2]; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v9[8]; // [rsp+30h] [rbp-98h] BYREF
  _QWORD v10[15]; // [rsp+38h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v8[1] = (wil::details *)-2LL;
  v2 = *a1;
  v10[0] = off_18044BD20;
  v10[1] = v2;
  v10[13] = v10;
  v3 = (wil::details **)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(v8, &WNF_EDP_DIALOG_CANCEL);
  v5 = v3;
  v6 = (wil::details **)(*a1 + 144);
  if ( v6 != v3 )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
      v6,
      *v3);
    *v5 = 0LL;
  }
  if ( v8[0] )
    wil::details::delete_wnf_subscription_state(v8[0], v4);
  wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((__int64)v9);
  if ( *(_QWORD *)(*a1 + 144) )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B6,
    (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
