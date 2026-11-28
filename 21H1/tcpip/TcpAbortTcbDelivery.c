/*
 * XREFs of TcpAbortTcbDelivery @ 0x1C007ED4C
 * Callers:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0001108 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpKeepAliveTimeout @ 0x1C0009A8C (TcpKeepAliveTimeout.c)
 *     TcpInspectFin @ 0x1C0009BD4 (TcpInspectFin.c)
 *     TcpRetransmitTimeout @ 0x1C000E96C (TcpRetransmitTimeout.c)
 *     TcpDeliverReceive @ 0x1C0012280 (TcpDeliverReceive.c)
 *     TcpLeaveTcbDelivery @ 0x1C00136C0 (TcpLeaveTcbDelivery.c)
 *     TcpTcbFastDatagram @ 0x1C0015A10 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpSetTcbConnectionObject @ 0x1C001FA28 (TcpSetTcbConnectionObject.c)
 *     TcpInspectReceive @ 0x1C004F4CC (TcpInspectReceive.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00FEF60 (TcpEnqueueLoopbackTcbSend.c)
 *     TcpLoopbackTcbSend @ 0x1C00FF40C (TcpLoopbackTcbSend.c)
 *     TcpConnectTimeout @ 0x1C0102784 (TcpConnectTimeout.c)
 *     TcpDisconnectTimeout @ 0x1C01032C4 (TcpDisconnectTimeout.c)
 *     TcpShutdownLoopbackTcb @ 0x1C010636C (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C01075C4 (TcpSystemAbortTcb.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C010A3A0 (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpTcbControlReceive @ 0x1C0117510 (TcpTcbControlReceive.c)
 * Callees:
 *     TcpCloseTcb @ 0x1C005ECC0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C005F680 (TcpShutdownTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C010636C (TcpShutdownLoopbackTcb.c)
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
      TcpCloseTcb((PKSPIN_LOCK)SpinLock, 0LL);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
  }
}
