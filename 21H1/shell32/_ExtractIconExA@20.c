/*
 * XREFs of _ExtractIconExA@20 @ 0x69A105B0
 * Callers:
 *     <none>
 * Callees:
 *     _ExtractIconExW@20 @ 0x69956E60 (_ExtractIconExW@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

UINT __stdcall ExtractIconExA(LPCSTR lpszFile, int nIconIndex, HICON *phiconLarge, HICON *phiconSmall, UINT nIcons)
{
  WCHAR pwszDst[260]; // [esp+8h] [ebp-20Ch] BYREF

  SHAnsiToUnicode(lpszFile, pwszDst, 260);
  return ExtractIconExW(pwszDst, nIconIndex, phiconLarge, phiconSmall, nIcons);
}
