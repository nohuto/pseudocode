/*
 * XREFs of TcpFinAcknowledged @ 0x1C0114A24
 * Callers:
 *     TcpLoopbackTcbSend @ 0x1C00FF3E4 (TcpLoopbackTcbSend.c)
 * Callees:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000467C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0020794 (TcpCreateTimeWaitTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C0057AC8 (TcpQueryMicrosecondCount.c)
 *     TcpDisconnectTcbComplete @ 0x1C00871B0 (TcpDisconnectTcbComplete.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C008B320 (TcpLastAckToClosedStateTcb.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     TcpEndProbeTcbSend @ 0x1C00FEE60 (TcpEndProbeTcbSend.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101C10 (McTemplateK0qqqp_EtwWriteTransfer.c)
 */

bool __fastcall TcpFinAcknowledged(KSPIN_LOCK *SpinLock, __int64 a2)
{
  int v2; // eax
  int v4; // eax
  bool v5; // zf
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  GUID v9; // [rsp+40h] [rbp-28h] BYREF

  *((_DWORD *)SpinLock + 173) &= ~0x400u;
  v2 = *((_DWORD *)SpinLock + 27);
  if ( v2 != 5 )
  {
    if ( v2 == 8 )
    {
      *((_DWORD *)SpinLock + 29) &= ~0x4000u;
      TcpCreateTimeWaitTcb((unsigned __int64)SpinLock, a2);
    }
    else
    {
      if ( v2 != 9 )
        return 1;
      TcpLastAckToClosedStateTcb((__int64)SpinLock);
    }
    TcpDisconnectTcbComplete(SpinLock, 0);
    return 0;
  }
  if ( dword_1C01FFDA4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && (byte_1C0207DE1 & 4) != 0 )
  {
    v4 = *((_DWORD *)SpinLock + 32);
    *(_QWORD *)v9.Data4 = 0LL;
    *(_QWORD *)&v9.Data1 = SpinLock;
    McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v9, 5, 6, v4, (char)SpinLock);
  }
  *((_DWORD *)SpinLock + 29) &= ~0x4000u;
  v5 = (SpinLock[15] & 0x20) == 0;
  *((_DWORD *)SpinLock + 27) = 6;
  if ( !v5 )
    TcpEndProbeTcbSend((__int64)SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  TcpStartTimerTcbAndTraceInternal(
    (__int64)SpinLock,
    0,
    1000 * *(_DWORD *)(SpinLock[2] + 180),
    MicrosecondCount / 0x3E8,
    LockArray_high,
    0);
  TcpDisconnectTcbComplete(SpinLock, 0);
  return (*((_DWORD *)SpinLock + 29) & 4) != 0;
}
