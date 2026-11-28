/*
 * XREFs of IpFlcUpdateSubInterface @ 0x1C008D750
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C00358F0 (RtlAcquireReadLock.c)
 *     IppUpdateInterfaceMtuUnderLock @ 0x1C0088378 (IppUpdateInterfaceMtuUnderLock.c)
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C008D910 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppRecomputeMetric @ 0x1C008DAB4 (IppRecomputeMetric.c)
 *     IppNotifyInterfaceChange @ 0x1C008E750 (IppNotifyInterfaceChange.c)
 *     IppResetAutoConfiguredSettings @ 0x1C008F89C (IppResetAutoConfiguredSettings.c)
 *     IppSetSubInterfaceMtuUnderLock @ 0x1C0154384 (IppSetSubInterfaceMtuUnderLock.c)
 */

__int64 __fastcall IpFlcUpdateSubInterface(__int64 *a1)
{
  __int64 v1; // r15
  char v2; // al
  bool v3; // r14
  __int64 v5; // rbx
  __int64 v7; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v9; // [rsp+48h] [rbp-18h] BYREF
  KIRQL NewIrql; // [rsp+90h] [rbp+30h] BYREF

  v1 = *a1;
  v2 = *((_BYTE *)a1 + 8);
  v3 = 0;
  NewIrql = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v9, 0, sizeof(v9));
  v5 = *(_QWORD *)(v1 + 8);
  if ( (v2 & 1) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 392), &LockHandle);
    while ( *(_DWORD *)(v5 + 400) )
      ;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 296), &v9);
    while ( *(_DWORD *)(v5 + 304) )
      ;
    if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 19708LL) )
      v3 = (unsigned __int8)IppSetSubInterfaceLinkStatusUnderLock(
                              v1,
                              *(unsigned int *)a1[2],
                              *(unsigned int *)(a1[2] + 4)) != 0;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v9);
    if ( v3 )
    {
      if ( *(_DWORD *)a1[2] == 1 )
        v7 = 8LL;
      else
        v7 = 0LL;
      IppResetAutoConfiguredSettings(v5, v7);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v2 = *((_BYTE *)a1 + 8);
  }
  if ( (v2 & 2) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 296), &LockHandle);
    while ( *(_DWORD *)(v5 + 304) )
      ;
    IppSetSubInterfaceMtuUnderLock(v1, *(unsigned int *)(a1[2] + 8));
    IppUpdateInterfaceMtuUnderLock(v5);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v2 = *((_BYTE *)a1 + 8);
  }
  if ( (v2 & 4) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 392), &LockHandle);
    while ( *(_DWORD *)(v5 + 400) )
      ;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 296), &v9);
    while ( *(_DWORD *)(v5 + 304) )
      ;
    if ( (*(_BYTE *)(v5 + 409) & 0x20) != 0 )
      IppRecomputeMetric(v5);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v9);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v2 = *((_BYTE *)a1 + 8);
  }
  if ( (v2 & 8) != 0 )
  {
    RtlAcquireReadLock((volatile signed __int32 *)(v5 + 392), &NewIrql);
    IppNotifyInterfaceChange(v5, 0, 0, 0, 22);
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 400));
    KeLowerIrql(NewIrql);
  }
  return 0LL;
}
