/*
 * XREFs of TcpScheduleFlushDelay @ 0x1C004F88C
 * Callers:
 *     TcpRetransmitTcbSend @ 0x1C000DDDC (TcpRetransmitTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0015A10 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpNetBufferListChainDelay @ 0x1C004F848 (TcpNetBufferListChainDelay.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C0094CB0 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpPartitionDelay @ 0x1C0117C6C (TcpPartitionDelay.c)
 * Callees:
 *     TcpDeferExecution @ 0x1C000A780 (TcpDeferExecution.c)
 *     TcpQueryMicrosecondCount @ 0x1C000AD48 (TcpQueryMicrosecondCount.c)
 */

PVOID __fastcall TcpScheduleFlushDelay(unsigned int a1)
{
  PVOID result; // rax
  unsigned __int64 MicrosecondCount; // rax

  result = qword_1C0209A10;
  if ( !*((_DWORD *)qword_1C0209A10 + 16 * (unsigned __int64)a1) )
  {
    MicrosecondCount = TcpQueryMicrosecondCount(a1, 0);
    return (PVOID)TcpDeferExecution(MicrosecondCount / 0x3E8, a1);
  }
  return result;
}
