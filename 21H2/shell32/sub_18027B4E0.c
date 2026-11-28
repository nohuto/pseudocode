/*
 * XREFs of sub_18027B4E0 @ 0x18027B4E0
 * Callers:
 *     DllInstall @ 0x18027B8C0 (DllInstall.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

LSTATUS sub_18027B4E0()
{
  LSTATUS result; // eax
  LSTATUS v1; // eax
  int v2; // ecx
  HKEY hKey; // [rsp+50h] [rbp-20h] BYREF
  BYTE Data[4]; // [rsp+58h] [rbp-18h] BYREF
  DWORD cbData; // [rsp+5Ch] [rbp-14h] BYREF
  DWORD v6; // [rsp+60h] [rbp-10h] BYREF

  result = RegCreateKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
             0,
             0LL,
             0,
             0x2001Bu,
             0LL,
             &hKey,
             &v6);
  if ( !result )
  {
    cbData = 4;
    v1 = RegQueryValueExW(hKey, L"NoDriveTypeAutoRun", 0LL, 0LL, Data, &cbData);
    v2 = *(_DWORD *)Data;
    if ( v1 )
      v2 = 0;
    *(_DWORD *)Data = v2;
    if ( v2 == 149 || !v2 )
    {
      *(_DWORD *)Data = 145;
      RegSetValueExW(hKey, L"NoDriveTypeAutoRun", 0, 4u, Data, 4u);
    }
    return RegCloseKey(hKey);
  }
  return result;
}
