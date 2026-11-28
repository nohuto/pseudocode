/*
 * XREFs of PathGetShortPath @ 0x18025DDE0
 * Callers:
 *     sub_1804DD07C @ 0x1804DD07C (sub_1804DD07C.c)
 *     sub_1804DDE58 @ 0x1804DDE58 (sub_1804DDE58.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __stdcall PathGetShortPath(PWSTR pszLongPath)
{
  WCHAR szShortPath[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( GetShortPathNameW(pszLongPath, szShortPath, 0x104u) - 1 <= 0x102 )
    sub_180092E30(pszLongPath, 260LL, (__int64)szShortPath);
}
