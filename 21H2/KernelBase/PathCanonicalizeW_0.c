/*
 * XREFs of PathCanonicalizeW_0 @ 0x1801313D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall PathCanonicalizeW_0(LPWSTR pszBuf, LPCWSTR pszPath)
{
  if ( pszBuf )
    *pszBuf = 0;
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
