/*
 * XREFs of TcpDeliverReceive @ 0x1C006C560
 * Callers:
 *     TcpInspectReceive @ 0x1C00641B4 (TcpInspectReceive.c)
 *     TcpTcbFastDatagram @ 0x1C006FE20 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0075290 (TcpTcbCarefulDatagram.c)
 *     TcpInjectReceive @ 0x1C01085C8 (TcpInjectReceive.c)
 *     TcpTcbEarlyReceive @ 0x1C01140C0 (TcpTcbEarlyReceive.c)
 * Callees:
 *     TcpDeliverFinToClient @ 0x1C004D3CC (TcpDeliverFinToClient.c)
 *     TcpAcceptFin @ 0x1C004D524 (TcpAcceptFin.c)
 *     TcpNetBufferListChainDelay @ 0x1C00642B8 (TcpNetBufferListChainDelay.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0064328 (TcpTotalAvailableTcbInput.c)
 *     TcpDeliverDataToClient @ 0x1C006C980 (TcpDeliverDataToClient.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C006D6A0 (TcpAdvanceTcbRcvWnd.c)
 *     TcpAbortTcbDelivery @ 0x1C008790C (TcpAbortTcbDelivery.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C009EFC0 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpEnqueueTcbInput @ 0x1C009F3EC (TcpEnqueueTcbInput.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00A2920 (TcpStartRcvWndTuningTimer.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C00FF474 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 */

void __fastcall TcpDeliverReceive(
        _DWORD *SpinLock,
        KSPIN_LOCK *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7)
{
  __int64 v8; // rbp
  unsigned int v9; // ecx
  _QWORD *v10; // r15
  _QWORD *v11; // rsi
  bool v13; // zf
  int v14; // edx
  __int16 v15; // ax
  int v16; // ecx
  _QWORD *v17; // r14
  char *v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  KSPIN_LOCK v21; // rcx
  KSPIN_LOCK v22; // rdx
  KSPIN_LOCK v23; // rax
  unsigned int v24; // eax
  char v25; // [rsp+30h] [rbp-C8h]
  int v26; // [rsp+60h] [rbp-98h]
  int v27; // [rsp+60h] [rbp-98h]
  _QWORD v29[2]; // [rsp+80h] [rbp-78h] BYREF
  __int128 v30; // [rsp+90h] [rbp-68h] BYREF

  a2[4] += a5;
  v8 = 0LL;
  v9 = SpinLock[29];
  v10 = a4;
  v11 = a3;
  v29[0] = a4;
  *(_QWORD *)&v30 = a5;
  if ( a2 == (KSPIN_LOCK *)(SpinLock + 110) )
  {
    v9 >>= 21;
    LOBYTE(v9) = v9 & 1;
    v13 = (_BYTE)v9 == 0;
  }
  else
  {
    v13 = (v9 & 0x400000) == 0;
  }
  if ( v13 )
  {
    if ( a2[3] )
      goto LABEL_19;
    if ( !(unsigned __int8)TcpDeliverDataToClient((PKSPIN_LOCK)SpinLock, a6, a7) )
    {
      v11 = a3;
      if ( a3 )
      {
        v10 = (_QWORD *)v29[0];
LABEL_19:
        while ( 1 )
        {
          v17 = (_QWORD *)*v11;
          v29[0] = 0LL;
          if ( (int)TcpCovetNetBufferListAndEnqueueInput(v9, (_DWORD)a2, (_DWORD)v11, (_DWORD)a4, (__int64)v29, a6) < 0 )
            break;
          v8 += v29[0];
          v11 = v17;
          if ( !v17 )
          {
            if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
            {
              v30 = 0LL;
              if ( byte_1C0206DA2 < 0 )
              {
                v26 = SpinLock[102];
                v25 = a2[4];
                v30 = (unsigned __int64)SpinLock;
                McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_DELIVERY_ACCEPT,
                  (unsigned int)&v30,
                  (_DWORD)SpinLock,
                  (char)a2,
                  0,
                  v25,
                  0,
                  0,
                  0,
                  0,
                  0,
                  v26);
              }
            }
            v18 = (char *)ReceiveDpcTable + 64 * (unsigned __int64)a6;
            v19 = *(_QWORD *)(*((_QWORD *)SpinLock + 2) + 128LL) + 192LL * a6;
            *(_QWORD *)(v19 + 72) += a2[4];
            v20 = *((_DWORD *)v18 + 5);
            if ( (v20 & 1) != 0 )
              *((_DWORD *)v18 + 5) = v20 | 2;
            else
              TcpStartRcvWndTuningTimer(a7);
            v21 = a2[4];
            v22 = a2[9];
            a2[3] += v21;
            v23 = v22 + v21;
            if ( v22 + v21 )
            {
              TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v21 + v22));
              v23 = 0LL;
            }
            a2[9] = v23;
            a2[4] = 0LL;
            if ( (SpinLock[166] & 0x20) != 0 )
            {
              v24 = TcpTotalAvailableTcbInput((__int64)SpinLock);
              v22 = *(_QWORD *)(*((_QWORD *)SpinLock + 98) + 40LL);
              if ( *(_DWORD *)(v22 + 36) < v24 )
                *(_DWORD *)(v22 + 36) = v24;
            }
            if ( (SpinLock[30] & 8) != 0 && (SpinLock[29] & 0xC0) == 0 )
              TcpAcceptFin(SpinLock, v22);
            return;
          }
        }
        a2[4] = 0LL;
        *((_WORD *)SpinLock + 60) &= ~8u;
        a2[3] += v8;
        if ( v8 )
          TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)v8);
        *v10 = 0LL;
        TcpNetBufferListChainDelay((__int64)v11, (__int64)v10, a6);
        if ( dword_1C01FED64 == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
          && (byte_1C0206DA5 & 0x40) != 0 )
        {
          v27 = SpinLock[102];
          v29[1] = 0LL;
          v29[0] = SpinLock;
          McTemplateK0ppppqpqqqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_DELIVERY_DATA_DROPPED,
            (unsigned int)v29,
            (_DWORD)SpinLock,
            (char)a2,
            0,
            v8,
            0,
            v30,
            0,
            0,
            0,
            v27);
        }
        if ( (a2[9] & 0x8000000000000000uLL) != 0LL )
        {
          SpinLock[29] |= 0x400u;
          TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
        }
      }
      else
      {
        v15 = *((_WORD *)SpinLock + 60);
        if ( (v15 & 8) != 0 )
        {
          v16 = SpinLock[29];
          if ( (v16 & 0x40) == 0 && !a2[10] )
          {
            if ( (v16 & 0x80u) == 0 )
            {
              TcpAcceptFin(SpinLock, v14);
              v15 = *((_WORD *)SpinLock + 60);
            }
            if ( (v15 & 2) == 0 && (SpinLock[29] & 0x100) == 0 )
              TcpDeliverFinToClient((KSPIN_LOCK *)SpinLock);
          }
        }
      }
    }
  }
  else if ( !(unsigned __int8)TcpEnqueueTcbInput() )
  {
    *v10 = 0LL;
    TcpNetBufferListChainDelay((__int64)v11, (__int64)v10, a6);
    a2[4] -= a5;
  }
}
