/*
 * XREFs of IppNeighborSolicitationWorker @ 0x1C0094180
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0025074 (RtlAcquireReadLock.c)
 *     IppGetNeighborSolicitationSource @ 0x1C00302C4 (IppGetNeighborSolicitationSource.c)
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C005F358 (IppDereferenceNeighbor.c)
 *     IppSendNeighborSolicitation @ 0x1C005F3C0 (IppSendNeighborSolicitation.c)
 */

void __fastcall IppNeighborSolicitationWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  KIRQL i; // al
  _QWORD *v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 NeighborSolicitationSource; // rdi
  char v8; // cl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  KIRQL NewIrql; // [rsp+70h] [rbp+18h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  for ( i = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock); ; i = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock) )
  {
    v3 = (_QWORD *)IppNSWorkerQueue;
    if ( (__int64 *)IppNSWorkerQueue == &IppNSWorkerQueue )
      break;
    NewIrql = 0;
    if ( *(__int64 **)(IppNSWorkerQueue + 8) != &IppNSWorkerQueue
      || (v4 = *(_QWORD *)IppNSWorkerQueue, *(_QWORD *)(*(_QWORD *)IppNSWorkerQueue + 8LL) != IppNSWorkerQueue) )
    {
      __fastfail(3u);
    }
    IppNSWorkerQueue = *(_QWORD *)IppNSWorkerQueue;
    v5 = (__int64)(v3 - 15);
    *(_QWORD *)(v4 + 8) = &IppNSWorkerQueue;
    v3[1] = v3;
    *v3 = v3;
    KeReleaseSpinLock(&IppNSWorkItemLock, i);
    RtlAcquireReadLock((volatile signed __int32 *)(*(v3 - 14) + 392LL), &NewIrql);
    v6 = *(v3 - 14);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 296), &LockHandle);
    while ( *(_DWORD *)(v6 + 304) )
      ;
    if ( *(_BYTE *)(v5 + 71) == 3 && *(_DWORD *)(v5 + 64) <= 1u && (_QWORD *)*v3 == v3 )
    {
      NeighborSolicitationSource = IppGetNeighborSolicitationSource((__int64)(v3 - 15));
      if ( NeighborSolicitationSource )
      {
        --*(_BYTE *)(v5 + 71);
        v8 = *(_BYTE *)(v5 + 70);
        if ( v8 )
          *(_BYTE *)(v5 + 70) = v8 - 1;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 8) + 400LL));
      KeLowerIrql(NewIrql);
      if ( NeighborSolicitationSource )
      {
        IppSendNeighborSolicitation(0LL, v5, NeighborSolicitationSource);
        IppDereferenceLocalAddress(NeighborSolicitationSource);
      }
    }
    else
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 8) + 400LL));
      KeLowerIrql(NewIrql);
    }
    IppDereferenceNeighbor(v5);
  }
  IppNSWorkItemScheduled = 0;
  KeReleaseSpinLock(&IppNSWorkItemLock, i);
}
