/*
 * XREFs of TcpInspectReceive @ 0x1C004F4CC
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpTcbEarlyReceive @ 0x1C01176D0 (TcpTcbEarlyReceive.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000BB04 (TcpDereferenceTcb.c)
 *     TcpDeliverReceive @ 0x1C0012280 (TcpDeliverReceive.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0013240 (TcpAdvanceTcbRcvWnd.c)
 *     InetInspectReceive @ 0x1C004F5D0 (InetInspectReceive.c)
 *     TcpCovetNetBufferList @ 0x1C004F6B8 (TcpCovetNetBufferList.c)
 *     TcpAbortTcbDelivery @ 0x1C007ED4C (TcpAbortTcbDelivery.c)
 *     TcpDelayOrScheduleAck @ 0x1C0109650 (TcpDelayOrScheduleAck.c)
 *     TcpExpectedReceiveNext @ 0x1C0109C9C (TcpExpectedReceiveNext.c)
 */

__int16 __fastcall TcpInspectReceive(
        volatile signed __int32 *SpinLock,
        PKSPIN_LOCK a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7)
{
  __int64 v9; // rax
  int v10; // r8d
  __int64 v11; // rsi
  _QWORD *v12; // r14
  unsigned int v13; // eax
  __int64 v14; // rcx
  char v16; // [rsp+40h] [rbp-10h] BYREF
  _BYTE v17[15]; // [rsp+41h] [rbp-Fh] BYREF
  _QWORD *v18; // [rsp+90h] [rbp+40h] BYREF
  _QWORD *v19; // [rsp+98h] [rbp+48h] BYREF

  v19 = (_QWORD *)a4;
  v18 = a3;
  v16 = 0;
  v17[0] = 0;
  LODWORD(v9) = TcpCovetNetBufferList((_DWORD)SpinLock, (unsigned int)&v18, (unsigned int)&v19, 0, 0LL);
  if ( (int)v9 >= 0 )
  {
    v11 = a5;
    a2[10] += a5;
    _InterlockedAdd(SpinLock + 26, 1u);
    v12 = v19;
    LOBYTE(v10) = a2 != (PKSPIN_LOCK)(SpinLock + 110);
    LODWORD(v9) = InetInspectReceive(
                    (_DWORD)SpinLock,
                    *((_QWORD *)SpinLock + 95),
                    v10,
                    (_DWORD)v18,
                    (__int64)v19,
                    v11,
                    (__int64)&v16,
                    (__int64)v17);
    if ( v16 )
      *((_DWORD *)SpinLock + 173) &= ~0x800u;
    if ( (_DWORD)v9 == 1 )
    {
      v13 = a7;
      a2[10] -= v11;
      TcpDeliverReceive(SpinLock, a2, v18, v12, v11, a6, v13);
LABEL_6:
      LOWORD(v9) = TcpDereferenceTcb((__int64)SpinLock);
      return v9;
    }
    if ( !(_DWORD)v9 )
    {
      a2[10] -= v11;
      *((_DWORD *)SpinLock + 29) |= 0x400u;
      TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
      goto LABEL_6;
    }
    if ( v17[0] )
    {
      if ( v11 )
      {
        TcpAdvanceTcbRcvWnd((__int64)SpinLock, v11);
        *((_DWORD *)SpinLock + 29) |= 0x800u;
        a2[11] += v11;
        v9 = TcpExpectedReceiveNext(SpinLock);
        if ( !v9 )
          LOWORD(v9) = TcpDelayOrScheduleAck(v14, a6, a7, 1LL);
      }
    }
    else
    {
      LOWORD(v9) = *((_WORD *)a2 + 48);
      if ( (_WORD)v9 != 0xFFFF )
      {
        LOWORD(v9) = v9 + 1;
        *((_WORD *)a2 + 48) = v9;
      }
    }
  }
  return v9;
}
