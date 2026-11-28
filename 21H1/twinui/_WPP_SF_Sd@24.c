/*
 * XREFs of _WPP_SF_Sd@24 @ 0x102B0DB2
 * Callers:
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AAEJPAUHWND__@@ABUtagRECT@@ABW4LSAM_DOCK_LOCATION@@PBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x102B0949 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AAEJPAUHWND__@@ABUtagRECT@@ABW4LSA.c)
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AAEXPBG@Z @ 0x103750CF (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AAEXPBG@Z.c)
 *     ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@@Z @ 0x10375211 (-HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@.c)
 *     ?CompleteOperationAndNotify@DeviceUninstaller@@AAEXJ@Z @ 0x10375CCD (-CompleteOperationAndNotify@DeviceUninstaller@@AAEXJ@Z.c)
 *     ?OnDafChallengeComplete@MiracastDeviceChallenge@@AAEXJ@Z @ 0x1037633E (-OnDafChallengeComplete@MiracastDeviceChallenge@@AAEXJ@Z.c)
 *     ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UAGJPBGPAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E5290 (-GetBadgeImagePath@CLockScreenApplicationManagerBase@@UAGJPBGPAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z.c)
 *     ?GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UAGJPBG0PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E54F0 (-GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UAGJPBG0PAPAGPAW4LS_IMAGE_QUALIFIE.c)
 *     ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UAGJPBG0@Z @ 0x103E5D70 (-ValidateBadgeImage@CLockScreenApplicationManagerBase@@UAGJPBG0@Z.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG3I_NPA_N@Z @ 0x103E6169 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@PAU_SECURITY_ATTRIBUTES@@W4LOC.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IAEJPBG0PAUIPropertyStore@@PAPAGPAW4LS_IMAGE_QUALIFIERS@@PAK@Z @ 0x103E68F0 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IAEJPBG0PAUIPropertyStore@@PAPAGP.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z @ 0x103E6E1E (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IAEJPAUHKEY__@@W4LOCK_SCREEN_APPLICATION_C.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAUIPropertyStore@@I_N3@Z @ 0x103E704F (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES.c)
 *     ?IsAppLockScreenCapable@@YGJPAUIPropertyStore@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E899A (-IsAppLockScreenCapable@@YGJPAUIPropertyStore@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLI.c)
 *     ?IsAppLockScreenCapable@@YGJPAUIShellItem2@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E8AB5 (-IsAppLockScreenCapable@@YGJPAUIShellItem2@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICAT.c)
 *     ?_CreatePackageInfo@@YGJPBGPAPAE@Z @ 0x103E9067 (-_CreatePackageInfo@@YGJPBGPAPAE@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF_Sd(
        USHORT MessageNumber,
        LPCGUID MessageGuid,
        TRACEHANDLE LoggerHandle,
        const unsigned __int16 *a4,
        char a5)
{
  const wchar_t *v5; // edi
  unsigned int v6; // esi

  v5 = a4;
  if ( a4 )
    v6 = 2 * wcslen(a4) + 2;
  else
    v6 = 10;
  if ( !a4 )
    v5 = L"NULL";
  return _TraceMessage(LoggerHandle, 0x2Bu, MessageGuid, MessageNumber, v5, v6, &a5, 4, 0);
}
