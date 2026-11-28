/*
 * XREFs of DestroyEventEntry @ 0x1C009C160
 * Callers:
 *     FlushEventEntryList @ 0x1C0229A18 (FlushEventEntryList.c)
 * Callees:
 *     <none>
 */

void __fastcall DestroyEventEntry(__int64 a1)
{
  if ( a1 )
    ExFreePoolWithTag(*(PVOID *)(a1 + 16), 0);
}
