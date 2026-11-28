/*
 * XREFs of SHELL32_36 @ 0x18025D990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall SHELL32_36(CHAR *pszPath, const CHAR *pszMore)
{
  if ( (unsigned int)SHCORE_192(8LL) )
    return PathAppendA(pszPath, pszMore);
  else
    return PathAppendW((LPWSTR)pszPath, (LPCWSTR)pszMore);
}
