/*
 * XREFs of StrCatBuffA @ 0x1800E5B70
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCatA @ 0x1800E64F4 (StringCchCatA.c)
 */

PSTR __stdcall StrCatBuffA(PSTR pszDest, PCSTR pszSrc, int cchDestBuffSize)
{
  if ( pszDest && pszSrc )
    StringCchCatA(pszDest, cchDestBuffSize, pszSrc);
  return pszDest;
}
