/*
 * XREFs of SHELL32_35 @ 0x18025E690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall SHELL32_35(CHAR *a1)
{
  if ( (unsigned int)SHCORE_192(8LL) )
    return PathRemoveFileSpecA(a1);
  else
    return PathRemoveFileSpecW((LPWSTR)a1);
}
