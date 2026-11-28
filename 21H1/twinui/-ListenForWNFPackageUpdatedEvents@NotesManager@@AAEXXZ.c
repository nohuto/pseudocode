/*
 * XREFs of ?ListenForWNFPackageUpdatedEvents@NotesManager@@AAEXXZ @ 0x1014526B
 * Callers:
 *     ?_SubscribeToServicesInner@NotesManager@@AAEJPAUIServiceProvider@@@Z @ 0x10108741 (-_SubscribeToServicesInner@NotesManager@@AAEJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x100ADC16 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUwnf_subscription_state_base@details@wi.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEAAV01@$$QAV01@@Z @ 0x100ADC53 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUwnf_subscription_state_base@details@wi.c)
 *     ??1?$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ @ 0x100EA91D (--1-$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@0@ABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXXZ@wistd@@K@Z @ 0x101447B9 (--$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YG-AV-$unique_any_t@V-$unique_stora.c)
 *     ??0?$__func@V?$_Bind@$00XU?$_Pmf_wrap@P8NotesManager@@AEXXZXV1@U_Nil@std@@U23@U23@U23@U23@U23@U23@@std@@PAVNotesManager@@U_Nil@2@U42@U42@U42@U42@U42@@std@@$$A6GXXZ@__function@wistd@@QAE@$$QAV?$_Bind@$00XU?$_Pmf_wrap@P8NotesManager@@AEXXZXV1@U_Nil@std@@U23@U23@U23@U23@U23@U23@@std@@PAVNotesManager@@U_Nil@2@U42@U42@U42@U42@U42@@std@@@Z @ 0x101448A1 (--0-$__func@V-$_Bind@$00XU-$_Pmf_wrap@P8NotesManager@@AEXXZXV1@U_Nil@std@@U23@U23@U23@U23@U23@U2.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x1019E3B5 (-Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

void __thiscall NotesManager::ListenForWNFPackageUpdatedEvents(wil::details **this)
{
  int v2; // ecx
  wil::details **v3; // eax
  _DWORD v4[5]; // [esp+10h] [ebp-78h] BYREF
  wil::details *v5; // [esp+24h] [ebp-64h] BYREF
  _DWORD v6[2]; // [esp+28h] [ebp-60h] BYREF
  _DWORD v7[14]; // [esp+30h] [ebp-58h] BYREF
  _DWORD *v8; // [esp+68h] [ebp-20h]
  int v9; // [esp+84h] [ebp-4h]

  v9 = 0;
  v4[1] = 0;
  v8 = 0;
  v4[0] = NotesManager::OnPackageUpdatedEvent;
  v4[2] = this;
  v8 = wistd::__function::__func<std::_Bind<1,void,std::_Pmf_wrap<void (__thiscall NotesManager::*)(void),void,NotesManager,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,NotesManager *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,void __stdcall (void)>::__func<std::_Bind<1,void,std::_Pmf_wrap<void (__thiscall NotesManager::*)(void),void,NotesManager,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,NotesManager *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,void __stdcall (void)>(
         v7,
         v4);
  LOBYTE(v9) = 1;
  v3 = (wil::details **)wil::make_wnf_subscription<wil::details::empty_wnf_state>(&v5, (int)v6, v2);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__stdcall *)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned int,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 46,
    (struct wil::details::wnf_subscription_state_base *)this,
    v3);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__stdcall *)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned int,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__stdcall *)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned int,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(&v5);
  wistd::function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(v6);
}
