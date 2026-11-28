/*
 * XREFs of TcpFinAcknowledged @ 0x1C011691C
 * Callers:
 *     TcpLoopbackTcbSend @ 0x1C00FF40C (TcpLoopbackTcbSend.c)
 * Callees:
 *     TcpCreateTimeWaitTcb @ 0x1C0009F58 (TcpCreateTimeWaitTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C000AD48 (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000BE10 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpDisconnectTcbComplete @ 0x1C007D574 (TcpDisconnectTcbComplete.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     TcpEndProbeTcbSend @ 0x1C00FEE88 (TcpEndProbeTcbSend.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101C20 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C01041E4 (TcpLastAckToClosedStateTcb.c)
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
  if ( dword_1C01FECA4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && (byte_1C0206C41 & 4) != 0 )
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
