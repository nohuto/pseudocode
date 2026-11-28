/*
 * XREFs of _PathIsTemporaryA@4 @ 0x69A7DB50
 * Callers:
 *     <none>
 * Callees:
 *     _PathIsTemporaryW@4 @ 0x698DE680 (_PathIsTemporaryW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall PathIsTemporaryA(PCSTR pszSrc)
{
  WCHAR pwszDst[260]; // [esp+0h] [ebp-20Ch] BYREF

  SHAnsiToUnicode(pszSrc, pwszDst, 260);
  return PathIsTemporaryW(pwszDst);
}
