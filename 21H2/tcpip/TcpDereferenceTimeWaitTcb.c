/*
 * XREFs of TcpDereferenceTimeWaitTcb @ 0x1C00A4EA0
 * Callers:
 *     TcpSetConnectionObject @ 0x1C000291C (TcpSetConnectionObject.c)
 *     TcpMatchReceive @ 0x1C000D820 (TcpMatchReceive.c)
 *     TcpGetConnectionObject @ 0x1C0035F28 (TcpGetConnectionObject.c)
 *     TcpInsertTcb @ 0x1C0057D30 (TcpInsertTcb.c)
 *     TcpTimeWaitTcbSend @ 0x1C00A4B98 (TcpTimeWaitTcbSend.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00A4D10 (TcpTimeWaitTcbReceive.c)
 *     TcpConnectionRundown @ 0x1C00F68AC (TcpConnectionRundown.c)
 *     TcpEnumerateConnections @ 0x1C00F7978 (TcpEnumerateConnections.c)
 *     TcpInsertSynTcb @ 0x1C0110734 (TcpInsertSynTcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C0111150 (TcpCleanupTimerTimeWaitTcb.c)
 * Callees:
 *     TcpCleanupTimeWaitTcb @ 0x1C0111080 (TcpCleanupTimeWaitTcb.c)
 */

__int64 __fastcall TcpDereferenceTimeWaitTcb(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( !*(_DWORD *)(a1 + 64) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 64));
  if ( !v1 )
    TcpCleanupTimeWaitTcb(a1);
  return v1;
}
