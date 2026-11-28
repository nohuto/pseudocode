/*
 * XREFs of TcpCleanupTcb @ 0x1C0020740
 * Callers:
 *     TcpDereferenceTcb @ 0x1C0004370 (TcpDereferenceTcb.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0009960 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbReceive @ 0x1C000E810 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C000EC30 (TcpTcbFastDatagram.c)
 *     TcpAbortTcb @ 0x1C0020210 (TcpAbortTcb.c)
 *     TcpInspectFin @ 0x1C002035C (TcpInspectFin.c)
 *     TcpShutdownTcb @ 0x1C0022660 (TcpShutdownTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005856C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C00597F8 (TcpDisconnectTcb.c)
 *     TcpRequestReceive @ 0x1C005A000 (TcpRequestReceive.c)
 *     TcpDeliverInput @ 0x1C005A1B0 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C005A8B0 (TcpEnqueueTcbSend.c)
 *     TcpContinueCreateAndConnect @ 0x1C00603F4 (TcpContinueCreateAndConnect.c)
 *     TcpListenerReceive @ 0x1C0067980 (TcpListenerReceive.c)
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0021DA0 (TcpCleanupTcbWorkQueueRoutine.c)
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
