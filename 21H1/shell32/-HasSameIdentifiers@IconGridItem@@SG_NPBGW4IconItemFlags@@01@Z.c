/*
 * XREFs of ?HasSameIdentifiers@IconGridItem@@SG_NPBGW4IconItemFlags@@01@Z @ 0x699A77C5
 * Callers:
 *     ?HasSameIdentifiersAs@IconGridItem@@QAE_NABU1@@Z @ 0x699A77F0 (-HasSameIdentifiersAs@IconGridItem@@QAE_NABU1@@Z.c)
 *     ?FindIndex@IconNameTable@@QBEFPBGW4IconItemFlags@@@Z @ 0x699A7B7A (-FindIndex@IconNameTable@@QBEFPBGW4IconItemFlags@@@Z.c)
 *     ?IsSameFile@IconGridItem@@SG_NPBGW4IconItemFlags@@01@Z @ 0x699A7DA1 (-IsSameFile@IconGridItem@@SG_NPBGW4IconItemFlags@@01@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IconGridItem::HasSameIdentifiers(const WCHAR *a1, int a2, const WCHAR *lpString2, int a4)
{
  char v4; // bl

  if ( a2 != a4 )
    return 0;
  v4 = 1;
  if ( CompareStringOrdinal(a1, -1, lpString2, -1, 1) != 2 )
    return 0;
  return v4;
}
