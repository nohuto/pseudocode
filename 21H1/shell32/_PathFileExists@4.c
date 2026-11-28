/*
 * XREFs of _PathFileExists@4 @ 0x69A7D710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall PathFileExists(int a1)
{
  if ( IsAppCompatModeEnabled(8) )
    return PathFileExistsAndAttributesA(a1, 0);
  else
    return PathFileExistsAndAttributesW(a1, 0);
}
