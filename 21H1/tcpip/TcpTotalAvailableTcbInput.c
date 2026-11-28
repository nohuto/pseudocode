/*
 * XREFs of TcpTotalAvailableTcbInput @ 0x1C004F8B8
 * Callers:
 *     TcpComputeTcbRcvWnd @ 0x1C000BD20 (TcpComputeTcbRcvWnd.c)
 *     TcpDeliverReceive @ 0x1C0012280 (TcpDeliverReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0015A10 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C00189E0 (TcpDequeueTcbSend.c)
 *     TcpGetTcbConnectionObject @ 0x1C002364C (TcpGetTcbConnectionObject.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C004FD74 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpDeliverInput @ 0x1C0052ED0 (TcpDeliverInput.c)
 *     TcpUpdateTcbEstats @ 0x1C0058CA8 (TcpUpdateTcbEstats.c)
 *     TcpIoControlTcb @ 0x1C0063440 (TcpIoControlTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C010636C (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTotalAvailableTcbInput(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 544);
  v2 = 0LL;
  if ( v1 )
    v2 = *(_QWORD *)(v1 + 24);
  return v2 + *(_QWORD *)(a1 + 464);
}
