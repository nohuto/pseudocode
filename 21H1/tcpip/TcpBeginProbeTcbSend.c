/*
 * XREFs of TcpBeginProbeTcbSend @ 0x1C0001ED8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpTcbSend @ 0x1C0053EC0 (TcpTcbSend.c)
 * Callees:
 *     TcpComputeProbeRtoTcbSend @ 0x1C0001FA4 (TcpComputeProbeRtoTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C000AD48 (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000BE10 (TcpStartTimerTcbAndTraceInternal.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FDF78 (McTemplateK0pqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpBeginProbeTcbSend(__int64 a1)
{
  int v2; // eax
  unsigned int LockArray_high; // ebx
  int v4; // edi
  unsigned __int64 MicrosecondCount; // rax
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C01FECA4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206C42 & 0x20) != 0 )
  {
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_ZERO_WINDOW_PROBING_BEGIN,
      (unsigned int)&v7,
      a1,
      *(_DWORD *)(a1 + 124),
      0,
      a1,
      0LL);
  }
  *(_WORD *)(a1 + 120) |= 0x20u;
  *(_WORD *)(a1 + 640) = 0;
  *(_DWORD *)(a1 + 636) = 0;
  v2 = TcpComputeProbeRtoTcbSend(a1);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = v2;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
  return TcpStartTimerTcbAndTraceInternal(a1, 0, v4, MicrosecondCount / 0x3E8, LockArray_high, 0);
}
