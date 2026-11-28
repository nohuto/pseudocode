/*
 * XREFs of mciGetErrorStringW @ 0x180132100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall mciGetErrorStringW(MCIERROR mcierr, LPWSTR pszText, UINT cchText)
{
  BOOL result; // eax

  result = 0;
  if ( cchText )
    *pszText = 0;
  return result;
}
