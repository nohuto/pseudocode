/*
 * XREFs of TcpInspectReceive @ 0x1C00641B4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     TcpTcbEarlyReceive @ 0x1C01140C0 (TcpTcbEarlyReceive.c)
 * Callees:
 *     InetInspectReceive @ 0x1C00640CC (InetInspectReceive.c)
 *     TcpCovetNetBufferList @ 0x1C0064350 (TcpCovetNetBufferList.c)
 *     TcpDereferenceTcb @ 0x1C0065560 (TcpDereferenceTcb.c)
 *     TcpDeliverReceive @ 0x1C006C560 (TcpDeliverReceive.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C006D6A0 (TcpAdvanceTcbRcvWnd.c)
 *     TcpAbortTcbDelivery @ 0x1C008790C (TcpAbortTcbDelivery.c)
 *     TcpDelayOrScheduleAck @ 0x1C0107C50 (TcpDelayOrScheduleAck.c)
 *     TcpExpectedReceiveNext @ 0x1C010829C (TcpExpectedReceiveNext.c)
 */

__int16 TcpInspectReceive(volatile signed __int32 *SpinLock, PKSPIN_LOCK a2, ...)
{
  __int64 v4; // rax
  __int64 v5; // rsi
  int v6; // eax
  __int64 v7; // rcx
  char v9; // [rsp+40h] [rbp-10h] BYREF
  _BYTE v10[15]; // [rsp+41h] [rbp-Fh] BYREF
  __int64 v11; // [rsp+90h] [rbp+40h] BYREF
  va_list va; // [rsp+90h] [rbp+40h]
  __int64 v13; // [rsp+98h] [rbp+48h] BYREF
  va_list va1; // [rsp+98h] [rbp+48h]
  __int64 v15; // [rsp+A0h] [rbp+50h]
  __int64 v16; // [rsp+A8h] [rbp+58h]
  __int64 v17; // [rsp+B0h] [rbp+60h]
  va_list va2; // [rsp+B8h] [rbp+68h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  v15 = va_arg(va2, _QWORD);
  v16 = va_arg(va2, _QWORD);
  v17 = va_arg(va2, _QWORD);
  v9 = 0;
  v10[0] = 0;
  LODWORD(v4) = TcpCovetNetBufferList((_DWORD)SpinLock, (unsigned int)va, (unsigned int)va1, 0, 0LL);
  if ( (int)v4 >= 0 )
  {
    v5 = v15;
    a2[10] += v15;
    _InterlockedAdd(SpinLock + 26, 1u);
    LODWORD(v4) = InetInspectReceive(
                    (__int64)SpinLock,
                    *((_QWORD *)SpinLock + 95),
                    a2 != (PKSPIN_LOCK)(SpinLock + 110),
                    v11,
                    v13,
                    v5,
                    (__int64)&v9,
                    (__int64)v10);
    if ( v9 )
      *((_DWORD *)SpinLock + 173) &= ~0x800u;
    if ( (_DWORD)v4 == 1 )
    {
      v6 = v17;
      a2[10] -= v5;
      TcpDeliverReceive((PKSPIN_LOCK)SpinLock, v5, v16, v6);
LABEL_6:
      LOWORD(v4) = TcpDereferenceTcb(SpinLock);
      return v4;
    }
    if ( !(_DWORD)v4 )
    {
      a2[10] -= v5;
      *((_DWORD *)SpinLock + 29) |= 0x400u;
      TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
      goto LABEL_6;
    }
    if ( v10[0] )
    {
      if ( v5 )
      {
        TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)v5);
        *((_DWORD *)SpinLock + 29) |= 0x800u;
        a2[11] += v5;
        v4 = TcpExpectedReceiveNext(SpinLock);
        if ( !v4 )
          LOWORD(v4) = TcpDelayOrScheduleAck(v7, (unsigned int)v16, (unsigned int)v17, 1LL);
      }
    }
    else
    {
      LOWORD(v4) = *((_WORD *)a2 + 48);
      if ( (_WORD)v4 != 0xFFFF )
      {
        LOWORD(v4) = v4 + 1;
        *((_WORD *)a2 + 48) = v4;
      }
    }
  }
  return v4;
}
