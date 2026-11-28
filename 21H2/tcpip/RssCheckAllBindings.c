/*
 * XREFs of RssCheckAllBindings @ 0x1C023427C
 * Callers:
 *     RssUpdateAdapter @ 0x1C0257A1C (RssUpdateAdapter.c)
 * Callees:
 *     RssUnlockBindingPortList @ 0x1C0092370 (RssUnlockBindingPortList.c)
 *     RssLockBindingPortList @ 0x1C0092394 (RssLockBindingPortList.c)
 *     RssCheckBindingUnderLock @ 0x1C0234318 (RssCheckBindingUnderLock.c)
 */

LONG RssCheckAllBindings()
{
  PVOID *v0; // rbx
  __int64 v1; // rdi

  KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
  v0 = (PVOID *)RssBindingList;
  while ( v0 != &RssBindingList )
  {
    v1 = (__int64)v0;
    v0 = (PVOID *)*v0;
    RssLockBindingPortList(v1);
    if ( (*(_DWORD *)(v1 + 128) & 0x80u) == 0 )
      RssCheckBindingUnderLock(v1);
    RssUnlockBindingPortList(v1);
  }
  return KeReleaseMutex(&RssBindingListMutex, 0);
}
