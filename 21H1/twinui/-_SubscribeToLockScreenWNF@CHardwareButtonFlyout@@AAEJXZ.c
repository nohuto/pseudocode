/*
 * XREFs of ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AAEJXZ @ 0x103C29A3
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AAEJXZ @ 0x103C0878 (-Initialize@CHardwareButtonFlyout@@AAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ @ 0x100EA91D (--1-$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ.c)
 *     ??$make_wnf_subscription_nothrow@K@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@0@ABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABK@Z@wistd@@K@Z @ 0x100ECCC1 (--$make_wnf_subscription_nothrow@K@wil@@YG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?close_reset@?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@SGXPAUwnf_subscription_state_base@23@@Z @ 0x101B657B (-close_reset@-$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1-delet.c)
 *     ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x101B65A0 (-delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z.c)
 */

int __thiscall CHardwareButtonFlyout::_SubscribeToLockScreenWNF(CHardwareButtonFlyout *this)
{
  int *wnf_subscription; // eax
  int *v3; // edi
  wil::details **v4; // esi
  wil::details *v5; // ebx
  struct wil::details::wnf_subscription_state_base *v7; // [esp+0h] [ebp-6Ch]
  const char *v8; // [esp+4h] [ebp-68h]
  int v9; // [esp+8h] [ebp-64h]
  wil::details *v10; // [esp+10h] [ebp-5Ch] BYREF
  _DWORD v11[2]; // [esp+14h] [ebp-58h] BYREF
  _DWORD v12[19]; // [esp+1Ch] [ebp-50h] BYREF
  int v13; // [esp+68h] [ebp-4h]
  int retaddr; // [esp+70h] [ebp+4h]

  v12[0] = &stru_10011908.pExprInfo;
  v12[14] = v12;
  v12[1] = this;
  wnf_subscription = wil::make_wnf_subscription_nothrow<unsigned long>((int *)&v10, (int)v11, 0);
  v3 = wnf_subscription;
  v4 = (wil::details **)((char *)this + 264);
  if ( v4 != (wil::details **)wnf_subscription )
  {
    v5 = (wil::details *)*wnf_subscription;
    if ( *v4 )
      wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__stdcall *)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned int,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>::close_reset(*v4);
    *v4 = v5;
    *v3 = 0;
  }
  v13 = 0;
  if ( v10 )
    wil::details::delete_wnf_subscription_state(v10, v7);
  v13 = -1;
  wistd::function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(v11);
  if ( *v4 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    1496,
    retaddr,
    (wil::details::in1diag3 *)"shell\\lib\\audioflyout\\lib\\audioflyout.cpp",
    (void *)0x8007000E,
    (unsigned int)v7,
    v8,
    v9);
  return -2147024882;
}
