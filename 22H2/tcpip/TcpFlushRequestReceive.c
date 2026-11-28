/*
 * XREFs of TcpFlushRequestReceive @ 0x1C0064664
 * Callers:
 *     TcpDeliverFinToClient @ 0x1C004D3CC (TcpDeliverFinToClient.c)
 *     TcpShutdownTcb @ 0x1C004F2F0 (TcpShutdownTcb.c)
 *     TcpLeaveTcbDelivery @ 0x1C006DB20 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C01089A0 (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpFlushTcbDelivery @ 0x1C0066314 (TcpFlushTcbDelivery.c)
 */

__int64 __fastcall TcpFlushRequestReceive(PKSPIN_LOCK SpinLock)
{
  __int64 result; // rax

  result = TcpFlushTcbDelivery(SpinLock);
  if ( SpinLock[68] )
    return TcpFlushTcbDelivery(SpinLock);
  return result;
}
