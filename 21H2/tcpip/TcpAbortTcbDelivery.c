/*
 * XREFs of TcpAbortTcbDelivery @ 0x1C0088E5C
 * Callers:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0001108 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpSetTcbConnectionObject @ 0x1C000284C (TcpSetTcbConnectionObject.c)
 *     TcpInspectReceive @ 0x1C0002FC4 (TcpInspectReceive.c)
 *     TcpRetransmitTimeout @ 0x1C00078E0 (TcpRetransmitTimeout.c)
 *     TcpDeliverReceive @ 0x1C000B370 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C000C930 (TcpLeaveTcbDelivery.c)
 *     TcpTcbFastDatagram @ 0x1C000EC30 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     TcpKeepAliveTimeout @ 0x1C001FE64 (TcpKeepAliveTimeout.c)
 *     TcpInspectFin @ 0x1C002035C (TcpInspectFin.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00FEF38 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00FF3E4 (TcpLoopbackTcbSend.c)
 *     TcpConnectTimeout @ 0x1C0102774 (TcpConnectTimeout.c)
 *     TcpDisconnectTimeout @ 0x1C01032B4 (TcpDisconnectTimeout.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0106088 (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C01072E4 (TcpSystemAbortTcb.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C010A0C0 (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpTcbControlReceive @ 0x1C0115620 (TcpTcbControlReceive.c)
 * Callees:
 *     TcpCloseTcb @ 0x1C0021650 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0022660 (TcpShutdownTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0106088 (TcpShutdownLoopbackTcb.c)
 */

void __fastcall TcpAbortTcbDelivery(_DWORD *SpinLock, int a2)
{
  int v2; // eax
  char v4; // al
  PKSPIN_LOCK v5; // rcx
  KSPIN_LOCK v6; // rcx
  char v7; // al

  v2 = SpinLock[29];
  if ( (v2 & 0x600000) != 0 )
  {
    if ( (v2 & 0x200000) != 0 )
      v5 = (PKSPIN_LOCK)(SpinLock + 110);
    else
      v5 = (PKSPIN_LOCK)*((_QWORD *)SpinLock + 68);
    v6 = *v5;
    v7 = *(_BYTE *)v6;
    if ( (*(_BYTE *)v6 & 2) == 0 )
    {
      *(_DWORD *)(v6 + 8) = a2;
      *(_BYTE *)v6 = v7 | 2;
    }
  }
  else
  {
    if ( (*((_BYTE *)SpinLock + 690) & 2) != 0 )
      v4 = TcpShutdownLoopbackTcb((PKSPIN_LOCK)SpinLock);
    else
      v4 = TcpShutdownTcb(SpinLock, a2, 1, 0x11u);
    if ( v4 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      TcpCloseTcb((unsigned __int64)SpinLock, 0LL);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
  }
}
