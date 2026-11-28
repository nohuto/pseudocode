/*
 * XREFs of TcpTcbSignalNotificationChannelEvent @ 0x1C0001744
 * Callers:
 *     TcpDisconnectTcb @ 0x1C0005438 (TcpDisconnectTcb.c)
 *     TcpAcceptFin @ 0x1C004D524 (TcpAcceptFin.c)
 *     TcpShutdownTcb @ 0x1C004F2F0 (TcpShutdownTcb.c)
 *     TcpSetSockOptTcb @ 0x1C0052F60 (TcpSetSockOptTcb.c)
 *     TcpDeliverDataToClient @ 0x1C006C980 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C00FF60C (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpTcbSignalNotificationChannelEvent(__int64 a1, unsigned __int8 a2, char a3, char a4)
{
  int v6; // ebp
  char ProcessId; // al
  _QWORD v10[2]; // [rsp+50h] [rbp-28h] BYREF

  v6 = a2;
  if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    v10[1] = 0LL;
    if ( (byte_1C0206DA7 & 8) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 728));
      McTemplateK0ppqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SIGNAL_NOTIFICATION_CHANNEL_EVENT,
        (unsigned int)v10,
        a1,
        *(_QWORD *)(a1 + 32),
        ProcessId,
        *(_DWORD *)(a1 + 408),
        a3,
        a4,
        v6,
        a1,
        0LL);
    }
  }
  return NetioNcmTlObjectRequest(a1 + 32, 3LL);
}
