/*
 * XREFs of TcpCleanupTcb @ 0x1C004D660
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00041AC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C0005438 (TcpDisconnectTcb.c)
 *     TcpRequestReceive @ 0x1C0005C40 (TcpRequestReceive.c)
 *     TcpDeliverInput @ 0x1C0005DF0 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C00064F0 (TcpEnqueueTcbSend.c)
 *     TcpContinueCreateAndConnect @ 0x1C000C034 (TcpContinueCreateAndConnect.c)
 *     TcpListenerReceive @ 0x1C0013430 (TcpListenerReceive.c)
 *     TcpAbortTcb @ 0x1C004D130 (TcpAbortTcb.c)
 *     TcpInspectFin @ 0x1C004D27C (TcpInspectFin.c)
 *     TcpShutdownTcb @ 0x1C004F2F0 (TcpShutdownTcb.c)
 *     TcpDereferenceTcb @ 0x1C0065560 (TcpDereferenceTcb.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C006AB50 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbReceive @ 0x1C006FA00 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C006FE20 (TcpTcbFastDatagram.c)
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C004ECC0 (TcpCleanupTcbWorkQueueRoutine.c)
 */

__int64 __fastcall TcpCleanupTcb(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 116) & 0x40000001) != 0x40000000 && KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a1 + 584);
  *(_QWORD *)(a1 + 584) = 0LL;
  return TcpCleanupTcbWorkQueueRoutine();
}
