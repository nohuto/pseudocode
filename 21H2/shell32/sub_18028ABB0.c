/*
 * XREFs of sub_18028ABB0 @ 0x18028ABB0
 * Callers:
 *     sub_180059450 @ 0x180059450 (sub_180059450.c)
 *     sub_1800594A0 @ 0x1800594A0 (sub_1800594A0.c)
 * Callees:
 *     sub_180084990 @ 0x180084990 (sub_180084990.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18028ABB0(const WCHAR *a1, unsigned int a2)
{
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop\\WindowMetrics", 0, 1u, &hKey) )
  {
    a2 = sub_180084990(hKey, a1, a2);
    RegCloseKey(hKey);
  }
  return a2;
}
