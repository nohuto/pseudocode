/*
 * XREFs of _PathIsRoot@4 @ 0x69A7D8E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall PathIsRoot(const CHAR *a1)
{
  if ( IsAppCompatModeEnabled(8) )
    return PathIsRootA(a1);
  else
    return PathIsRootW((LPCWSTR)a1);
}
