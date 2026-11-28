/*
 * XREFs of TcpTcbDelay @ 0x1C001FF10
 * Callers:
 *     TcpUpdateBacklogTcbSend @ 0x1C0002520 (TcpUpdateBacklogTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C00039FC (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0004908 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0009960 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbFastDatagram @ 0x1C000EC30 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     TcpKeepAliveTimeout @ 0x1C001FE64 (TcpKeepAliveTimeout.c)
 *     TcpAcceptFin @ 0x1C0020604 (TcpAcceptFin.c)
 *     TcpEnqueueTcbSack @ 0x1C00572AC (TcpEnqueueTcbSack.c)
 *     TcpTcbSend @ 0x1C005B1A0 (TcpTcbSend.c)
 *     TcpTryToIncreaseTcbRcvWnd @ 0x1C00A5224 (TcpTryToIncreaseTcbRcvWnd.c)
 *     TcpProbeTcbSend @ 0x1C00FF890 (TcpProbeTcbSend.c)
 *     TcpRefreshMssAndRetransmitTcbSend @ 0x1C00FF8FC (TcpRefreshMssAndRetransmitTcbSend.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C010056C (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     TcpSwsTimeout @ 0x1C010722C (TcpSwsTimeout.c)
 *     TcpDelayOrScheduleAck @ 0x1C0109370 (TcpDelayOrScheduleAck.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C011589C (TcpTryToStartSynOrRstValidation.c)
 *     TcpTryToIncreaseBacklogTcbSend @ 0x1C011A900 (TcpTryToIncreaseBacklogTcbSend.c)
 * Callees:
 *     TcpDeferExecution @ 0x1C001FFAC (TcpDeferExecution.c)
 *     TcpQueryMicrosecondCount @ 0x1C0057AC8 (TcpQueryMicrosecondCount.c)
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
    v4 = (char *)qword_1C020AEC0;
    *v3 = 0LL;
    v5 = &v4[64 * (unsigned __int64)a2];
    if ( *((_QWORD *)v5 + 1) )
    {
      **((_QWORD **)v5 + 2) = v3;
      v5 = (char *)qword_1C020AEC0 + 64 * (unsigned __int64)a2;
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
