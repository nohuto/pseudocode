/*
 * XREFs of StrCpyNW @ 0x1800E5D50
 * Callers:
 *     <none>
 * Callees:
 *     StrCpyNXW @ 0x1800E5DB0 (StrCpyNXW.c)
 */

PWSTR __stdcall StrCpyNW(PWSTR pszDst, PCWSTR pszSrc, int cchMax)
{
  StrCpyNXW(pszDst, pszSrc, cchMax);
  return pszDst;
}
