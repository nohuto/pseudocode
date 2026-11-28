/*
 * XREFs of RssDeleteBinding @ 0x1C0233DB4
 * Callers:
 *     RssControlDeleteInterface @ 0x1C0233970 (RssControlDeleteInterface.c)
 *     RssControlDetachAddressFamily @ 0x1C0233B30 (RssControlDetachAddressFamily.c)
 * Callees:
 *     RssDereferenceBinding @ 0x1C0086E30 (RssDereferenceBinding.c)
 *     RssUnlockBindingPortList @ 0x1C0086E74 (RssUnlockBindingPortList.c)
 *     RssLockBindingPortList @ 0x1C0086E98 (RssLockBindingPortList.c)
 *     RssQueueBindingWorkItemUnderLock @ 0x1C0229AD8 (RssQueueBindingWorkItemUnderLock.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C0235438 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssQueueResetInitialState @ 0x1C0257A20 (RssQueueResetInitialState.c)
 */

__int64 __fastcall RssDeleteBinding(_QWORD *P)
{
  __int64 v2; // rsi
  PVOID *v3; // rbp
  PVOID *v4; // rdi

  RssLockBindingPortList((__int64)P);
  v2 = *((unsigned int *)P + 12);
  v3 = (PVOID *)P[7];
  *((_DWORD *)P + 12) = 0;
  P[7] = 0LL;
  RssUnlockBindingPortList((__int64)P);
  KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
  if ( (_DWORD)v2 )
  {
    v4 = v3 + 1;
    do
    {
      RssRemoveAdapterFromBindingAndDereference(*v4);
      v4 += 2;
      --v2;
    }
    while ( v2 );
  }
  ExFreePoolWithTag(v3, 0x42737352u);
  *((_DWORD *)P + 32) = P[16] & 0xFFFFFF97 | 0x28;
  RssQueueBindingWorkItemUnderLock((__int64)P);
  KeReleaseMutex(&RssBindingListMutex, 0);
  return RssDereferenceBinding(P);
}
