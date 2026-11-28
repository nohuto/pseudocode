/*
 * XREFs of ??1?$function@$$A6GXABU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QAE@XZ @ 0x100EA91D
 * Callers:
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QAEJXZ @ 0x100EA92D (-RuntimeClassInitialize@CAudioFlyoutController@@QAEJXZ.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AAEJXZ @ 0x100EB809 (-_SubscribeToWNF@CEdgeUiManager@@AAEJXZ.c)
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AAEJXZ @ 0x100EBD51 (-SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AAEJXZ.c)
 *     ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MAEJPAUIServiceProvider@@@Z @ 0x100EC550 (-v_OnSubscribeToServices@CredentialResetExperienceManager@@MAEJPAUIServiceProvider@@@Z.c)
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UAGJXZ @ 0x100EC970 (-PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UAGJXZ.c)
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AAEJXZ @ 0x100ECB2C (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AAEJXZ.c)
 *     ??0?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QAE@$$QAV?$function@$$A6GXXZ@wistd@@@Z @ 0x100ECF0B (--0-$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QAE@$$QAV-$function@$$A6.c)
 *     ?RuntimeClassInitialize@CApplicabilityCacheMonitor@@QAEJXZ @ 0x1011344D (-RuntimeClassInitialize@CApplicabilityCacheMonitor@@QAEJXZ.c)
 *     ?create_take_hevent_ownership@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PAUevent_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_event_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@AAEJPAX$$QAV?$function@$$A6GXXZ@wistd@@@Z @ 0x101138C6 (-create_take_hevent_ownership@-$event_watcher_t@V-$unique_storage@U-$resource_policy@PAUevent_wa.c)
 *     ??0CPlayToReceiverManager@@QAE@XZ @ 0x101161BC (--0CPlayToReceiverManager@@QAE@XZ.c)
 *     ?ListenForWNFPackageUpdatedEvents@NotesManager@@AAEXXZ @ 0x1014526B (-ListenForWNFPackageUpdatedEvents@NotesManager@@AAEXXZ.c)
 *     _lambda_7cc13c89c327af7ab39dd04fc9936833_::operator() @ 0x101494F3 (_lambda_7cc13c89c327af7ab39dd04fc9936833_--operator().c)
 *     ?delete_event_watcher_state@details@wil@@YGXPAUevent_watcher_state@12@@Z @ 0x101B41D3 (-delete_event_watcher_state@details@wil@@YGXPAUevent_watcher_state@12@@Z.c)
 *     ??1?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@UAE@XZ @ 0x10232912 (--1-$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@UAE@XZ.c)
 *     ??1?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UAE@XZ @ 0x10239570 (--1-$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UAE@XZ.c)
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AAEJXZ @ 0x103C29A3 (-_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall wistd::function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void __stdcall (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>(
        _DWORD *this)
{
  int v1; // edi
  int result; // eax

  v1 = this[16];
  if ( v1 )
    return (*(int (__thiscall **)(int))(*(_DWORD *)v1 + 12))(v1);
  return result;
}
