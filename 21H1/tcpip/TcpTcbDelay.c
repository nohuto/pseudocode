/*
 * XREFs of TcpTcbDelay @ 0x1C0009B38
 * Callers:
 *     TcpUpdateBacklogTcbSend @ 0x1C0002480 (TcpUpdateBacklogTcbSend.c)
 *     TcpKeepAliveTimeout @ 0x1C0009A8C (TcpKeepAliveTimeout.c)
 *     TcpAcceptFin @ 0x1C0009E7C (TcpAcceptFin.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C000B190 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C000C09C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00109E0 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbFastDatagram @ 0x1C0015A10 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpEnqueueTcbSack @ 0x1C00501A8 (TcpEnqueueTcbSack.c)
 *     TcpTcbSend @ 0x1C0053EC0 (TcpTcbSend.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C00994C4 (TcpTryToIncreaseTcbRcvWnd.c)
 *     TcpProbeTcbSend @ 0x1C00FF8B8 (TcpProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C00FF924 (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C010057C (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     TcpSwsTimeout @ 0x1C010750C (TcpSwsTimeout.c)
 *     TcpDelayOrScheduleAck @ 0x1C0109650 (TcpDelayOrScheduleAck.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C011778C (TcpTryToStartSynOrRstValidation.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C011AC90 (TcpTryToIncreaseBacklogTcbSend.c)
 * Callees:
 *     TcpDeferExecution @ 0x1C000A780 (TcpDeferExecution.c)
 *     TcpQueryMicrosecondCount @ 0x1C000AD48 (TcpQueryMicrosecondCount.c)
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
    v4 = (char *)qword_1C0209A10;
    *v3 = 0LL;
    v5 = &v4[64 * (unsigned __int64)a2];
    if ( *((_QWORD *)v5 + 1) )
    {
      **((_QWORD **)v5 + 2) = v3;
      v5 = (char *)qword_1C0209A10 + 64 * (unsigned __int64)a2;
    }
    else
    {
      *((_QWORD *)v5 + 1) = v3;
    }
    *((_QWORD *)v5 + 2) = v3;
    if ( !*(_DWORD *)v5 )
    {
      MicrosecondCount = TcpQueryMicrosecondCount(a2, 0LL);
      TcpDeferExecution(MicrosecondCount / 0x3E8, a2);
    }
  }
}
