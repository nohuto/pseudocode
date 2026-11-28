/*
 * XREFs of PplpFreeOneLookasideList @ 0x1C01B229C
 * Callers:
 *     PplCreateLookasideList @ 0x1C01B1ED4 (PplCreateLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C01B20E8 (PplDestroyLookasideList.c)
 * Callees:
 *     <none>
 */

void __fastcall PplpFreeOneLookasideList(struct _LOOKASIDE_LIST_EX *P, ULONG Tag)
{
  if ( LOBYTE(P[1].L.Depth) )
    ExDeleteLookasideListEx(P);
  ExFreePoolWithTag(P, Tag);
}
