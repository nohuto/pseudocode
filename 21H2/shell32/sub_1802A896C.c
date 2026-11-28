/*
 * XREFs of sub_1802A896C @ 0x1802A896C
 * Callers:
 *     sub_18000E768 @ 0x18000E768 (sub_18000E768.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18024DB9C @ 0x18024DB9C (sub_18024DB9C.c)
 */

_BOOL8 __fastcall sub_1802A896C(HKEY a1, const WCHAR *a2)
{
  BOOL v3; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v3 = 1;
  if ( !RegOpenKeyExW(a1, L"SupportedTypes", 0, 0x20019u, &hKey) )
  {
    v3 = sub_18024DB9C(hKey, a2, 0LL);
    RegCloseKey(hKey);
  }
  return v3;
}
