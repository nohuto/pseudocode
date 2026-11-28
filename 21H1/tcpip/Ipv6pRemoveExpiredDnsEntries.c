/*
 * XREFs of Ipv6pRemoveExpiredDnsEntries @ 0x1C019480C
 * Callers:
 *     Ipv6GetAllRouterInformation @ 0x1C007B590 (Ipv6GetAllRouterInformation.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C007CC40 (RtlAcquireScalableWriteLock.c)
 *     Ipv6pRemoveExpiredDnsEntriesUnderLock @ 0x1C019486C (Ipv6pRemoveExpiredDnsEntriesUnderLock.c)
 */

__int64 __fastcall Ipv6pRemoveExpiredDnsEntries(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 1024);
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireScalableWriteLock(v4, &LockHandle);
  v5 = Ipv6pRemoveExpiredDnsEntriesUnderLock(a1, a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v5;
}
