/*
 * XREFs of _PathIsSlowA@8 @ 0x69A7DAB0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _PathIsSlowW@8 @ 0x69A7DB00 (_PathIsSlowW@8.c)
 */

BOOL __stdcall PathIsSlowA(LPCSTR pszFile, DWORD dwAttr)
{
  WCHAR pwszDst[260]; // [esp+0h] [ebp-20Ch] BYREF

  SHAnsiToUnicode(pszFile, pwszDst, 260);
  return PathIsSlowW(pwszDst, dwAttr);
}
