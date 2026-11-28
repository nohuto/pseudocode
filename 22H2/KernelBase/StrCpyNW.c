/*
 * XREFs of StrCpyNW @ 0x1800E5890
 * Callers:
 *     <none>
 * Callees:
 *     StrCpyNXW @ 0x1800E58F0 (StrCpyNXW.c)
 */

PWSTR __stdcall StrCpyNW(PWSTR pszDst, PCWSTR pszSrc, int cchMax)
{
  StrCpyNXW(pszDst, pszSrc, cchMax);
  return pszDst;
}
