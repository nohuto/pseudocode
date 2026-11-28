/*
 * XREFs of TcpNetBufferListChainDelay @ 0x1C004F848
 * Callers:
 *     TcpDeliverReceive @ 0x1C0012280 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0012520 (TcpDeliverDataToClient.c)
 *     TcpIndicateData @ 0x1C0013330 (TcpIndicateData.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpCovetNetBufferList @ 0x1C004F6B8 (TcpCovetNetBufferList.c)
 *     TcpTimeWaitTcbReceive @ 0x1C0098980 (TcpTimeWaitTcbReceive.c)
 *     TcpInjectReceive @ 0x1C0109FC8 (TcpInjectReceive.c)
 *     TcpSynTcbReceive @ 0x1C01170A0 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpScheduleFlushDelay @ 0x1C004F88C (TcpScheduleFlushDelay.c)
 */

__int64 __fastcall TcpNetBufferListChainDelay(__int64 a1, __int64 a2, __int64 a3)
{
  char *v3; // r10
  unsigned __int64 v4; // r9

  v3 = (char *)qword_1C0209A10;
  v4 = (unsigned __int64)(unsigned int)a3 << 6;
  if ( *(_QWORD *)((char *)qword_1C0209A10 + v4 + 40) )
    **(_QWORD **)((char *)qword_1C0209A10 + v4 + 48) = a1;
  else
    *(_QWORD *)((char *)qword_1C0209A10 + v4 + 40) = a1;
  *(_QWORD *)&v3[v4 + 48] = a2;
  return TcpScheduleFlushDelay((unsigned int)a3, a2, a3);
}
