/*
 * XREFs of TcpTcbDelay @ 0x1C004CE30
 * Callers:
 *     TcpUpdateBacklogTcbSend @ 0x1C0002520 (TcpUpdateBacklogTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C0002EEC (TcpEnqueueTcbSack.c)
 *     TcpTcbSend @ 0x1C0006DE0 (TcpTcbSend.c)
 *     TcpKeepAliveTimeout @ 0x1C004CD84 (TcpKeepAliveTimeout.c)
 *     TcpAcceptFin @ 0x1C004D524 (TcpAcceptFin.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0064BEC (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0065AF8 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C006AB50 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbFastDatagram @ 0x1C006FE20 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C00A31A4 (TcpTryToIncreaseTcbRcvWnd.c)
 *     TcpProbeTcbSend @ 0x1C00FE170 (TcpProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C00FE1DC (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C00FEE4C (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     TcpSwsTimeout @ 0x1C0105B0C (TcpSwsTimeout.c)
 *     TcpDelayOrScheduleAck @ 0x1C0107C50 (TcpDelayOrScheduleAck.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C011417C (TcpTryToStartSynOrRstValidation.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C01191E0 (TcpTryToIncreaseBacklogTcbSend.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003708 (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C004CECC (TcpDeferExecution.c)
 */

void __fastcall TcpTcbDelay(__int64 a1, unsigned int a2)
{
  _QWORD *v3; // r8
  char *v4; // rcx
  char *v5; // rcx
  unsigned __int64 MicrosecondCount; // rax

  if ( (*(_DWORD *)(a1 + 116) & 0x800000) == 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
    *(_DWORD *)(a1 + 116) |= 0x800000u;
    v3 = (_QWORD *)(a1 + 592);
    v4 = (char *)qword_1C0209CA8;
    *v3 = 0LL;
    v5 = &v4[64 * (unsigned __int64)a2];
    if ( *((_QWORD *)v5 + 1) )
    {
      **((_QWORD **)v5 + 2) = v3;
      v5 = (char *)qword_1C0209CA8 + 64 * (unsigned __int64)a2;
    }
    else
    {
      *((_QWORD *)v5 + 1) = v3;
    }
    *((_QWORD *)v5 + 2) = v3;
    if ( !*(_DWORD *)v5 )
    {
      MicrosecondCount = TcpQueryMicrosecondCount(a2, 0);
      TcpDeferExecution(MicrosecondCount / 0x3E8, a2);
    }
  }
}
