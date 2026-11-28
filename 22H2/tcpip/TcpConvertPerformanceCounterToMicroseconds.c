/*
 * XREFs of TcpConvertPerformanceCounterToMicroseconds @ 0x1C0003780
 * Callers:
 *     TcpEnqueueTcbSack @ 0x1C0002EEC (TcpEnqueueTcbSack.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C00035E4 (TcpBwInitializeBandwidthBlock.c)
 *     TcpQueryMicrosecondCount @ 0x1C0003708 (TcpQueryMicrosecondCount.c)
 *     TcpInsertTcb @ 0x1C0003970 (TcpInsertTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00041AC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C0005438 (TcpDisconnectTcb.c)
 *     TcpDeliverInput @ 0x1C0005DF0 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C00064F0 (TcpEnqueueTcbSend.c)
 *     TcpTcbSend @ 0x1C0006DE0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C00087E0 (TcpBeginTcbSend.c)
 *     TcpCreateAndAcceptTcb @ 0x1C003BFD0 (TcpCreateAndAcceptTcb.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C004CF04 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C004DD30 (TcpStartTimerTimeWaitTcb.c)
 *     TcpShutdownTcb @ 0x1C004F2F0 (TcpShutdownTcb.c)
 *     TcpSetSockOptTcb @ 0x1C0052F60 (TcpSetSockOptTcb.c)
 *     TcpSackRetransmitTcbSend @ 0x1C0065C70 (TcpSackRetransmitTcbSend.c)
 *     TcpRetransmitTcbSend @ 0x1C00676B4 (TcpRetransmitTcbSend.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0069020 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C006AB50 (TcpProcessExpiredTcbTimers.c)
 *     TcpDeliverDataToClient @ 0x1C006C980 (TcpDeliverDataToClient.c)
 *     TcpReceive @ 0x1C006DCB0 (TcpReceive.c)
 *     TcpTcbFastDatagram @ 0x1C006FE20 (TcpTcbFastDatagram.c)
 *     CubicCumulativeAck @ 0x1C0072B60 (CubicCumulativeAck.c)
 *     TcpDequeueTcbSend @ 0x1C00730E0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C009D1C8 (TcpContinueSpuriousRtoDetection.c)
 *     TcpTimerInitializeTimer @ 0x1C010B17C (TcpTimerInitializeTimer.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TcpConvertPerformanceCounterToMicroseconds(__int64 a1, __int64 a2)
{
  LARGE_INTEGER v4; // rax
  LARGE_INTEGER v5; // r9
  LARGE_INTEGER v6; // r8
  unsigned __int64 v7; // rtt
  LONGLONG v8; // r11
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned __int16 v13; // ax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  v4 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v5 = PerformanceFrequency;
  v6 = v4;
  v7 = 1000000 * HIDWORD(v4.QuadPart);
  v8 = v7 / PerformanceFrequency.QuadPart;
  v9 = ((v7 % PerformanceFrequency.QuadPart) << 32) + 1000000LL * v4.LowPart;
  if ( PerformanceFrequency.QuadPart == 10000000 )
    v10 = v9 / 0x989680;
  else
    v10 = v9 / PerformanceFrequency.QuadPart;
  v11 = v10 + (v8 << 32);
  if ( a1 )
  {
    v12 = *(unsigned __int16 *)(a1 + 32);
    v13 = v12 - 1;
    if ( !(_WORD)v12 )
      v13 = 2;
    if ( *(_QWORD *)(a1 + 8LL * v13 + 40) - v6.QuadPart > 0 )
      *(_QWORD *)(a1 + 8 * v12 + 40) = *(_QWORD *)(a1 + 8LL * v13 + 40);
    else
      *(LARGE_INTEGER *)(a1 + 8 * v12 + 40) = v6;
    if ( (__int64)(*(_QWORD *)(a1 + 8LL * v13 + 88) - v11) > 0 )
    {
      *(_QWORD *)(a1 + 8 * v12 + 88) = *(_QWORD *)(a1 + 8LL * v13 + 88);
      v11 = *(_QWORD *)(a1 + 8LL * v13 + 88);
    }
    else
    {
      *(_QWORD *)(a1 + 8 * v12 + 88) = v11;
    }
    *(LARGE_INTEGER *)(a1 + 8 * v12 + 64) = v5;
    *(_QWORD *)(a1 + 8 * v12 + 112) = a2;
    *(_WORD *)(a1 + 32) = (unsigned __int16)(*(_WORD *)(a1 + 32) + 1) % 3u;
  }
  return v11;
}
