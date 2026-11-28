/*
 * XREFs of _Init_thread_header @ 0x1800BA374
 * Callers:
 *     ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x180035B00 (-OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCH.c)
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1800420D4 (-SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@BroadcastDVRComponent@@QEAAJXZ @ 0x1800629B4 (-RuntimeClassInitialize@BroadcastDVRComponent@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CBackstackManager@@QEAAJXZ @ 0x18008A888 (-RuntimeClassInitialize@CBackstackManager@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ @ 0x18008D11C (-RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ @ 0x18008DF8C (-RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ @ 0x180093434 (-RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CSyncIAMEventHandler@@QEAAJXZ @ 0x1800935EC (-RuntimeClassInitialize@CSyncIAMEventHandler@@QEAAJXZ.c)
 *     _lambda_46098788e96607ba4d9a07a7aef247af_::operator() @ 0x180094138 (_lambda_46098788e96607ba4d9a07a7aef247af_--operator().c)
 *     ?RuntimeClassInitialize@CShellFeedbackService@@QEAAJXZ @ 0x180095248 (-RuntimeClassInitialize@CShellFeedbackService@@QEAAJXZ.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x1800D14B8 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1801539B0 (-OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@PEAVElement@DirectUI@@PEBG333KPEAPEAV45@@Z @ 0x180168B04 (-CreateAndInitInProgress@AutoPlayTile@@SAJAEBVCDUIResourceManager@@PEAVCAutoPlayHandlerChooser@@.c)
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x18016ABB0 (-TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ.c)
 *     ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x18016B31C (-TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ.c)
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x180173160 (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 *     ?_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x180174218 (-_UpdateConsent@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?_OnAppRemovedFromSwitchers@CSwitcherNotificationService@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x180176F60 (-_OnAppRemovedFromSwitchers@CSwitcherNotificationService@@AEAAXPEAUIImmersiveApplication@@W4SWIT.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x18022DD20 (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x180294894 (-_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStrin.c)
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x18029D464 (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x1802BD564 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 *     _anonymous_namespace_::EnsureQuickNoteTakingAppPackageRegistered @ 0x180356CE8 (_anonymous_namespace_--EnsureQuickNoteTakingAppPackageRegistered.c)
 *     _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x180356DE4 (_anonymous_namespace_--EnsureScreenClipAppPackageRegistered.c)
 *     ?CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z @ 0x18036FC28 (-CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z.c)
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1803705F4 (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 *     ?GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z @ 0x180370B50 (-GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z.c)
 *     ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z @ 0x180370DA4 (-GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetDeviceContainerIDFromInterfaceID@@YAJPEBGPEAPEAG@Z @ 0x18037ED0C (-GetDeviceContainerIDFromInterfaceID@@YAJPEBGPEAPEAG@Z.c)
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z @ 0x1803A92C0 (-ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIV.c)
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803AF5F0 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 *     _lambda_75a9c7aff8d041f8cde203833c69f1dd_::operator() @ 0x1803BD09C (_lambda_75a9c7aff8d041f8cde203833c69f1dd_--operator().c)
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x18042C928 (-GetInstance@HostAppEnvironment@@SAAEAV1@XZ.c)
 *     ?IsScreenclipOverridden@ClickNoteCommon@@SA_NXZ @ 0x18043698C (-IsScreenclipOverridden@ClickNoteCommon@@SA_NXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  AcquireSRWLockExclusive(&stru_1805B8DD0);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    SleepConditionVariableSRW(&ConditionVariable, &stru_1805B8DD0, 0xFFFFFFFF, 0);
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) = Init_global_epoch;
LABEL_7:
  ReleaseSRWLockExclusive(&stru_1805B8DD0);
}
