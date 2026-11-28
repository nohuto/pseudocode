/*
 * XREFs of sub_18027AE8C @ 0x18027AE8C
 * Callers:
 *     DllInstall @ 0x18027B8C0 (DllInstall.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18027A924 @ 0x18027A924 (sub_18027A924.c)
 */

LSTATUS sub_18027AE8C()
{
  LSTATUS result; // eax
  DWORD v1; // ebx
  DWORD i; // edx
  HKEY v3; // [rsp+50h] [rbp-B0h] BYREF
  HKEY v4; // [rsp+58h] [rbp-A8h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  DWORD cchName; // [rsp+70h] [rbp-90h] BYREF
  DWORD dwDisposition[3]; // [rsp+74h] [rbp-8Ch] BYREF
  WCHAR SubKey[96]; // [rsp+80h] [rbp-80h] BYREF

  result = RegCreateKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\VisualEffects",
             0,
             (LPWSTR)&pszStart,
             0,
             2u,
             0LL,
             &hKey,
             dwDisposition);
  if ( !result )
  {
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\VisualEffects",
            0,
            0x20019u,
            &v3) )
    {
      cchName = 96;
      v1 = 0;
      for ( i = 0; !RegEnumKeyExW(v3, i, SubKey, &cchName, 0LL, 0LL, 0LL, 0LL); i = v1 )
      {
        cchName = 96;
        if ( !RegCreateKeyExW(hKey, SubKey, 0, (LPWSTR)&pszStart, 0, 3u, 0LL, &phkResult, dwDisposition) )
        {
          if ( !RegOpenKeyExW(v3, SubKey, 0, 0x20019u, &v4) )
          {
            if ( RegQueryValueExW(v4, L"NoApplyDefault", 0LL, 0LL, 0LL, 0LL) )
              sub_18027A924(v4, phkResult);
            RegCloseKey(v4);
          }
          RegCloseKey(phkResult);
        }
        ++v1;
      }
      RegCloseKey(v3);
    }
    return RegCloseKey(hKey);
  }
  return result;
}
