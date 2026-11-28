/*
 * XREFs of TcpStopTimerTcbAndTraceInternal @ 0x1C0087C0C
 * Callers:
 *     TcpTcbSend @ 0x1C0006DE0 (TcpTcbSend.c)
 *     TcpSetSockOptTcb @ 0x1C0052F60 (TcpSetSockOptTcb.c)
 *     TcpIoControlTcb @ 0x1C0054A30 (TcpIoControlTcb.c)
 *     TcpDeliverDataToClient @ 0x1C006C980 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C006FE20 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     TcpEndProbeTcbSend @ 0x1C00FD740 (TcpEndProbeTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FC818 (McTemplateK0pqq_EtwWriteTransfer.c)
 */

char __fastcall TcpStopTimerTcbAndTraceInternal(__int64 a1, char a2, char a3)
{
  __int64 v3; // rax
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF

  v3 = a2 & 0x7F;
  *(_DWORD *)(a1 + 4 * v3 + 1052) = 0;
  if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    LOBYTE(v3) = byte_1C0206DA1;
    if ( byte_1C0206DA1 < 0 )
      LOBYTE(v3) = McTemplateK0pqq_EtwWriteTransfer(
                     (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                     (unsigned int)&TCP_TCB_STOP_TIMER,
                     (unsigned int)&v5,
                     a1,
                     a3,
                     0,
                     a1,
                     0LL);
  }
  return v3;
}
