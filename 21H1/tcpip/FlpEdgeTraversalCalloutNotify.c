/*
 * XREFs of FlpEdgeTraversalCalloutNotify @ 0x1C0085700
 * Callers:
 *     <none>
 * Callees:
 *     FlpEtFindFilterRecordUnderLock @ 0x1C00716AC (FlpEtFindFilterRecordUnderLock.c)
 *     FlpEtDeleteEtFilter @ 0x1C008586C (FlpEtDeleteEtFilter.c)
 *     FlpEtCreateFilterRecordUnderLock @ 0x1C0085900 (FlpEtCreateFilterRecordUnderLock.c)
 *     FlpEdgeTraversalReclassify @ 0x1C008C0A0 (FlpEdgeTraversalReclassify.c)
 */

__int64 __fastcall FlpEdgeTraversalCalloutNotify(int a1, __int64 a2, unsigned __int64 *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx
  KIRQL v7; // di
  KSPIN_LOCK *FilterRecordUnderLock; // rax
  PKSPIN_LOCK v9; // rcx
  KSPIN_LOCK *v10; // rsi
  KSPIN_LOCK v11; // rax
  KSPIN_LOCK *v12; // rdx
  __int64 v13; // rcx
  KIRQL v14; // dl
  KSPIN_LOCK *v16; // rax
  struct _IO_WORKITEM *WorkItem; // rax

  v5 = 0;
  v7 = KeAcquireSpinLockRaiseToDpc(TeredoFilterSet);
  if ( !a1 )
  {
    if ( !FlpEtFindFilterRecordUnderLock(v6, *a3) && !FlpEtCreateFilterRecordUnderLock(v13, *a3) )
      v5 = 8;
    goto LABEL_11;
  }
  if ( a1 != 2 )
  {
    if ( a1 == 1 )
    {
      FilterRecordUnderLock = FlpEtFindFilterRecordUnderLock(v6, *a3);
      v9 = TeredoFilterSet;
      v10 = FilterRecordUnderLock;
      if ( FilterRecordUnderLock )
      {
        v11 = *FilterRecordUnderLock;
        if ( *(KSPIN_LOCK **)(v11 + 8) != v10 || (v12 = (KSPIN_LOCK *)v10[1], (KSPIN_LOCK *)*v12 != v10) )
          __fastfail(3u);
        *v12 = v11;
        *(_QWORD *)(v11 + 8) = v12;
        --*((_DWORD *)v9 + 2);
        KeReleaseSpinLock(v9, v7);
        FlpEtDeleteEtFilter(v10);
        return v5;
      }
      goto LABEL_12;
    }
LABEL_11:
    v9 = TeredoFilterSet;
LABEL_12:
    v14 = v7;
LABEL_13:
    KeReleaseSpinLock(v9, v14);
    return v5;
  }
  v16 = FlpEtFindFilterRecordUnderLock(v6, *a3);
  v9 = TeredoFilterSet;
  v14 = v7;
  if ( !v16 )
    goto LABEL_13;
  KeReleaseSpinLock(TeredoFilterSet, v7);
  if ( _InterlockedIncrement(&PendingReclassifyRequests) == 1 )
  {
    WorkItem = IoAllocateWorkItem(FlpDeviceObject);
    if ( WorkItem )
      IoQueueWorkItem(WorkItem, FlpEdgeTraversalReclassify, DelayedWorkQueue, WorkItem);
    else
      FlpEdgeTraversalReclassify(0LL, 0LL);
  }
  return v5;
}
