/*
 * XREFs of TcpGetAndWriteLockPartition @ 0x1C0102240
 * Callers:
 *     TcpCloseTcb @ 0x1C004E570 (TcpCloseTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C00668E0 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpCleanupTimerSynTcb @ 0x1C010E4F8 (TcpCleanupTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C010E60C (TcpCloseSynTcb.c)
 *     TcpFindAndReferenceStandbySynTcb @ 0x1C010ECA8 (TcpFindAndReferenceStandbySynTcb.c)
 * Callees:
 *     <none>
 */

PKSPIN_LOCK *__fastcall TcpGetAndWriteLockPartition(unsigned __int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  __int16 v2; // di
  PKSPIN_LOCK *v5; // rbx
  PKSPIN_LOCK v6; // rsi
  PKSPIN_LOCK v7; // rsi

  v2 = PartitionCount;
  v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 192 * (a1 % (unsigned __int16)PartitionCount));
  v6 = *v5;
  KeAcquireInStackQueuedSpinLock(*v5, a2);
  while ( *((_DWORD *)v6 + 2) )
    ;
  while ( v2 != PartitionCount )
  {
    KeReleaseInStackQueuedSpinLock(a2);
    v2 = PartitionCount;
    v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 192 * (a1 % (unsigned __int16)PartitionCount));
    v7 = *v5;
    KeAcquireInStackQueuedSpinLock(*v5, a2);
    while ( *((_DWORD *)v7 + 2) )
      ;
  }
  return v5;
}
