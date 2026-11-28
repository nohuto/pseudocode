/*
 * XREFs of PathAppend @ 0x18025B9B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall PathAppend(CHAR *pszPath, const CHAR *pszMore)
{
  if ( (unsigned int)IsAppCompatModeEnabled(8LL) )
    return PathAppendA(pszPath, pszMore);
  else
    return PathAppendW((LPWSTR)pszPath, (LPCWSTR)pszMore);
}
