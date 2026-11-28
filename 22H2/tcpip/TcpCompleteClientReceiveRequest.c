/*
 * XREFs of TcpCompleteClientReceiveRequest @ 0x1C00664D0
 * Callers:
 *     TcpFlushTcbDelivery @ 0x1C0066314 (TcpFlushTcbDelivery.c)
 *     TcpDeliverDataToClient @ 0x1C006C980 (TcpDeliverDataToClient.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0104968 (TcpShutdownLoopbackTcb.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C0107D1C (TcpDeliverLoopbackDataToClient.c)
 *     TcpDeliverLoopbackFinToClient @ 0x1C01080CC (TcpDeliverLoopbackFinToClient.c)
 *     TcpPushRequestReceive @ 0x1C0108C0C (TcpPushRequestReceive.c)
 * Callees:
 *     InetTraceBasicData @ 0x1C0066560 (InetTraceBasicData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpCompleteClientReceiveRequest(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v6; // [rsp+20h] [rbp-38h]
  __int16 v7; // [rsp+38h] [rbp-20h]
  __int16 v8; // [rsp+40h] [rbp-18h]

  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))a1)(
    *(_QWORD *)(a1 + 8),
    a2,
    *(_QWORD *)(a1 + 40),
    *(_QWORD *)(a1 + 48));
  v8 = *(_WORD *)(a3 + 114);
  v7 = *(_WORD *)(a3 + 112);
  v6 = *(_WORD *)(a3 + 698);
  return InetTraceBasicData(
           &TcpInetTransport,
           1547LL,
           *(_QWORD *)(a3 + 728),
           *(_QWORD *)(a1 + 40),
           v6,
           **(_QWORD **)(**(_QWORD **)(a3 + 24) + 16LL),
           *(_QWORD *)(*(_QWORD *)(a3 + 24) + 16LL),
           v7,
           v8);
}
