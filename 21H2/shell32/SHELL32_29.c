/*
 * XREFs of SHELL32_29 @ 0x18025DE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall SHELL32_29(const CHAR *a1)
{
  if ( (unsigned int)SHCORE_192(8LL) )
    return PathIsRootA(a1);
  else
    return PathIsRootW((LPCWSTR)a1);
}
