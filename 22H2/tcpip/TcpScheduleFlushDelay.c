/*
 * XREFs of TcpScheduleFlushDelay @ 0x1C00642FC
 * Callers:
 *     TcpNetBufferListChainDelay @ 0x1C00642B8 (TcpNetBufferListChainDelay.c)
 *     TcpRetransmitTcbSend @ 0x1C00676B4 (TcpRetransmitTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C006FE20 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C009EFC0 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpPartitionDelay @ 0x1C01161BC (TcpPartitionDelay.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003708 (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C004CECC (TcpDeferExecution.c)
 */

PVOID __fastcall TcpScheduleFlushDelay(unsigned int a1)
{
  PVOID result; // rax
  unsigned __int64 MicrosecondCount; // rax

  result = qword_1C0209CA8;
  if ( !*((_DWORD *)qword_1C0209CA8 + 16 * (unsigned __int64)a1) )
  {
    MicrosecondCount = TcpQueryMicrosecondCount(a1, 0);
    return (PVOID)TcpDeferExecution(MicrosecondCount / 0x3E8, a1);
  }
  return result;
}
