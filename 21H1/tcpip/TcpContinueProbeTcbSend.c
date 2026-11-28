/*
 * XREFs of TcpContinueProbeTcbSend @ 0x1C00FED9C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpComputeProbeRtoTcbSend @ 0x1C0001FA4 (TcpComputeProbeRtoTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C000AD48 (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000BE10 (TcpStartTimerTcbAndTraceInternal.c)
 *     WPP_SF_qDd @ 0x1C010097C (WPP_SF_qDd.c)
 */

char __fastcall TcpContinueProbeTcbSend(__int64 a1)
{
  char v1; // al
  unsigned __int8 v3; // dl
  int v4; // eax
  unsigned int LockArray_high; // ebx
  int v6; // edi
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
      &WPP_a9e568c91e0b3daf57e5b6027748aa8b_Traceguids,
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
  return TcpStartTimerTcbAndTraceInternal(a1, 0, v6, MicrosecondCount / 0x3E8, LockArray_high, 0);
}
