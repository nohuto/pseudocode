/*
 * XREFs of StrCpyNW_0 @ 0x180131580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PWSTR __stdcall StrCpyNW_0(PWSTR pszDst, PCWSTR pszSrc, int cchMax)
{
  if ( cchMax > 0 )
    *pszDst = 0;
  return pszDst;
}
