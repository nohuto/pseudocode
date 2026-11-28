/*
 * XREFs of _PathRemoveFileSpec@4 @ 0x69A7DFD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall PathRemoveFileSpec(CHAR *a1)
{
  if ( IsAppCompatModeEnabled(8) )
    return PathRemoveFileSpecA(a1);
  else
    return PathRemoveFileSpecW((LPWSTR)a1);
}
