/*
 * XREFs of PplpFreeOneLookasideList @ 0x1C01B091C
 * Callers:
 *     PplCreateLookasideList @ 0x1C01B0554 (PplCreateLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C01B0768 (PplDestroyLookasideList.c)
 * Callees:
 *     <none>
 */

void __fastcall PplpFreeOneLookasideList(struct _LOOKASIDE_LIST_EX *P, ULONG Tag)
{
  if ( LOBYTE(P[1].L.Depth) )
    ExDeleteLookasideListEx(P);
  ExFreePoolWithTag(P, Tag);
}
