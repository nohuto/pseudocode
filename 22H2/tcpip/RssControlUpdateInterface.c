/*
 * XREFs of RssControlUpdateInterface @ 0x1C0229850
 * Callers:
 *     <none>
 * Callees:
 *     RssQueueBindingWorkItemUnderLock @ 0x1C02298E8 (RssQueueBindingWorkItemUnderLock.c)
 */

LONG __fastcall RssControlUpdateInterface(int a1, int a2)
{
  PVOID *v4; // rax
  PVOID *v5; // rcx

  KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
  v4 = (PVOID *)RssBindingList;
  while ( v4 != &RssBindingList )
  {
    v5 = v4;
    v4 = (PVOID *)*v4;
    if ( *((_DWORD *)v5 + 13) == a1 )
    {
      if ( a2 )
      {
        if ( a2 != 1 )
          return KeReleaseMutex(&RssBindingListMutex, 0);
        *((_DWORD *)v5 + 32) |= 4u;
      }
      else
      {
        *((_DWORD *)v5 + 32) |= 2u;
      }
      RssQueueBindingWorkItemUnderLock(v5, &RssBindingList);
      return KeReleaseMutex(&RssBindingListMutex, 0);
    }
  }
  return KeReleaseMutex(&RssBindingListMutex, 0);
}
