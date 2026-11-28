/*
 * XREFs of ?IsSameFile@IconGridItem@@SG_NPBGW4IconItemFlags@@01@Z @ 0x699A7DA1
 * Callers:
 *     ?IsSameFile@IconGridItem@@QBE_NABU1@@Z @ 0x699A7D6E (-IsSameFile@IconGridItem@@QBE_NABU1@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IconGridItem::IsSameFile(const WCHAR *a1, unsigned __int8 a2, const WCHAR *lpString2, int a4)
{
  if ( (((unsigned __int8)a4 ^ a2) & 1) != 0 )
    return CompareStringOrdinal(a1, -1, lpString2, -1, 1) == 2;
  else
    return IconGridItem::HasSameIdentifiers(a1, a2, lpString2, a4);
}
