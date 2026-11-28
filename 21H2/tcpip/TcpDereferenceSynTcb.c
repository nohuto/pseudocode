/*
 * XREFs of TcpDereferenceSynTcb @ 0x1C00F7424
 * Callers:
 *     TcpSetConnectionObject @ 0x1C000291C (TcpSetConnectionObject.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C00098C0 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpMatchReceive @ 0x1C000D820 (TcpMatchReceive.c)
 *     TcpGetConnectionObject @ 0x1C0035F28 (TcpGetConnectionObject.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CDE0 (TcpCreateAndAcceptTcb.c)
 *     TcpListenerReceive @ 0x1C0067980 (TcpListenerReceive.c)
 *     TcpConnectionRundown @ 0x1C00F68AC (TcpConnectionRundown.c)
 *     TcpEnumerateConnections @ 0x1C00F7978 (TcpEnumerateConnections.c)
 *     TcpSynTcbSend @ 0x1C01000EC (TcpSynTcbSend.c)
 *     TcpResumeConnectionOnListener @ 0x1C010B4D0 (TcpResumeConnectionOnListener.c)
 *     TcpCleanupTimerSynTcb @ 0x1C010FC18 (TcpCleanupTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C010FD2C (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C010FDF4 (TcpCompleteAcceptSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C01151B0 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpCleanupSynTcb @ 0x1C010F9B0 (TcpCleanupSynTcb.c)
 */

__int64 __fastcall TcpDereferenceSynTcb(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( !*(_DWORD *)(a1 + 8) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 )
    TcpCleanupSynTcb((PSLIST_ENTRY)a1);
  return v1;
}
