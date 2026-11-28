/*
 * XREFs of ExtractIconExA @ 0x1801D6490
 * Callers:
 *     <none>
 * Callees:
 *     ExtractIconExW @ 0x180042B40 (ExtractIconExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

UINT __stdcall ExtractIconExA(LPCSTR lpszFile, int nIconIndex, HICON *phiconLarge, HICON *phiconSmall, UINT nIcons)
{
  WCHAR pwszDst[264]; // [rsp+30h] [rbp-238h] BYREF

  SHAnsiToUnicode(lpszFile, pwszDst, 260);
  return ExtractIconExW(pwszDst, nIconIndex, phiconLarge, phiconSmall, nIcons);
}
