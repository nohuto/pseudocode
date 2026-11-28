/*
 * XREFs of sub_18010F83C @ 0x18010F83C
 * Callers:
 *     sub_18010F7C0 @ 0x18010F7C0 (sub_18010F7C0.c)
 *     sub_180461D60 @ 0x180461D60 (sub_180461D60.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HKEY __fastcall sub_18010F83C(HKEY a1, const WCHAR *a2, REGSAM a3)
{
  LSTATUS v3; // eax
  HKEY v4; // rcx
  HKEY phkResult; // [rsp+30h] [rbp-18h] BYREF

  v3 = RegOpenKeyExW(a1, a2, 0, a3, &phkResult);
  v4 = phkResult;
  if ( v3 )
    return 0LL;
  return v4;
}
