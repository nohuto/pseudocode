/*
 * XREFs of DestroyEventEntry @ 0x1C009E010
 * Callers:
 *     FlushEventEntryList @ 0x1C022ABA8 (FlushEventEntryList.c)
 * Callees:
 *     <none>
 */

void __fastcall DestroyEventEntry(__int64 a1)
{
  if ( a1 )
    ExFreePoolWithTag(*(PVOID *)(a1 + 16), 0);
}
