/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800B6D6C
 * Callers:
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$7 @ 0x1800F7028 (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$7.c)
 *     _EnterpriseChromeServiceProvider::EnterpriseChromeServiceProvider_::_1_::dtor$8 @ 0x1800F7041 (_EnterpriseChromeServiceProvider--EnterpriseChromeServiceProvider_--_1_--dtor$8.c)
 *     _CompactOverlayManager::SubscribeToServices_::_1_::dtor$5 @ 0x1800F7466 (_CompactOverlayManager--SubscribeToServices_--_1_--dtor$5.c)
 *     _EnterpriseChromeServiceProvider::PerformDelayedInitialization_::_1_::dtor$3 @ 0x1800F8442 (_EnterpriseChromeServiceProvider--PerformDelayedInitialization_--_1_--dtor$3.c)
 *     _NotesManager::NotesManager_::_1_::dtor$2 @ 0x1800FA58C (_NotesManager--NotesManager_--_1_--dtor$2.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$8 @ 0x1800FADF3 (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$8.c)
 *     _CSoftLandingExperienceManager::SubscribeToNewNotificationWnf_::_2_::_dynamic_atexit_destructor_for__newWindowsTipNotificationPublished__ @ 0x1800FC920 (_CSoftLandingExperienceManager--SubscribeToNewNotificationWnf_--_2_--_dynamic_atexit_destructor_.c)
 *     ??__FsoftlandingContentPublished@?1???R_lambda_46098788e96607ba4d9a07a7aef247af_@@QEBA@XZ@YAXXZ @ 0x1800FC930 (--__FsoftlandingContentPublished@-1---R_lambda_46098788e96607ba4d9a07a7aef247af_@@QEBA@XZ@YAXXZ.c)
 *     _wil::make_wnf_subscription_wil::details::empty_wnf_state__::_1_::dtor$0 @ 0x1802CAE45 (_wil--make_wnf_subscription_wil--details--empty_wnf_state__--_1_--dtor$0.c)
 *     _NotesManager::ListenForWNFPackageUpdatedEvents_::_1_::dtor$1 @ 0x1802CF267 (_NotesManager--ListenForWNFPackageUpdatedEvents_--_1_--dtor$1.c)
 * Callees:
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18014ECD0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(
        wil::details **a1,
        struct wil::details::wnf_subscription_state_base *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wil::details::delete_wnf_subscription_state(v2, a2);
}
