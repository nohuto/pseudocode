/*
 * XREFs of ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ @ 0x180023BB8
 * Callers:
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x180023A60 (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x180041580 (-PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ.c)
 *     ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x180041710 (-v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x180041964 (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x180041AE0 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 *     _lambda_1de351a44be34563282a3f1a91af2706_::operator() @ 0x180042260 (_lambda_1de351a44be34563282a3f1a91af2706_--operator().c)
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180042474 (-SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CApplicabilityCacheMonitor@@QEAAJXZ @ 0x180089938 (-RuntimeClassInitialize@CApplicabilityCacheMonitor@@QEAAJXZ.c)
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x18008B34C (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     _EnterpriseChromeServiceProvider::PerformDelayedInitialization_::_1_::dtor$2 @ 0x1800F8430 (_EnterpriseChromeServiceProvider--PerformDelayedInitialization_--_1_--dtor$2.c)
 *     ??_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x18014BDB8 (--_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ??1?$wnf_subscription_state@K@details@wil@@UEAA@XZ @ 0x1801F3168 (--1-$wnf_subscription_state@K@details@wil@@UEAA@XZ.c)
 *     ??1?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UEAA@XZ @ 0x1801F9B98 (--1-$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UEAA@XZ.c)
 *     ?ListenForWNFPackageUpdatedEvents@NotesManager@@AEAAXXZ @ 0x1802CF174 (-ListenForWNFPackageUpdatedEvents@NotesManager@@AEAAXXZ.c)
 *     _NotesManager::ListenForWNFPackageUpdatedEvents_::_1_::dtor$0 @ 0x1802CF25B (_NotesManager--ListenForWNFPackageUpdatedEvents_--_1_--dtor$0.c)
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ @ 0x1803EC158 (-_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  return result;
}
