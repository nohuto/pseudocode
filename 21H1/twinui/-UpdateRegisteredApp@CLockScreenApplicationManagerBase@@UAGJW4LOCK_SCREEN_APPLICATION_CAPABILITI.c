/*
 * XREFs of ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UAGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBG11@Z @ 0x103E5C50
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x102083EE (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 *     _SHRegSubKeyExistsW@8 @ 0x103D9911 (_SHRegSubKeyExistsW@8.c)
 *     ?GetVersionFromPackageFullName@@YGJPBGPAGI@Z @ 0x103E8835 (-GetVersionFromPackageFullName@@YGJPBGPAGI@Z.c)
 *     ?ValidateParams@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z @ 0x103E9AD4 (-ValidateParams@@YGJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PBGPAPAG@Z.c)
 */

LSTATUS __stdcall CLockScreenApplicationManagerBase::UpdateRegisteredApp(int a1, int a2, int a3, int a4, BYTE *lpData)
{
  LSTATUS VersionFromPackageFullName; // esi
  const wchar_t *v6; // eax
  const unsigned __int16 *v7; // ecx
  unsigned __int16 *v9; // [esp+0h] [ebp-428h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-428h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-428h]
  unsigned int v12; // [esp+4h] [ebp-424h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-424h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-424h]
  HLOCAL hMem; // [esp+10h] [ebp-418h] BYREF
  BYTE Data[520]; // [esp+14h] [ebp-414h] BYREF
  WCHAR SubKey[260]; // [esp+21Ch] [ebp-20Ch] BYREF

  VersionFromPackageFullName = ValidateParams(a2, a3, &hMem);
  if ( VersionFromPackageFullName >= 0 )
  {
    if ( a2 == 1 )
    {
      v6 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
    }
    else if ( a2 == 2 )
    {
      v6 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    }
    else
    {
      v6 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
      if ( a2 != 16 )
        v6 = L"BadKey";
    }
    VersionFromPackageFullName = StringCchPrintfW((unsigned __int16 *)SubKey, 0x104u, L"%s\\%s\\%s", hMem, v6, a4);
    if ( VersionFromPackageFullName >= 0 )
    {
      VersionFromPackageFullName = -2147023728;
      if ( SHRegSubKeyExistsW(HKEY_USERS, SubKey) )
      {
        VersionFromPackageFullName = GetVersionFromPackageFullName(v7, v9, v12);
        if ( VersionFromPackageFullName >= 0 )
        {
          VersionFromPackageFullName = SHRegSetString(
                                         SubKey,
                                         HKEY_USERS,
                                         (const WCHAR *)&stru_100967A8,
                                         lpData,
                                         v10,
                                         v13);
          if ( VersionFromPackageFullName >= 0 )
            VersionFromPackageFullName = SHRegSetString(SubKey, HKEY_USERS, L"Version", Data, v11, v14);
        }
      }
    }
    LocalFree(hMem);
  }
  return VersionFromPackageFullName;
}
