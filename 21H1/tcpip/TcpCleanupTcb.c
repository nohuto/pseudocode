/*
 * XREFs of TcpCleanupTcb @ 0x1C005D54C
 * Callers:
 *     TcpInspectFin @ 0x1C0009BD4 (TcpInspectFin.c)
 *     TcpDereferenceTcb @ 0x1C000BB04 (TcpDereferenceTcb.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00109E0 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbReceive @ 0x1C00155F0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0015A10 (TcpTcbFastDatagram.c)
 *     TcpListenerReceive @ 0x1C0043B20 (TcpListenerReceive.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005128C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C0052518 (TcpDisconnectTcb.c)
 *     TcpRequestReceive @ 0x1C0052D20 (TcpRequestReceive.c)
 *     TcpDeliverInput @ 0x1C0052ED0 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C00535D0 (TcpEnqueueTcbSend.c)
 *     TcpContinueCreateAndConnect @ 0x1C0059094 (TcpContinueCreateAndConnect.c)
 *     TcpAbortTcb @ 0x1C005D400 (TcpAbortTcb.c)
 *     TcpShutdownTcb @ 0x1C005F680 (TcpShutdownTcb.c)
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C005F050 (TcpCleanupTcbWorkQueueRoutine.c)
 */

__int64 __fastcall TcpCleanupTcb(__int64 a1)
{
  _QWORD *v2; // rcx

  if ( (*(_DWORD *)(a1 + 116) & 0x40000001) != 0x40000000 && KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a1 + 584);
  v2 = (_QWORD *)(a1 + 584);
  *v2 = 0LL;
  return TcpCleanupTcbWorkQueueRoutine(v2);
}
