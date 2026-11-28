/*
 * XREFs of TcpTotalAvailableTcbInput @ 0x1C0064328
 * Callers:
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C0002AB8 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpDeliverInput @ 0x1C0005DF0 (TcpDeliverInput.c)
 *     TcpUpdateTcbEstats @ 0x1C000BC48 (TcpUpdateTcbEstats.c)
 *     TcpGetTcbConnectionObject @ 0x1C002543C (TcpGetTcbConnectionObject.c)
 *     TcpIoControlTcb @ 0x1C0054A30 (TcpIoControlTcb.c)
 *     TcpComputeTcbRcvWnd @ 0x1C006577C (TcpComputeTcbRcvWnd.c)
 *     TcpDeliverReceive @ 0x1C006C560 (TcpDeliverReceive.c)
 *     TcpTcbFastDatagram @ 0x1C006FE20 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C00730E0 (TcpDequeueTcbSend.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0104968 (TcpShutdownLoopbackTcb.c)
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
