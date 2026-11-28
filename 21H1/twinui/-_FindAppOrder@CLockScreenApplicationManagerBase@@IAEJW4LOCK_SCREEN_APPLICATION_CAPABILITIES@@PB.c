/*
 * XREFs of ?_FindAppOrder@CLockScreenApplicationManagerBase@@IAEJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAI@Z @ 0x103E67DE
 * Callers:
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AAEJPAUHWND__@@ABUtagRECT@@ABW4LSAM_DOCK_LOCATION@@PBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x102B0949 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AAEJPAUHWND__@@ABUtagRECT@@ABW4LSA.c)
 *     ?IsAppRegistered@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG1PAI@Z @ 0x103E57A0 (-IsAppRegistered@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ValidateParams@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z @ 0x103E9AD4 (-ValidateParams@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z.c)
 */

LSTATUS __stdcall CLockScreenApplicationManagerBase::_FindAppOrder(int a1, int a2, int a3, _DWORD *pvData)
{
  LSTATUS DWORD; // esi
  const wchar_t *v5; // eax
  const unsigned __int16 *v7; // [esp+0h] [ebp-21Ch]
  unsigned int *v8; // [esp+4h] [ebp-218h]
  HLOCAL hMem; // [esp+Ch] [ebp-210h] BYREF
  unsigned __int16 v10[260]; // [esp+10h] [ebp-20Ch] BYREF

  *pvData = -1;
  DWORD = ValidateParams(a1, a2, &hMem);
  if ( DWORD >= 0 )
  {
    if ( a1 == 1 )
    {
      v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
    }
    else if ( a1 == 2 )
    {
      v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    }
    else
    {
      v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
      if ( a1 != 16 )
        v5 = L"BadKey";
    }
    DWORD = StringCchPrintfW(v10, 0x104u, L"%s\\%s\\%s", hMem, v5, a3);
    if ( DWORD >= 0 )
      DWORD = SHRegGetDWORD((const WCHAR *)v10, HKEY_USERS, L"UiOrder", pvData, v7, v8);
    LocalFree(hMem);
  }
  return DWORD;
}
