/*
 * XREFs of TcpFlushRequestReceive @ 0x1C000ABF8
 * Callers:
 *     TcpDeliverFinToClient @ 0x1C0009D24 (TcpDeliverFinToClient.c)
 *     TcpLeaveTcbDelivery @ 0x1C00136C0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C005F680 (TcpShutdownTcb.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C010A3A0 (TcpLeaveTcbLoopbackDelivery.c)
 * Callees:
 *     TcpFlushTcbDelivery @ 0x1C000C8B8 (TcpFlushTcbDelivery.c)
 */

__int64 __fastcall TcpFlushRequestReceive(PKSPIN_LOCK SpinLock)
{
  __int64 result; // rax

  result = TcpFlushTcbDelivery(SpinLock);
  if ( SpinLock[68] )
    return TcpFlushTcbDelivery(SpinLock);
  return result;
}
