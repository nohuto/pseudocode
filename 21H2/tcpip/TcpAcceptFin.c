/*
 * XREFs of TcpAcceptFin @ 0x1C0020604
 * Callers:
 *     TcpDeliverReceive @ 0x1C000B370 (TcpDeliverReceive.c)
 *     TcpAllowFin @ 0x1C0020424 (TcpAllowFin.c)
 *     TcpDeliverInput @ 0x1C005A1B0 (TcpDeliverInput.c)
 *     TcpLoopbackTcbSend @ 0x1C00FF3E4 (TcpLoopbackTcbSend.c)
 *     TcpInjectReceive @ 0x1C0109CE8 (TcpInjectReceive.c)
 * Callees:
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x1C0001564 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x1C0001744 (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpTcbHeaderSend @ 0x1C000A510 (TcpTcbHeaderSend.c)
 *     TcpTcbDelay @ 0x1C001FF10 (TcpTcbDelay.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0020794 (TcpCreateTimeWaitTcb.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101C10 (McTemplateK0qqqp_EtwWriteTransfer.c)
 */

void __fastcall TcpAcceptFin(_DWORD *SpinLock, int a2)
{
  bool v3; // zf
  int v4; // eax
  int v5; // eax
  _QWORD v6[2]; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v7[2]; // [rsp+50h] [rbp-28h] BYREF

  SpinLock[29] |= 0x80u;
  ++SpinLock[102];
  if ( (*((_BYTE *)SpinLock + 690) & 2) == 0 && *((_QWORD *)SpinLock + 4) )
  {
    TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 1u, 0, 0);
    TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, 0LL, 1, 0LL, 0LL);
  }
  if ( SpinLock[27] != 4 )
  {
    if ( SpinLock[27] != 5 )
    {
      if ( SpinLock[27] == 6 )
      {
        TcpCreateTimeWaitTcb(SpinLock);
        TcpTcbHeaderSend((KSPIN_LOCK *)SpinLock, 16, 2u);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
      return;
    }
    if ( dword_1C01FFDA4 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && (byte_1C0207DE1 & 4) != 0 )
    {
      v4 = SpinLock[32];
      v6[1] = 0LL;
      v6[0] = SpinLock;
      McTemplateK0qqqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        a2,
        (unsigned int)v6,
        5,
        8,
        v4,
        (char)SpinLock);
    }
    SpinLock[27] = 8;
LABEL_14:
    SpinLock[29] |= 0x2000u;
    TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
    return;
  }
  if ( dword_1C01FFDA4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && (byte_1C0207DE1 & 4) != 0 )
  {
    v5 = SpinLock[32];
    v7[1] = 0LL;
    v7[0] = SpinLock;
    McTemplateK0qqqp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      a2,
      (unsigned int)v7,
      4,
      7,
      v5,
      (char)SpinLock);
  }
  v3 = (*((_BYTE *)SpinLock + 683) & 8) == 0;
  SpinLock[27] = 7;
  if ( v3 )
    goto LABEL_14;
}
