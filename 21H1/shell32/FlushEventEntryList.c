/*
 * XREFs of FlushEventEntryList @ 0x69CC36B7
 * Callers:
 *     FlushLookUpTableBucket @ 0x69CC36F2 (FlushLookUpTableBucket.c)
 * Callees:
 *     FlushEventEntry @ 0x69CC366C (FlushEventEntry.c)
 */

void __thiscall FlushEventEntryList(PCEVENT_DESCRIPTOR EventDescriptor, REGHANDLE RegHandle)
{
  PCEVENT_DESCRIPTOR v2; // edi
  const EVENT_DESCRIPTOR *v3; // esi
  HANDLE ProcessHeap; // eax
  void *v5; // [esp-8h] [ebp-Ch]

  v2 = EventDescriptor;
  if ( EventDescriptor )
  {
    do
    {
      FlushEventEntry(v2, RegHandle);
      v5 = *(void **)&v2[1].Id;
      v3 = *(const EVENT_DESCRIPTOR **)&v2[1].Level;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v5);
      v2 = v3;
    }
    while ( v3 );
  }
}
