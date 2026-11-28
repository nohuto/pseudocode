/*
 * XREFs of sub_1804DBB58 @ 0x1804DBB58
 * Callers:
 *     sub_1804DDE58 @ 0x1804DDE58 (sub_1804DDE58.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     FindExecutableW @ 0x18028B790 (FindExecutableW.c)
 */

HINSTANCE __fastcall sub_1804DBB58(LPWSTR lpResult, __int64 a2, const WCHAR *a3)
{
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  sub_180092E30(pszPath, 260LL, a2);
  PathRemoveArgsW(pszPath);
  PathUnquoteSpacesW(pszPath);
  return FindExecutableW(pszPath, a3, lpResult);
}
