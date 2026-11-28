/*
 * XREFs of _PathAppend@8 @ 0x69A7D6B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall PathAppend(CHAR *a1, const CHAR *a2)
{
  if ( IsAppCompatModeEnabled(8) )
    return PathAppendA(a1, a2);
  else
    return PathAppendW((LPWSTR)a1, (LPCWSTR)a2);
}
