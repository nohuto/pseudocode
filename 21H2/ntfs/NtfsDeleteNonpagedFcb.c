/*
 * XREFs of NtfsDeleteNonpagedFcb @ 0x1C01473A8
 * Callers:
 *     NtfsCreateFcb @ 0x1C01253D0 (NtfsCreateFcb.c)
 *     NtfsCreateRootFcb @ 0x1C018DE88 (NtfsCreateRootFcb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall NtfsDeleteNonpagedFcb(char *Entry)
{
  struct _NPAGED_LOOKASIDE_LIST *v2; // rcx

  ExReinitializeResourceLite((PERESOURCE)(Entry + 64));
  if ( *(_WORD *)Entry == 1861 )
  {
    v2 = (struct _NPAGED_LOOKASIDE_LIST *)&NtfsFcbNonpagedIndexLookasideList;
  }
  else
  {
    ExReinitializeResourceLite((PERESOURCE)(Entry + 240));
    v2 = (struct _NPAGED_LOOKASIDE_LIST *)&NtfsFcbNonpagedDataLookasideList;
  }
  ExFreeToNPagedLookasideList(v2, Entry);
}
