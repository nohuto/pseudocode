/*
 * XREFs of ?GetRegisteredTypesForApp@@YG?AW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG@Z @ 0x103E8616
 * Callers:
 *     ?ShowSelectionFlyout@CLockScreenApplicationManager@@UAGJPAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@HPBGIW4LSAM_DOCK_LOCATION@@@Z @ 0x102B07C0 (-ShowSelectionFlyout@CLockScreenApplicationManager@@UAGJPAUHWND__@@UtagRECT@@W4LOCK_SCREEN_APPLI.c)
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AAEJPAUHWND__@@ABUtagRECT@@ABW4LSAM_DOCK_LOCATION@@PBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x102B0949 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AAEJPAUHWND__@@ABUtagRECT@@ABW4LSA.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PA_N@Z @ 0x103E77D1 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IAEJPBGIW4.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _SHRegSubKeyExistsW@8 @ 0x103D9911 (_SHRegSubKeyExistsW@8.c)
 */

int __thiscall GetRegisteredTypesForApp(void *this)
{
  BOOL v2; // esi
  WCHAR SubKey[260]; // [esp+8h] [ebp-20Ch] BYREF

  v2 = 0;
  if ( StringCchPrintfW(
         (unsigned __int16 *)SubKey,
         0x104u,
         L"%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile",
         this) >= 0 )
    v2 = SHRegSubKeyExistsW(HKEY_CURRENT_USER, SubKey) != 0;
  if ( StringCchPrintfW(
         (unsigned __int16 *)SubKey,
         0x104u,
         L"%s\\%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge",
         this) >= 0
    && SHRegSubKeyExistsW(HKEY_CURRENT_USER, SubKey) )
  {
    return v2 | 2;
  }
  return v2;
}
