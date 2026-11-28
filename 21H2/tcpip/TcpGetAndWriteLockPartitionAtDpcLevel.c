/*
 * XREFs of TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0088EF0
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C000B790 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C000EC30 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     TcpSetSockOptTcb @ 0x1C00262E0 (TcpSetSockOptTcb.c)
 *     TcpInsertTcb @ 0x1C0057D30 (TcpInsertTcb.c)
 *     TcpTcbSend @ 0x1C005B1A0 (TcpTcbSend.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C008B320 (TcpLastAckToClosedStateTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C00FFF84 (TcpStartTimerSynTcb.c)
 *     TcpRemoveTcb @ 0x1C0104DE0 (TcpRemoveTcb.c)
 *     TcpSelectWildcardPort @ 0x1C0105B10 (TcpSelectWildcardPort.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0106088 (TcpShutdownLoopbackTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C01105A0 (TcpInsertStandbySynTcb.c)
 *     TcpInsertSynTcb @ 0x1C0110734 (TcpInsertSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C0110C1C (TcpReplaceSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1C0110E5C (TcpShutdownSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C0111330 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0111478 (TcpReplaceTimeWaitTcbWithTcb.c)
 *     TcpMatchControlReceive @ 0x1C0114E4C (TcpMatchControlReceive.c)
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
