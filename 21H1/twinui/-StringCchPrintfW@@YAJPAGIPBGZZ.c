/*
 * XREFs of ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B
 * Callers:
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z @ 0x100CE620 (-_ReconcileMonitor@CImmersiveMonitorManager@@AAEXQBU_DISPLAY_DEVICEW@@PBG_N@Z.c)
 *     ?GetGameEntryAttribs@IsGameManager@@AAEJPAUIGameEntry@KnownGameList@@PA_N11111PAGPAK@Z @ 0x100E5FDF (-GetGameEntryAttribs@IsGameManager@@AAEJPAUIGameEntry@KnownGameList@@PA_N11111PAGPAK@Z.c)
 *     ?PrintLoggingMessage@details@wil@@YGXPAGIPBDPAD@Z @ 0x100EDF1D (-PrintLoggingMessage@details@wil@@YGXPAGIPBDPAD@Z.c)
 *     ?CreateShellSessionKey@@YGJKPAPAUHKEY__@@@Z @ 0x100EDFD3 (-CreateShellSessionKey@@YGJKPAPAUHKEY__@@@Z.c)
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SGJPBDPAPAV123@@Z @ 0x10106C4D (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SGJPBDPA.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SGJPBDPAPAV123@@Z @ 0x10106FFF (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SGJPBDPA.c)
 *     ?OpenSystemDataRegistryPathForCurrentUser@@YGJPBGPAPAUHKEY__@@@Z @ 0x1010C04C (-OpenSystemDataRegistryPathForCurrentUser@@YGJPBGPAPAUHKEY__@@@Z.c)
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG1111W4SoftLandingTemplateType@SoftLanding@234@PAUHWND__@@PBUtagRECT@@411111111_N5@Z @ 0x1014C465 (-UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YGJPAUIXmlDocument@Dom@Xml@Data@4@PBG.c)
 *     ?MaybeGetExceptionString@details@wil@@YGXABVexception@@PAGI@Z @ 0x1019BCA9 (-MaybeGetExceptionString@details@wil@@YGXABVexception@@PAGI@Z.c)
 *     ?ClearUserChoice@@YGXPAUHKEY__@@PBG_N@Z @ 0x101A5F36 (-ClearUserChoice@@YGXPAUHKEY__@@PBG_N@Z.c)
 *     ?LaunchStoreForError@@YGJJPBG0IW4PackageOrigin@@_K_N@Z @ 0x101A8B38 (-LaunchStoreForError@@YGJJPBG0IW4PackageOrigin@@_K_N@Z.c)
 *     ?_SetDUIInfoText@CAppCrusherPopup@@AAEJPAVElement@DirectUI@@@Z @ 0x101B3F16 (-_SetDUIInfoText@CAppCrusherPopup@@AAEJPAVElement@DirectUI@@@Z.c)
 *     ?AppendID@CAutoPlayHandlerChooser@@MAEJPBGK@Z @ 0x101CA8C0 (-AppendID@CAutoPlayHandlerChooser@@MAEJPBGK@Z.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@Z @ 0x101CF4F0 (-InitVolumeAutoplay@CAutoplayDialog@@UAEJPAUIAutoPlayDeviceDataManager@@PBG1KKK11H11PAUHWND__@@@.c)
 *     ?EnsureTraceFileOpen@GameDVR_OutputDebug@@SGX_N@Z @ 0x101DE64F (-EnsureTraceFileOpen@GameDVR_OutputDebug@@SGX_N@Z.c)
 *     ?Initialize@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@QAEJPAUHSTRING__@@@Z @ 0x10214B30 (-Initialize@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@.c)
 *     ?StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJW4RecordingType@234@PAUHSTRING__@@@Z @ 0x10262AA0 (-StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJW4RecordingType@234@PAUHST.c)
 *     ?IsFeaturedApplicationDisabled@@YG_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x10286057 (-IsFeaturedApplicationDisabled@@YG_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     ?widen_string@cloud_store@wil@@CG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x102A092D (-widen_string@cloud_store@wil@@CG-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ?_InitializeDescription@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@_N@Z @ 0x102B178C (-_InitializeDescription@CLockScreenApplicationFlyout@@AAEJPAVElement@DirectUI@@_N@Z.c)
 *     ?_SetDialogContent@CLockScreenConsentDialog@@AAEJXZ @ 0x102C7238 (-_SetDialogContent@CLockScreenConsentDialog@@AAEJXZ.c)
 *     ?SetTemplateText@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@IPAUHSTRING__@@@Z @ 0x102FCDF0 (-SetTemplateText@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@IPAUHSTRING__@@@Z.c)
 *     ?_AddContactProperties@CAppInstanceFolder@@AAEJPAUIPropertyStore@@PBG@Z @ 0x1030541A (-_AddContactProperties@CAppInstanceFolder@@AAEJPAUIPropertyStore@@PBG@Z.c)
 *     ?_InitializePersistenceState@CPickerController@@AAEJPBUPICKER_CALLER_INFORMATION@@@Z @ 0x10327CD4 (-_InitializePersistenceState@CPickerController@@AAEJPBUPICKER_CALLER_INFORMATION@@@Z.c)
 *     ?v_CalculateDefaultSettingsIdentifier@CFilePickerController@@MAEJPAGI@Z @ 0x1033A970 (-v_CalculateDefaultSettingsIdentifier@CFilePickerController@@MAEJPAGI@Z.c)
 *     ?Initialize@CPickerStatePersistence@@QAEJPBUPICKER_CALLER_INFORMATION@@PBG1@Z @ 0x1033BFE3 (-Initialize@CPickerStatePersistence@@QAEJPBUPICKER_CALLER_INFORMATION@@PBG1@Z.c)
 *     ?GenerateStringWithSourceTitle@@YGJW4SOURCE_TYPE@@PBGPAUHWND__@@W4AppNameType@@HPAGI@Z @ 0x1036A9B0 (-GenerateStringWithSourceTitle@@YGJW4SOURCE_TYPE@@PBGPAUHWND__@@W4AppNameType@@HPAGI@Z.c)
 *     SetTemplateText @ 0x10370015 (SetTemplateText.c)
 *     ?GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YGJPAUHSTRING__@@PAGI@Z @ 0x10398197 (-GetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YGJPAUHSTRING__@@PAGI@Z.c)
 *     ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YGJABQAU?$IMapView@PAUHSTRING__@@PAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PBGAAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x103982C1 (-GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YGJABQAU-$IMapView@PAUHSTRING__@@PAV.c)
 *     ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YGJPAUIToastNotification@Notifications@24@PAUHSTRING__@@@Z @ 0x1039B187 (-SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YGJPAUIToastNotification@Notifications@.c)
 *     ?GetNotificationIdentity@@YGJPAUHSTRING__@@PAGI@Z @ 0x1039EFF0 (-GetNotificationIdentity@@YGJPAUHSTRING__@@PAGI@Z.c)
 *     ?SetNotificationIdentity@@YGJPAUIToastNotification@Notifications@UI@Windows@@_NPAUHSTRING__@@@Z @ 0x1039F7C8 (-SetNotificationIdentity@@YGJPAUIToastNotification@Notifications@UI@Windows@@_NPAUHSTRING__@@@Z.c)
 *     ?UpdateSoftLandingMetadata@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11W4SoftLandingTemplateType@SoftLanding@UI@Internal@5@PAUHWND__@@PBUtagRECT@@41111111@Z @ 0x103A0798 (-UpdateSoftLandingMetadata@@YGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PBG11W4SoftLandingTemplateT.c)
 *     ?LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A2B1F (-LoadItemTimesFromRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 *     ?SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A2DDE (-SaveItemTimesToRegistry@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 *     ?GetTimeStringFromMinutes@StoreFrontHelperUtils@@YGJIAAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x103A959A (-GetTimeStringFromMinutes@StoreFrontHelperUtils@@YGJIAAVHString@Wrappers@WRL@Microsoft@@@Z.c)
 *     ?LaunchStore@StorePopup@@YGJPBG@Z @ 0x103A9F9D (-LaunchStore@StorePopup@@YGJPBG@Z.c)
 *     ?ShowConcurrencyLimitDialog@StorePopup@@YGJPBGAA_N@Z @ 0x103AA1E0 (-ShowConcurrencyLimitDialog@StorePopup@@YGJPBGAA_N@Z.c)
 *     ?ShowNotification@StoreFrontNotificationHelper@@QAEJW4NotificationType@@PAUHSTRING__@@1I@Z @ 0x103AA5C5 (-ShowNotification@StoreFrontNotificationHelper@@QAEJW4NotificationType@@PAUHSTRING__@@1I@Z.c)
 *     ?CreateXml@TabletModeToast@@AAEJW4_TMCTRIGGER@@PAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x103B604C (-CreateXml@TabletModeToast@@AAEJW4_TMCTRIGGER@@PAPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?ConcatenateFileTime@@YGJABU_SYSTEMTIME@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x103BD020 (-ConcatenateFileTime@@YGJABU_SYSTEMTIME@@AAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows.c)
 *     SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x103BD55B (SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QAEXPAVCEndpointMonitor@@H@Z @ 0x103C166F (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QAEXPAVCEndpointMonitor@@H@Z.c)
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QAEXXZ @ 0x103C18AE (-RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QAEXXZ.c)
 *     ?_GetCommandLine@@YGJPBGPAGI@Z @ 0x103CF8D7 (-_GetCommandLine@@YGJPBGPAGI@Z.c)
 *     ?CreateSyncEventName@@YGJPBG0PAPAG@Z @ 0x103D74B3 (-CreateSyncEventName@@YGJPBG0PAPAG@Z.c)
 *     ?GenerateAppUserModelId@@YGJPBG0PAPAG@Z @ 0x103D969A (-GenerateAppUserModelId@@YGJPBG0PAPAG@Z.c)
 *     ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG11@Z @ 0x103E5C50 (-UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICATION_CAPABILITI.c)
 *     ?_CheckForDuplicate@CLockScreenApplicationManagerBase@@IAEJPBG00W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAI@Z @ 0x103E6543 (-_CheckForDuplicate@CLockScreenApplicationManagerBase@@IAEJPBG00W4LOCK_SCREEN_APPLICATION_CAPABI.c)
 *     ?_FindAppOrder@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAI@Z @ 0x103E67DE (-_FindAppOrder@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PB.c)
 *     ?_GetRegkeySD@CLockScreenApplicationManagerBase@@IAEJPBGPAPAX@Z @ 0x103E6AF6 (-_GetRegkeySD@CLockScreenApplicationManagerBase@@IAEJPBGPAPAX@Z.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAUIPropertyStore@@I_N3@Z @ 0x103E704F (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 *     ?GetRegisteredTypesForApp@@YG?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG@Z @ 0x103E8616 (-GetRegisteredTypesForApp@@YG-AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG@Z.c)
 *     ?GetVersionFromPackageFullName@@YGJPBGPAGI@Z @ 0x103E8835 (-GetVersionFromPackageFullName@@YGJPBGPAGI@Z.c)
 *     ?_AppxUriToResourceUri@@YGJPAUIUri@@PBGPAPAG@Z @ 0x103E8E33 (-_AppxUriToResourceUri@@YGJPAUIUri@@PBGPAPAG@Z.c)
 *     ?GetRegisteredLockscreenApps@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG_NPAPAPAG3PAI@Z @ 0x103E955D (-GetRegisteredLockscreenApps@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG_NPAPAPAG3PAI@Z.c)
 *     ?IsNCBEnabledForType@@YGJPBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E9A10 (-IsNCBEnabledForType@@YGJPBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z.c)
 *     ?_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AAEPAUHKEY__@@PBG0@Z @ 0x103ED66A (-_GetRegKeyForInboxApp@CSplashScreenConfiguration@SplashScreen@@AAEPAUHKEY__@@PBG0@Z.c)
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QAEJPAPAG@Z @ 0x103F6940 (-ToString@HealthTrackingInfo@details@Health@OOBE@@QAEJPAPAG@Z.c)
 *     ?MakeUniqueScreenshotName@@YGJPAGKPBG1@Z @ 0x103FAFDD (-MakeUniqueScreenshotName@@YGJPAGKPBG1@Z.c)
 *     ?RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUIContactsListManager@2345@PAUHKEY__@@PAUHSTRING__@@@Z @ 0x103FE687 (-RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QAE.c)
 *     ?UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UAGJPAUHSTRING__@@PAUIContactActionControlItem@2345@@Z @ 0x103FE890 (-UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UAGJPAU.c)
 *     ?_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUHKEY__@@@Z @ 0x103FEB4B (-_SetAclForRootKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AAEJPAUHKEY__.c)
 *     GetVersionStringFromAppContainerProcess @ 0x103FF8C7 (GetVersionStringFromAppContainerProcess.c)
 *     ?OpenSystemDataRegistryPathForUser@@YGJPBG0PAPAUHKEY__@@@Z @ 0x104087EB (-OpenSystemDataRegistryPathForUser@@YGJPBG0PAPAUHKEY__@@@Z.c)
 * Callees:
 *     StringVPrintfWorkerW_0 @ 0x100EE097 (StringVPrintfWorkerW_0.c)
 */

/*
 * Hex-Rays decompilation failed for ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B
 * Reason: Hex-Rays returned no pseudocode for 0x100EE05B
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100EE05B: mov     edi, edi
 * 00000000100EE05D: push    ebp; pcchNewDestLength
 * 00000000100EE05E: mov     ebp, esp
 * 00000000100EE060: mov     eax, [ebp+arg_4]
 * 00000000100EE063: xor     ecx, ecx
 * 00000000100EE065: test    eax, eax
 * 00000000100EE067: jz      short loc_100EE090
 * 00000000100EE069: cmp     eax, 7FFFFFFFh
 * 00000000100EE06E: ja      short loc_100EE090
 * 00000000100EE070: test    ecx, ecx
 * 00000000100EE072: js      loc_1017E481
 * 00000000100EE078: lea     ecx, [ebp+cchDest+4]
 * 00000000100EE07B: mov     edx, eax
 * 00000000100EE07D: push    ecx
 * 00000000100EE07E: push    dword ptr [ebp+cchDest]; cchDest
 * 00000000100EE081: push    ecx; pszDest
 * 00000000100EE082: mov     ecx, [ebp+arg_0]
 * 00000000100EE085: call    StringVPrintfWorkerW_0
 * 00000000100EE08A: mov     ecx, eax
 * 00000000100EE08C: mov     eax, ecx
 * 00000000100EE08E: pop     ebp
 * 00000000100EE08F: retn
 * 00000000100EE090: mov     ecx, 80070057h
 * 00000000100EE095: jmp     short loc_100EE070
 * 000000001017E481: test    eax, eax
 * 000000001017E483: jz      loc_100EE08C
 * 000000001017E489: mov     eax, [ebp+arg_0]
 * 000000001017E48C: xor     edx, edx
 * 000000001017E48E: mov     [eax], dx
 * 000000001017E491: jmp     loc_100EE08C
 */
