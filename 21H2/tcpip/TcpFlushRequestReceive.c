/*
 * XREFs of TcpFlushRequestReceive @ 0x1C0003474
 * Callers:
 *     TcpLeaveTcbDelivery @ 0x1C000C930 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     TcpDeliverFinToClient @ 0x1C00204AC (TcpDeliverFinToClient.c)
 *     TcpShutdownTcb @ 0x1C0022660 (TcpShutdownTcb.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C010A0C0 (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpFlushTcbDelivery @ 0x1C0005124 (TcpFlushTcbDelivery.c)
 */

__int64 __fastcall TcpFlushRequestReceive(PKSPIN_LOCK SpinLock)
{
  __int64 result; // rax

  result = TcpFlushTcbDelivery(SpinLock);
  if ( SpinLock[68] )
    return TcpFlushTcbDelivery(SpinLock);
  return result;
}
