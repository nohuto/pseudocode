/*
 * XREFs of TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00879A0
 * Callers:
 *     TcpInsertTcb @ 0x1C0003970 (TcpInsertTcb.c)
 *     TcpTcbSend @ 0x1C0006DE0 (TcpTcbSend.c)
 *     TcpSetSockOptTcb @ 0x1C0052F60 (TcpSetSockOptTcb.c)
 *     TcpDeliverDataToClient @ 0x1C006C980 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C006FE20 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C0089760 (TcpLastAckToClosedStateTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C00FE864 (TcpStartTimerSynTcb.c)
 *     TcpRemoveTcb @ 0x1C01036C0 (TcpRemoveTcb.c)
 *     TcpSelectWildcardPort @ 0x1C01043F0 (TcpSelectWildcardPort.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0104968 (TcpShutdownLoopbackTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C010EE80 (TcpInsertStandbySynTcb.c)
 *     TcpInsertSynTcb @ 0x1C010F014 (TcpInsertSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C010F4FC (TcpReplaceSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1C010F73C (TcpShutdownSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C010FC10 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C010FD58 (TcpReplaceTimeWaitTcbWithTcb.c)
 *     TcpMatchControlReceive @ 0x1C011372C (TcpMatchControlReceive.c)
 * Callees:
 *     <none>
 */

PKSPIN_LOCK *__fastcall TcpGetAndWriteLockPartitionAtDpcLevel(unsigned __int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  __int16 v2; // di
  PKSPIN_LOCK *v5; // rbx
  PKSPIN_LOCK v6; // rsi
  PKSPIN_LOCK v8; // rsi

  v2 = PartitionCount;
  v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 192 * (a1 % (unsigned __int16)PartitionCount));
  v6 = *v5;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*v5, a2);
  while ( *((_DWORD *)v6 + 2) )
    ;
  while ( v2 != PartitionCount )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(a2);
    v2 = PartitionCount;
    v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 192 * (a1 % (unsigned __int16)PartitionCount));
    v8 = *v5;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*v5, a2);
    while ( *((_DWORD *)v8 + 2) )
      ;
  }
  return v5;
}
