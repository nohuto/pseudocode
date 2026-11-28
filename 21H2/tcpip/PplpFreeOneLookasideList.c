/*
 * XREFs of PplpFreeOneLookasideList @ 0x1C01B240C
 * Callers:
 *     PplCreateLookasideList @ 0x1C01B2044 (PplCreateLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C01B2258 (PplDestroyLookasideList.c)
 * Callees:
 *     <none>
 */

void __fastcall PplpFreeOneLookasideList(struct _LOOKASIDE_LIST_EX *P, ULONG Tag)
{
  if ( LOBYTE(P[1].L.Depth) )
    ExDeleteLookasideListEx(P);
  ExFreePoolWithTag(P, Tag);
}
