/*
 * XREFs of TcpEndProbeTcbSend @ 0x1C00FD740
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     TcpFinAcknowledged @ 0x1C0113304 (TcpFinAcknowledged.c)
 * Callees:
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0087C0C (TcpStopTimerTcbAndTraceInternal.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FC818 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpUpdateTcbSend @ 0x1C00FF130 (TcpUpdateTcbSend.c)
 */

char __fastcall TcpEndProbeTcbSend(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rdx
  GUID v5; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C01FED64 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206DA2 & 0x20) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 124);
    *(_QWORD *)v5.Data4 = 0LL;
    *(_QWORD *)&v5.Data1 = a1;
    McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_ZERO_WINDOW_PROBING_END, &v5, a1, v2, 0);
  }
  v3 = *(unsigned int *)(a1 + 124);
  *(_WORD *)(a1 + 120) &= ~0x20u;
  *(_DWORD *)(a1 + 636) = 0;
  *(_DWORD *)(a1 + 116) &= ~0x80000u;
  *(_BYTE *)(a1 + 640) = 0;
  TcpUpdateTcbSend(a1, v3);
  if ( (*(_WORD *)(a1 + 122) & 0x4000) == 0 )
    *(_DWORD *)(a1 + 128) = *(_DWORD *)(a1 + 124) + 1;
  return TcpStopTimerTcbAndTraceInternal(a1, 0, 0);
}
