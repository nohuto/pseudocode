/*
 * XREFs of ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180031AD0
 * Callers:
 *     ??$GetInteger@I@CLauncherSettings@@QEBAIPEBGI@Z @ 0x18000BF28 (--$GetInteger@I@CLauncherSettings@@QEBAIPEBGI@Z.c)
 *     SHRegGetUSDWORDW @ 0x18001A708 (SHRegGetUSDWORDW.c)
 *     ?GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z @ 0x1800219A0 (-GetShellModePreference@TabletModeController@@UEAAJPEAW4SHELLMODE_PREFERENCE@@@Z.c)
 *     ?IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z @ 0x180021AD8 (-IsScreenSizeRequirementMet@DeviceCapabilitiesW@Internal@Windows@@YA_NW4Capability@123@@Z.c)
 *     ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z @ 0x1800257A0 (-QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z.c)
 *     ?IsNewKGLVersionAvailable@BroadcastDVRComponent@@AEAA_NPEAK@Z @ 0x1800259C0 (-IsNewKGLVersionAvailable@BroadcastDVRComponent@@AEAA_NPEAK@Z.c)
 *     ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x1800261D0 (-RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z.c)
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x180026330 (-Initialize@GameDVR_OutputDebug@@SAJXZ.c)
 *     ?IsGameDVRGroupPolicyEnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18002991C (-IsGameDVRGroupPolicyEnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z @ 0x1800299E8 (-RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z.c)
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x18002A750 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 *     ?RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ @ 0x18002A7E0 (-RegistryChangeNotificationCallback@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x180040FA4 (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ.c)
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x1800413C4 (-InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 *     ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ @ 0x180069398 (-_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ.c)
 *     ?IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z @ 0x180072F28 (-IsExclusiveNexusEnabledInRegistry@BroadcastDVRComponent@@AEAAJPEA_N@Z.c)
 *     ?PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ @ 0x180076A40 (-PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ.c)
 *     ?GetRegValue@@YAXPEBG0KPEAK@Z @ 0x18007CC3C (-GetRegValue@@YAXPEBG0KPEAK@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800888F4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?_Run@CPlayToReceiverManager@@AEAAJXZ @ 0x18008B0C0 (-_Run@CPlayToReceiverManager@@AEAAJXZ.c)
 *     ?GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z @ 0x1800D29B0 (-GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z.c)
 *     ?MigrateDoNotDisturbSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ @ 0x1800DF3D0 (-MigrateDoNotDisturbSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ.c)
 *     ?MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z @ 0x1800DF4F8 (-MigrateQuietHoursProfileToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017DA5C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 *     ?GetGameModeRequest@BroadcastDVRComponent@@AEAAXW4GameModeReason@@PEAUGameConfigInfo@@PEAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z @ 0x18017EE2C (-GetGameModeRequest@BroadcastDVRComponent@@AEAAXW4GameModeReason@@PEAUGameConfigInfo@@PEAU_RM_GA.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180182624 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 *     ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z @ 0x1801CA020 (-RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z.c)
 *     _anonymous_namespace_::LaunchExternalApp @ 0x180214444 (_anonymous_namespace_--LaunchExternalApp.c)
 *     ?SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x1802176D0 (-SetBorderAccent@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     ?_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18025DCF4 (-_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     DumpSettingsDataIfEnabled @ 0x180276930 (DumpSettingsDataIfEnabled.c)
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802A6248 (-_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?_ProvideLegacyResources@NotesManager@@AEAAJXZ @ 0x1802E8804 (-_ProvideLegacyResources@NotesManager@@AEAAJXZ.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18033B4FC (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_.c)
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18033B6B4 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKE.c)
 *     ?NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ @ 0x180342E00 (-NotifyRegKeyChange@CPlayToReceiverManager@@MEAAJXZ.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803520B8 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     ?RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ @ 0x1803638D0 (-RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ.c)
 *     ?CreateSettingForInterfaceClassCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@PEAPEAUIBooleanSetting@@@Z @ 0x180365378 (-CreateSettingForInterfaceClassCapability@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConse.c)
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803B3EF8 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 *     _lambda_75a9c7aff8d041f8cde203833c69f1dd_::operator() @ 0x1803BF2BC (_lambda_75a9c7aff8d041f8cde203833c69f1dd_--operator().c)
 *     ?RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803C4BAC (-RuntimeClassInitialize@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?SetTimeValueFromRegistryWithDefault@@YAJPEBGKPEA_K@Z @ 0x1803C4E0C (-SetTimeValueFromRegistryWithDefault@@YAJPEBGKPEA_K@Z.c)
 *     ?Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z @ 0x1803CA540 (-Initialize@CSplashScreenTimer@@UEAAJPEAUISplashScreen@@PEAUISplashScreenUI@@@Z.c)
 *     ?IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ @ 0x1803DB4D8 (-IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ.c)
 *     ?_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z @ 0x1803F8974 (-_MatchesPreviousFailure@CCriticalFailureHandler@@AEBA_NJPEBGIPEA_K1@Z.c)
 *     ?RuntimeClassInitialize@HideWallpaperIconsObject@@QEAAJXZ @ 0x1803FC524 (-RuntimeClassInitialize@HideWallpaperIconsObject@@QEAAJXZ.c)
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z @ 0x18040911C (-SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z.c)
 *     ?InitClientRevisionNumber@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x180410020 (-InitClientRevisionNumber@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z.c)
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x1804190EC (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_.c)
 *     ?_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z @ 0x180419CB4 (-_FindAppOrder@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@P.c)
 *     ?_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@IPEAPEAG2@Z @ 0x18041A648 (-_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 *     ?GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z @ 0x18041D948 (-GetRegisteredLockscreenApps@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_NPEAPEAPEAG3PEAI@Z.c)
 *     ??0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z @ 0x180422814 (--0CSplashScreenConfiguration@SplashScreen@@QEAA@PEBG@Z.c)
 *     ?v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ @ 0x180430360 (-v_OnExperienceExit@UserOobeHostAppManager@@MEAAJXZ.c)
 *     ?MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z @ 0x180434D28 (-MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z.c)
 *     ?IsScreenclipOverridden@ClickNoteCommon@@SA_NXZ @ 0x18043852C (-IsScreenclipOverridden@ClickNoteCommon@@SA_NXZ.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SHRegGetDWORD(HKEY a1, const WCHAR *a2, const WCHAR *a3, unsigned int *a4)
{
  LSTATUS result; // eax
  DWORD v5[6]; // [rsp+40h] [rbp-18h] BYREF

  v5[0] = 4;
  result = RegGetValueW(a1, a2, a3, 0x10u, 0LL, a4, v5);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
