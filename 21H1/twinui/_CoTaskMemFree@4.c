/*
 * XREFs of _CoTaskMemFree@4 @ 0x10126CBA
 * Callers:
 *     _EncodeRelativePath@20 @ 0x103CE9B3 (_EncodeRelativePath@20.c)
 *     ?_IsInTempDirectory@@YGHPAUIShellItem@@@Z @ 0x103CF231 (-_IsInTempDirectory@@YGHPAUIShellItem@@@Z.c)
 *     ??1CRegistryChangeListener@@AAE@XZ @ 0x103CF29C (--1CRegistryChangeListener@@AAE@XZ.c)
 *     ?_CreateRestrictedTokenFromSpecifiedToken@@YGJKPAXPAPAX@Z @ 0x103CF7D9 (-_CreateRestrictedTokenFromSpecifiedToken@@YGJKPAXPAPAX@Z.c)
 *     ?GenerateSortKey@@YGJPBGPAPAEPAK@Z @ 0x103E1A08 (-GenerateSortKey@@YGJPBGPAPAEPAK@Z.c)
 *     ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YGJPAH@Z @ 0x103E3E61 (-IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YGJPAH@Z.c)
 *     ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UAGJPBGPAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E5290 (-GetBadgeImagePath@CLockScreenApplicationManagerBase@@UAGJPBGPAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z.c)
 *     ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UAGJPBG0@Z @ 0x103E5A10 (-RemoveAllForAppId@CLockScreenApplicationManagerBase@@UAGJPBG0@Z.c)
 *     ?SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAUIPropertyStore@@IH@Z @ 0x103E5BD0 (-SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICA.c)
 *     ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UAGJPBG0@Z @ 0x103E5D70 (-ValidateBadgeImage@CLockScreenApplicationManagerBase@@UAGJPBG0@Z.c)
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG3_N@Z @ 0x103E5EE6 (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATT.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG3I_NPA_N@Z @ 0x103E6169 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOC.c)
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IAEJPBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PAUIPropertyStore@@020@Z @ 0x103E63D0 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IAEJPBGW4LOCK_SCREEN_APPLICATION_CA.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IAEJPBG0PAUIPropertyStore@@PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E68F0 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IAEJPBG0PAUIPropertyStore@@PAPAGP.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z @ 0x103E6E1E (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@W4LOCK_SCREEN_APPLICATION_C.c)
 *     ?_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@IPAPAG2@Z @ 0x103E6F3D (-_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@W4LOCK_SCREEN_APPLICATION_C.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAUIPropertyStore@@I_N3@Z @ 0x103E704F (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 *     ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IAEJPAPAG0PAEPBGPAUIPropertyStore@@2E@Z @ 0x103E7536 (-_UpdateDeltaList@CLockScreenApplicationManagerBase@@IAEJPAPAG0PAEPBGPAUIPropertyStore@@2E@Z.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PA_N@Z @ 0x103E77D1 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4.c)
 *     ?CombinePaths@@YGJPBG0PAPAG@Z @ 0x103E7D0A (-CombinePaths@@YGJPBG0PAPAG@Z.c)
 *     ?FreeRegisteredAppsList@@YGXPAPAPAGI@Z @ 0x103E7DB8 (-FreeRegisteredAppsList@@YGXPAPAPAGI@Z.c)
 *     ?FreeRegisteredNCBEntries@@YGXPAPAUREGISTERED_NCB_ENTRY@@I@Z @ 0x103E7DF9 (-FreeRegisteredNCBEntries@@YGXPAPAUREGISTERED_NCB_ENTRY@@I@Z.c)
 *     ?GetMRTFilePath@@YGJPBG0PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E7F6F (-GetMRTFilePath@@YGJPBG0PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z.c)
 *     ?GetRegisteredNCBEntriesForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUIBackgroundTaskCapability@@PAUILockScreenApplicationManager@@PBGIPAUREGISTERED_NCB_ENTRY@@PAI@Z @ 0x103E844D (-GetRegisteredNCBEntriesForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUIBackgroundTaskCa.c)
 *     ?GetVersionFromPackageFullName@@YGJPBGPA_K@Z @ 0x103E886E (-GetVersionFromPackageFullName@@YGJPBGPA_K@Z.c)
 *     ?IsAppLockScreenCapable@@YGJPAUIPropertyStore@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E899A (-IsAppLockScreenCapable@@YGJPAUIPropertyStore@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLI.c)
 *     ?IsAppLockScreenCapable@@YGJPAUIShellItem2@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E8AB5 (-IsAppLockScreenCapable@@YGJPAUIShellItem2@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICAT.c)
 *     ?IsAppNCBCapable@@YG_NPAUIBackgroundTaskCapability@@PBG@Z @ 0x103E8C4A (-IsAppNCBCapable@@YG_NPAUIBackgroundTaskCapability@@PBG@Z.c)
 *     ?IsNCBAvailableForApp@@YG_NPBG0@Z @ 0x103E8D1C (-IsNCBAvailableForApp@@YG_NPBG0@Z.c)
 *     ?_AppxUriToResourceUri@@YGJPAUIUri@@PBGPAPAG@Z @ 0x103E8E33 (-_AppxUriToResourceUri@@YGJPAUIUri@@PBGPAPAG@Z.c)
 *     ?_CreatePackageInfo@@YGJPBGPAPAE@Z @ 0x103E9067 (-_CreatePackageInfo@@YGJPBGPAPAE@Z.c)
 *     ?_GetImageResourceQualifiers@@YGXPAUIResourceCandidate@@PAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E91E0 (-_GetImageResourceQualifiers@@YGXPAUIResourceCandidate@@PAW4LS_IMAGE_QUALIFIERS@@PAK@Z.c)
 *     ?_GetRegisteredAppsForPackageForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUILockScreenApplicationManager@@PBGPAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x103E92E2 (-_GetRegisteredAppsForPackageForType@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAUILockScreenA.c)
 *     ?_ValidateAndConvertMsAppxUri@@YGJPBG0PAPAG@Z @ 0x103E93C8 (-_ValidateAndConvertMsAppxUri@@YGJPBG0PAPAG@Z.c)
 *     ?GetRegisteredLockscreenApps@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG_NPAPAPAG3PAI@Z @ 0x103E955D (-GetRegisteredLockscreenApps@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG_NPAPAPAG3PAI@Z.c)
 *     ?GetInfoFor32BitHBITMAP@@YGJPAUHBITMAP__@@PAH1PAPAUtagRGBQUAD@@1@Z @ 0x103EBE6D (-GetInfoFor32BitHBITMAP@@YGJPAUHBITMAP__@@PAH1PAPAUtagRGBQUAD@@1@Z.c)
 *     ?GetNthMostDominantColorFromHBITMAP@@YG_NPAUHBITMAP__@@I_N1PAK@Z @ 0x103EC000 (-GetNthMostDominantColorFromHBITMAP@@YG_NPAUHBITMAP__@@I_N1PAK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall CoTaskMemFree(LPVOID pv)
{
  __imp__CoTaskMemFree@4(pv);
}
