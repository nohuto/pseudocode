/*
 * XREFs of sub_1802B3138 @ 0x1802B3138
 * Callers:
 *     sub_1802B30E8 @ 0x1802B30E8 (sub_1802B30E8.c)
 * Callees:
 *     sub_18004C924 @ 0x18004C924 (sub_18004C924.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802B3138(HKEY hKey, const WCHAR *a2, HKEY *a3)
{
  LSTATUS v6; // eax
  int v7; // ebx
  WCHAR *v8; // rdi
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  LPCWSTR lpSubKey; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKeya; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v6 = RegOpenKeyExW(hKey, L"SOFTWARE\\RegisteredApplications", 0, 0x20019u, &hKeya);
  v7 = v6;
  if ( v6 > 0 )
    v7 = (unsigned __int16)v6 | 0x80070000;
  if ( v7 >= 0 )
  {
    v7 = sub_18004C924(hKeya, 0LL, a2, 2u, (LPVOID *)&lpSubKey);
    if ( v7 >= 0 )
    {
      v8 = (WCHAR *)lpSubKey;
      v9 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, a3);
      v7 = v9;
      if ( v9 > 0 )
        v7 = (unsigned __int16)v9 | 0x80070000;
      if ( v7 < 0 )
      {
        v10 = RegOpenKeyExW(hKey, v8, 0, 0x20219u, a3);
        v7 = v10;
        if ( v10 > 0 )
          v7 = (unsigned __int16)v10 | 0x80070000;
      }
      CoTaskMemFree(v8);
    }
    RegCloseKey(hKeya);
  }
  return (unsigned int)v7;
}
