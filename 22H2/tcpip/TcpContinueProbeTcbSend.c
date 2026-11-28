/*
 * XREFs of TcpContinueProbeTcbSend @ 0x1C00FD654
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpComputeProbeRtoTcbSend @ 0x1C0001FA4 (TcpComputeProbeRtoTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C0003708 (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006586C (TcpStartTimerTcbAndTraceInternal.c)
 *     WPP_SF_qDd @ 0x1C00FF24C (WPP_SF_qDd.c)
 */

char __fastcall TcpContinueProbeTcbSend(__int64 a1)
{
  char v1; // al
  unsigned __int8 v3; // dl
  unsigned int v4; // eax
  unsigned int LockArray_high; // ebx
  unsigned int v6; // edi
  unsigned __int64 MicrosecondCount; // rax

  v1 = *(_BYTE *)(a1 + 641);
  v3 = v1 + 1;
  *(_BYTE *)(a1 + 641) = v1 + 1;
  if ( v1 == -1 )
  {
    *(_BYTE *)(a1 + 641) = -1;
    v3 = -1;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      21LL,
      &WPP_ef20b102754339b498954eb4e546f31c_Traceguids,
      a1,
      v3,
      *(_DWORD *)(a1 + 124));
  }
  *(_DWORD *)(a1 + 636) = 0;
  *(_BYTE *)(a1 + 640) = 0;
  v4 = TcpComputeProbeRtoTcbSend();
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = v4;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  return TcpStartTimerTcbAndTraceInternal(a1, 0LL, v6, MicrosecondCount / 0x3E8, LockArray_high, 0);
}
