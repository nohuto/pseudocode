/*
 * XREFs of TcpConvertPerformanceCounterToMicroseconds @ 0x1C00508A0
 * Callers:
 *     TcpStartTimerTimeWaitTcb @ 0x1C000A414 (TcpStartTimerTimeWaitTcb.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C000A7B8 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpQueryMicrosecondCount @ 0x1C000AD48 (TcpQueryMicrosecondCount.c)
 *     TcpSackRetransmitTcbSend @ 0x1C000C214 (TcpSackRetransmitTcbSend.c)
 *     TcpRetransmitTcbSend @ 0x1C000DDDC (TcpRetransmitTcbSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C000EEB0 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00109E0 (TcpProcessExpiredTcbTimers.c)
 *     TcpDeliverDataToClient @ 0x1C0012520 (TcpDeliverDataToClient.c)
 *     TcpReceive @ 0x1C0013850 (TcpReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0015A10 (TcpTcbFastDatagram.c)
 *     CubicCumulativeAck @ 0x1C0018460 (CubicCumulativeAck.c)
 *     TcpDequeueTcbSend @ 0x1C00189E0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0038D90 (TcpCreateAndAcceptTcb.c)
 *     TcpEnqueueTcbSack @ 0x1C00501A8 (TcpEnqueueTcbSack.c)
 *     TcpInsertTcb @ 0x1C0050A50 (TcpInsertTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005128C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C0052518 (TcpDisconnectTcb.c)
 *     TcpDeliverInput @ 0x1C0052ED0 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C00535D0 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C0053EC0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C00558B0 (TcpBeginTcbSend.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C005C630 (TcpBwInitializeBandwidthBlock.c)
 *     TcpShutdownTcb @ 0x1C005F680 (TcpShutdownTcb.c)
 *     TcpSetSockOptTcb @ 0x1C0061970 (TcpSetSockOptTcb.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00936D8 (TcpContinueSpuriousRtoDetection.c)
 *     TcpTimerInitializeTimer @ 0x1C010CB7C (TcpTimerInitializeTimer.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TcpConvertPerformanceCounterToMicroseconds(__int64 a1, __int64 a2)
{
  LARGE_INTEGER v4; // rax
  LARGE_INTEGER v5; // r9
  LARGE_INTEGER v6; // r8
  unsigned __int64 v7; // rcx
  __int64 v8; // r10
  unsigned __int16 v9; // ax
  LARGE_INTEGER v11; // [rsp+30h] [rbp+8h] BYREF

  v11.QuadPart = 0LL;
  v4 = KeQueryPerformanceCounter(&v11);
  v5 = v11;
  v6 = v4;
  v7 = ((1000000 * HIDWORD(v4.QuadPart) / (unsigned __int64)v11.QuadPart) << 32)
     + (((1000000 * HIDWORD(v4.QuadPart) % (unsigned __int64)v11.QuadPart) << 32) + 1000000LL * v4.LowPart)
     / v11.QuadPart;
  if ( a1 )
  {
    v8 = *(unsigned __int16 *)(a1 + 32);
    v9 = 2;
    if ( (_WORD)v8 )
      v9 = v8 - 1;
    if ( *(_QWORD *)(a1 + 8LL * v9 + 40) - v6.QuadPart > 0 )
      v6 = *(LARGE_INTEGER *)(a1 + 8LL * v9 + 40);
    *(LARGE_INTEGER *)(a1 + 8 * v8 + 40) = v6;
    if ( (__int64)(*(_QWORD *)(a1 + 8LL * v9 + 88) - v7) > 0 )
    {
      *(_QWORD *)(a1 + 8 * v8 + 88) = *(_QWORD *)(a1 + 8LL * v9 + 88);
      v7 = *(_QWORD *)(a1 + 8LL * v9 + 88);
    }
    else
    {
      *(_QWORD *)(a1 + 8 * v8 + 88) = v7;
    }
    *(LARGE_INTEGER *)(a1 + 8 * v8 + 64) = v5;
    *(_QWORD *)(a1 + 8 * v8 + 112) = a2;
    *(_WORD *)(a1 + 32) = (unsigned __int16)(*(_WORD *)(a1 + 32) + 1) % 3u;
  }
  return v7;
}
