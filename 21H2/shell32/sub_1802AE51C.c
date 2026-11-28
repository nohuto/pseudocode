/*
 * XREFs of sub_1802AE51C @ 0x1802AE51C
 * Callers:
 *     sub_180083370 @ 0x180083370 (sub_180083370.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_1802AE51C(LPCWSTR lpSubKey, LPCWSTR lpValue, void *a3)
{
  DWORD v4; // [rsp+40h] [rbp-18h] BYREF

  v4 = 16;
  return RegGetValueW(HKEY_CURRENT_USER, lpSubKey, lpValue, 8u, 0LL, a3, &v4) == 0;
}
