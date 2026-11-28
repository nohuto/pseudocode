/*
 * XREFs of TcpScheduleFlushDelay @ 0x1C000310C
 * Callers:
 *     TcpNetBufferListChainDelay @ 0x1C00030C8 (TcpNetBufferListChainDelay.c)
 *     TcpRetransmitTcbSend @ 0x1C00064C4 (TcpRetransmitTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C000EC30 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C00A1020 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpPartitionDelay @ 0x1C01178DC (TcpPartitionDelay.c)
 * Callees:
 *     TcpDeferExecution @ 0x1C001FFAC (TcpDeferExecution.c)
 *     TcpQueryMicrosecondCount @ 0x1C0057AC8 (TcpQueryMicrosecondCount.c)
 */

PVOID __fastcall TcpScheduleFlushDelay(unsigned int a1)
{
  PVOID result; // rax
  unsigned __int64 MicrosecondCount; // rax

  result = qword_1C020AEC0;
  if ( !*((_DWORD *)qword_1C020AEC0 + 16 * (unsigned __int64)a1) )
  {
    MicrosecondCount = TcpQueryMicrosecondCount(a1, 0LL);
    return (PVOID)TcpDeferExecution(MicrosecondCount / 0x3E8, a1);
  }
  return result;
}
