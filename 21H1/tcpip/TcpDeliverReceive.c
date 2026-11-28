/*
 * XREFs of TcpDeliverReceive @ 0x1C0012280
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0015A10 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 *     TcpInspectReceive @ 0x1C004F4CC (TcpInspectReceive.c)
 *     TcpInjectReceive @ 0x1C0109FC8 (TcpInjectReceive.c)
 *     TcpTcbEarlyReceive @ 0x1C01176D0 (TcpTcbEarlyReceive.c)
 * Callees:
 *     TcpDeliverFinToClient @ 0x1C0009D24 (TcpDeliverFinToClient.c)
 *     TcpAcceptFin @ 0x1C0009E7C (TcpAcceptFin.c)
 *     TcpDeliverDataToClient @ 0x1C0012520 (TcpDeliverDataToClient.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0013240 (TcpAdvanceTcbRcvWnd.c)
 *     TcpNetBufferListChainDelay @ 0x1C004F848 (TcpNetBufferListChainDelay.c)
 *     TcpTotalAvailableTcbInput @ 0x1C004F8B8 (TcpTotalAvailableTcbInput.c)
 *     TcpAbortTcbDelivery @ 0x1C007ED4C (TcpAbortTcbDelivery.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C0094CB0 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpEnqueueTcbInput @ 0x1C00950DC (TcpEnqueueTcbInput.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C0098610 (TcpStartRcvWndTuningTimer.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0100BA4 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 */

void __fastcall TcpDeliverReceive(
        _DWORD *SpinLock,
        PKSPIN_LOCK a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7)
{
  _QWORD *v8; // r15
  _QWORD *v9; // rsi
  int v11; // eax
  PKSPIN_LOCK v12; // rcx
  int v13; // edx
  __int16 v14; // r8
  _QWORD *v15; // r13
  __int64 v16; // r8
  char *v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  KSPIN_LOCK v20; // rcx
  KSPIN_LOCK v21; // rdx
  KSPIN_LOCK v22; // rax
  unsigned int v23; // eax
  char v24; // [rsp+30h] [rbp-B8h]
  int v25; // [rsp+60h] [rbp-88h]
  int v26; // [rsp+60h] [rbp-88h]
  __int64 v27; // [rsp+78h] [rbp-70h]
  __int128 v29; // [rsp+88h] [rbp-60h] BYREF

  v8 = a4;
  *(_QWORD *)&v29 = a4;
  v9 = a3;
  a2[4] += a5;
  v11 = SpinLock[29];
  v12 = (PKSPIN_LOCK)(SpinLock + 110);
  v27 = 0LL;
  if ( a2 == v12 )
  {
    if ( (v11 & 0x200000) == 0 )
      goto LABEL_3;
LABEL_27:
    if ( !(unsigned __int8)TcpEnqueueTcbInput() )
    {
      *v8 = 0LL;
      TcpNetBufferListChainDelay(v9, v8, a6);
      a2[4] -= a5;
    }
    return;
  }
  if ( (v11 & 0x400000) != 0 )
    goto LABEL_27;
LABEL_3:
  if ( a2[3] )
    goto LABEL_9;
  if ( !(unsigned __int8)TcpDeliverDataToClient((PKSPIN_LOCK)SpinLock, a6, a7) )
  {
    v9 = a3;
    if ( a3 )
    {
      v8 = (_QWORD *)v29;
LABEL_9:
      while ( 1 )
      {
        v15 = (_QWORD *)*v9;
        *(_QWORD *)&v29 = 0LL;
        if ( (int)TcpCovetNetBufferListAndEnqueueInput(
                    (_DWORD)v12,
                    (_DWORD)a2,
                    (_DWORD)v9,
                    (_DWORD)a4,
                    (__int64)&v29,
                    a6) < 0 )
          break;
        v9 = v15;
        v27 += v29;
        if ( !v15 )
        {
          if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
          {
            v29 = 0LL;
            if ( byte_1C0206C42 < 0 )
            {
              v25 = SpinLock[102];
              v24 = a2[4];
              v29 = (unsigned __int64)SpinLock;
              McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_DELIVERY_ACCEPT,
                (unsigned int)&v29,
                (_DWORD)SpinLock,
                (char)a2,
                0,
                v24,
                0,
                0,
                0,
                0,
                0,
                v25);
            }
          }
          v17 = (char *)ReceiveDpcTable + 64 * (unsigned __int64)a6;
          v18 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 192LL * a6;
          *(_QWORD *)(v18 + 72) += a2[4];
          v19 = *((_DWORD *)v17 + 5);
          if ( (v19 & 1) != 0 )
            *((_DWORD *)v17 + 5) = v19 | 2;
          else
            TcpStartRcvWndTuningTimer(a7);
          v20 = a2[4];
          v21 = a2[9];
          a2[3] += v20;
          v22 = v21 + v20;
          if ( v21 + v20 )
          {
            TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v20 + v21));
            v22 = 0LL;
          }
          a2[9] = v22;
          a2[4] = 0LL;
          if ( (SpinLock[166] & 0x20) != 0 )
          {
            v23 = TcpTotalAvailableTcbInput(SpinLock, v21, v16);
            v21 = *(_QWORD *)(*((_QWORD *)SpinLock + 98) + 40LL);
            if ( *(_DWORD *)(v21 + 36) < v23 )
              *(_DWORD *)(v21 + 36) = v23;
          }
          if ( (SpinLock[30] & 8) != 0 && (SpinLock[29] & 0xC0) == 0 )
            TcpAcceptFin(SpinLock, v21);
          return;
        }
      }
      a2[4] = 0LL;
      *((_WORD *)SpinLock + 60) &= ~8u;
      a2[3] += v27;
      if ( v27 )
        TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)v27);
      *v8 = 0LL;
      TcpNetBufferListChainDelay(v9, v8, a6);
      if ( dword_1C01FECA4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
        && (byte_1C0206C45 & 0x40) != 0 )
      {
        v26 = SpinLock[102];
        v29 = (unsigned __int64)SpinLock;
        McTemplateK0ppppqpqqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DELIVERY_DATA_DROPPED,
          (unsigned int)&v29,
          (_DWORD)SpinLock,
          (char)a2,
          0,
          v27,
          0,
          a5,
          0,
          0,
          0,
          v26);
      }
      if ( (a2[9] & 0x8000000000000000uLL) != 0LL )
      {
        SpinLock[29] |= 0x400u;
        TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
      }
    }
    else
    {
      v13 = SpinLock[29];
      v14 = *((_WORD *)SpinLock + 60);
      if ( (v13 & 0x40) == 0 && (v14 & 8) != 0 && !a2[10] )
      {
        if ( (v13 & 0x80u) == 0 )
        {
          TcpAcceptFin(SpinLock, v13);
          v14 = *((_WORD *)SpinLock + 60);
          v13 = SpinLock[29];
        }
        if ( (v13 & 0x100) == 0 && (v14 & 2) == 0 )
          TcpDeliverFinToClient((KSPIN_LOCK *)SpinLock);
      }
    }
  }
}
