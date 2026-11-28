/*
 * XREFs of sub_180084990 @ 0x180084990
 * Callers:
 *     sub_1800848F0 @ 0x1800848F0 (sub_1800848F0.c)
 *     sub_18028ABB0 @ 0x18028ABB0 (sub_18028ABB0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall sub_180084990(HKEY a1, const WCHAR *a2, int a3)
{
  DWORD v5; // [rsp+30h] [rbp-48h] BYREF
  WCHAR pszSrc[20]; // [rsp+38h] [rbp-40h] BYREF

  v5 = 40;
  if ( SHQueryValueExW(a1, a2, 0LL, 0LL, pszSrc, &v5) || (unsigned __int16)(pszSrc[0] - 48) > 9u )
    return a3;
  else
    return StrToIntW(pszSrc);
}
