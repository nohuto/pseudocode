/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x100ADC16
 * Callers:
 *     ?SubscribeToServices@CompactOverlayManager@@UAGJPAUIServiceProvider@@@Z @ 0x100EE2A0 (-SubscribeToServices@CompactOverlayManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ??0EnterpriseChromeServiceProvider@@QAE@XZ @ 0x10104C1E (--0EnterpriseChromeServiceProvider@@QAE@XZ.c)
 *     ??0NotesManager@@QAE@XZ @ 0x10107ED9 (--0NotesManager@@QAE@XZ.c)
 *     ??0CompactOverlayManager@@QAE@XZ @ 0x1011A085 (--0CompactOverlayManager@@QAE@XZ.c)
 *     ??$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUwnf_subscription_state_base@details@wil@@P6GXPAU123@@Z$1?delete_wnf_subscription_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@@0@ABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXXZ@wistd@@K@Z @ 0x101447B9 (--$make_wnf_subscription@Uempty_wnf_state@details@wil@@@wil@@YG-AV-$unique_any_t@V-$unique_stora.c)
 *     ?ListenForWNFPackageUpdatedEvents@NotesManager@@AAEXXZ @ 0x1014526B (-ListenForWNFPackageUpdatedEvents@NotesManager@@AAEXXZ.c)
 *     _lambda_7cc13c89c327af7ab39dd04fc9936833_::operator() @ 0x101494F3 (_lambda_7cc13c89c327af7ab39dd04fc9936833_--operator().c)
 *     _CSoftLandingExperienceManager::SubscribeToNewNotificationWnf_::_2_::_dynamic_atexit_destructor_for__newWindowsTipNotificationPublished__ @ 0x1017C600 (_CSoftLandingExperienceManager--SubscribeToNewNotificationWnf_--_2_--_dynamic_atexit_destructor_.c)
 *     ??__FsoftlandingContentPublished@?1???R_lambda_2c3046dcca94f6fc0bed6ad28292bc3f_@@QBE@XZ@YAXXZ @ 0x1017C610 (--__FsoftlandingContentPublished@-1---R_lambda_2c3046dcca94f6fc0bed6ad28292bc3f_@@QBE@XZ@YAXXZ.c)
 *     ??1NotesManager@@UAE@XZ @ 0x102DEA69 (--1NotesManager@@UAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z @ 0x101B65A0 (-delete_wnf_subscription_state@details@wil@@YGXPAUwnf_subscription_state_base@12@@Z.c)
 */

void __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__stdcall *)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned int,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__stdcall *)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned int,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(
        wil::details **this)
{
  struct wil::details::wnf_subscription_state_base *v1; // [esp+0h] [ebp-10h]

  if ( *this )
    wil::details::delete_wnf_subscription_state(*this, v1);
}
