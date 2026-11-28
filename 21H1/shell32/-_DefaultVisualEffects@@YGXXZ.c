/*
 * XREFs of ?_DefaultVisualEffects@@YGXXZ @ 0x69A9484A
 * Callers:
 *     _DllInstall@8 @ 0x69A95100 (_DllInstall@8.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ApplyDefaultVisualEffect@@YGXPAUHKEY__@@0@Z @ 0x69A9447E (-_ApplyDefaultVisualEffect@@YGXPAUHKEY__@@0@Z.c)
 */

void __stdcall _DefaultVisualEffects()
{
  DWORD v0; // esi
  LSTATUS i; // eax
  HKEY phkResult; // [esp+10h] [ebp-E0h] BYREF
  HKEY v3; // [esp+14h] [ebp-DCh] BYREF
  HKEY v4; // [esp+18h] [ebp-D8h] BYREF
  HKEY hKey; // [esp+1Ch] [ebp-D4h] BYREF
  DWORD dwDisposition; // [esp+20h] [ebp-D0h] BYREF
  DWORD cchName; // [esp+24h] [ebp-CCh] BYREF
  WCHAR SubKey[98]; // [esp+28h] [ebp-C8h] BYREF

  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\VisualEffects",
          0,
          (LPWSTR)&pszSubIdList,
          0,
          2u,
          0,
          &phkResult,
          &dwDisposition) )
  {
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\VisualEffects",
            0,
            0x20019u,
            &hKey) )
    {
      cchName = 96;
      v0 = 0;
      for ( i = RegEnumKeyExW(hKey, 0, SubKey, &cchName, 0, 0, 0, 0);
            !i;
            i = RegEnumKeyExW(hKey, v0, SubKey, &cchName, 0, 0, 0, 0) )
      {
        cchName = 96;
        if ( !RegCreateKeyExW(phkResult, SubKey, 0, (LPWSTR)&pszSubIdList, 0, 3u, 0, &v3, &dwDisposition) )
        {
          if ( !RegOpenKeyExW(hKey, SubKey, 0, 0x20019u, &v4) )
          {
            if ( RegQueryValueExW(v4, L"NoApplyDefault", 0, 0, 0, 0) )
              _ApplyDefaultVisualEffect(v4, v3);
            RegCloseKey(v4);
          }
          RegCloseKey(v3);
        }
        ++v0;
      }
      RegCloseKey(hKey);
    }
    RegCloseKey(phkResult);
  }
}
