/*
 * XREFs of _lambda_7cc13c89c327af7ab39dd04fc9936833_::operator() @ 0x101494F3
 * Callers:
 *     ?PerformDelayedInitialization@EDPNotificationHost@@UAGJXZ @ 0x10124CC0 (-PerformDelayedInitialization@EDPNotificationHost@@UAGJXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x100ADC16 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUwnf_subscription_state_base@details@wi.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEAAV01@$$QAV01@@Z @ 0x100ADC53 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUwnf_subscription_state_base@details@wi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ @ 0x100EA91D (--1-$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@0@ABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXXZ@wistd@@K@Z @ 0x100ECDEE (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YG-AV-$unique_any_t@V-$uniq.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall lambda_7cc13c89c327af7ab39dd04fc9936833_::operator()(
        struct wil::details::wnf_subscription_state_base *this)
{
  int *v2; // eax
  unsigned int v4; // [esp+0h] [ebp-58h]
  wil::details *v5; // [esp+4h] [ebp-54h] BYREF
  int v6[2]; // [esp+8h] [ebp-50h] BYREF
  _DWORD v7[17]; // [esp+10h] [ebp-48h] BYREF
  int retaddr; // [esp+5Ch] [ebp+4h]

  v7[0] = &off_1000F910;
  v7[1] = *(_DWORD *)this;
  v7[14] = v7;
  v2 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
         (int *)&v5,
         (unsigned int)WNF_EDP_DIALOG_CANCEL,
         (int)v6,
         0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__stdcall *)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned int,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (wil::details **)(*(_DWORD *)this + 76),
    this,
    (wil::details **)v2);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__stdcall *)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned int,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__stdcall *)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned int,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(&v5);
  wistd::function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(v6);
  if ( *(_DWORD *)(*(_DWORD *)this + 76) )
    return 0;
  wil::details::in1diag3::Return_Hr(
    438,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
    (void *)0x8007000E,
    v4,
    (const char *)v5,
    v6[0]);
  return -2147024882;
}
