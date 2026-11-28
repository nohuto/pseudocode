/*
 * XREFs of sub_18001585C @ 0x18001585C
 * Callers:
 *     sub_180083370 @ 0x180083370 (sub_180083370.c)
 * Callees:
 *     sub_180015968 @ 0x180015968 (sub_180015968.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

LSTATUS __fastcall sub_18001585C(LPCWSTR lpValueName, int a2)
{
  int v4; // eax
  const WCHAR *v5; // rdx
  LSTATUS result; // eax
  HKEY hKey; // [rsp+50h] [rbp-38h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-30h] BYREF
  BYTE Data[4]; // [rsp+60h] [rbp-28h] BYREF
  int v10; // [rsp+64h] [rbp-24h]
  _FILETIME v11; // [rsp+68h] [rbp-20h]

  v4 = sub_180015968();
  v5 = L"Software\\Microsoft\\Internet Explorer\\LowRegistry\\Shell Extensions\\Cached";
  if ( v4 )
    v5 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached";
  result = RegCreateKeyExW(HKEY_CURRENT_USER, v5, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  if ( !result )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v10 = 0;
    v11 = SystemTimeAsFileTime;
    *(_DWORD *)Data = a2;
    RegSetValueExW(hKey, lpValueName, 0, 3u, Data, 0x10u);
    return RegCloseKey(hKey);
  }
  return result;
}
