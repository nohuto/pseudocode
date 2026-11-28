/*
 * XREFs of sub_18010CB50 @ 0x18010CB50
 * Callers:
 *     SHELL32_714 @ 0x18010CB10 (SHELL32_714.c)
 * Callees:
 *     sub_18010CBC0 @ 0x18010CBC0 (sub_18010CBC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18010CB50(char a1, const WCHAR *a2)
{
  WCHAR *v2; // rbx
  WCHAR szLongPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = (WCHAR *)a2;
  if ( a1 && GetLongPathNameW(a2, szLongPath, 0x104u) )
    v2 = szLongPath;
  return sub_18010CBC0(v2);
}
