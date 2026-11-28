/*
 * XREFs of DestroyEventEntry @ 0x1805457C8
 * Callers:
 *     FlushEventEntryList @ 0x18054595C (FlushEventEntryList.c)
 *     InsertEventEntryInLookUpTable @ 0x180545AF0 (InsertEventEntryInLookUpTable.c)
 * Callees:
 *     <none>
 */

void __fastcall DestroyEventEntry(__int64 a1)
{
  HANDLE ProcessHeap; // rax

  if ( a1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, *(LPVOID *)(a1 + 16));
  }
}
