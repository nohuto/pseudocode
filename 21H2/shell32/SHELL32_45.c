/*
 * XREFs of SHELL32_45 @ 0x18025DBA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_45(__int64 a1)
{
  if ( (unsigned int)SHCORE_192(8LL) )
    return PathFileExistsAndAttributesA(a1, 0LL);
  else
    return PathFileExistsAndAttributesW(a1, 0LL);
}
