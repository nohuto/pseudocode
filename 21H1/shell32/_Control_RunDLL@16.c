/*
 * XREFs of _Control_RunDLL@16 @ 0x69A7FB60
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _Control_RunDLLW@16 @ 0x69A7FC00 (_Control_RunDLLW@16.c)
 */

int __stdcall Control_RunDLL(int a1, int a2, PCSTR pszSrc, int a4)
{
  WCHAR pwszDst[520]; // [esp+4h] [ebp-414h] BYREF

  SHAnsiToUnicode(pszSrc, pwszDst, 520);
  return Control_RunDLLW(a1, a2, pwszDst, a4);
}
