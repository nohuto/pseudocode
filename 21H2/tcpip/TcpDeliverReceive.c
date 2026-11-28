/*
 * XREFs of TcpDeliverReceive @ 0x1C000B370
 * Callers:
 *     TcpInspectReceive @ 0x1C0002FC4 (TcpInspectReceive.c)
 *     TcpTcbFastDatagram @ 0x1C000EC30 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C00140A0 (TcpTcbCarefulDatagram.c)
 *     TcpInjectReceive @ 0x1C0109CE8 (TcpInjectReceive.c)
 *     TcpTcbEarlyReceive @ 0x1C01157E0 (TcpTcbEarlyReceive.c)
 * Callees:
 *     TcpNetBufferListChainDelay @ 0x1C00030C8 (TcpNetBufferListChainDelay.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0003138 (TcpTotalAvailableTcbInput.c)
 *     TcpDeliverDataToClient @ 0x1C000B790 (TcpDeliverDataToClient.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C000C4B0 (TcpAdvanceTcbRcvWnd.c)
 *     TcpDeliverFinToClient @ 0x1C00204AC (TcpDeliverFinToClient.c)
 *     TcpAcceptFin @ 0x1C0020604 (TcpAcceptFin.c)
 *     TcpAbortTcbDelivery @ 0x1C0088E5C (TcpAbortTcbDelivery.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C00A1020 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpEnqueueTcbInput @ 0x1C00A144C (TcpEnqueueTcbInput.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00A49A0 (TcpStartRcvWndTuningTimer.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0100B94 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpDeliverReceive(
        KSPIN_LOCK *SpinLock,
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
  __int64 result; // rax
  int v15; // ecx
  _QWORD *v16; // r14
  char *v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  KSPIN_LOCK v20; // rcx
  KSPIN_LOCK v21; // rdx
  __int64 v22; // rdx
  char v23; // [rsp+30h] [rbp-C8h]
  int v24; // [rsp+60h] [rbp-98h]
  int v25; // [rsp+60h] [rbp-98h]
  _QWORD v27[2]; // [rsp+80h] [rbp-78h] BYREF
  __int128 v28; // [rsp+90h] [rbp-68h] BYREF

  a2[4] += a5;
  v8 = 0LL;
  v9 = *((_DWORD *)SpinLock + 29);
  v10 = a4;
  v11 = a3;
  v27[0] = a4;
  *(_QWORD *)&v28 = a5;
  if ( a2 == SpinLock + 55 )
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
    result = TcpDeliverDataToClient(SpinLock, a6, a7);
    if ( !(_BYTE)result )
    {
      v11 = a3;
      if ( a3 )
      {
        v10 = (_QWORD *)v27[0];
LABEL_19:
        while ( 1 )
        {
          v16 = (_QWORD *)*v11;
          v27[0] = 0LL;
          if ( (int)TcpCovetNetBufferListAndEnqueueInput(v9, (_DWORD)a2, (_DWORD)v11, (_DWORD)a4, (__int64)v27, a6) < 0 )
            break;
          v8 += v27[0];
          v11 = v16;
          if ( !v16 )
          {
            if ( dword_1C01FFDA4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0) )
            {
              v28 = 0LL;
              if ( byte_1C0207DE2 < 0 )
              {
                v24 = *((_DWORD *)SpinLock + 102);
                v23 = a2[4];
                v28 = (unsigned __int64)SpinLock;
                McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&TCP_DELIVERY_ACCEPT,
                  (unsigned int)&v28,
                  (_DWORD)SpinLock,
                  (char)a2,
                  0,
                  v23,
                  0,
                  0,
                  0,
                  0,
                  0,
                  v24);
              }
            }
            v17 = (char *)ReceiveDpcTable + 64 * (unsigned __int64)a6;
            v18 = *(_QWORD *)(SpinLock[2] + 128) + 192LL * a6;
            *(_QWORD *)(v18 + 72) += a2[4];
            v19 = *((_DWORD *)v17 + 5);
            if ( (v19 & 1) != 0 )
              *((_DWORD *)v17 + 5) = v19 | 2;
            else
              TcpStartRcvWndTuningTimer(a7);
            v20 = a2[4];
            v21 = a2[9];
            a2[3] += v20;
            result = v21 + v20;
            if ( v21 + v20 )
            {
              TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)(v20 + v21));
              result = 0LL;
            }
            a2[9] = result;
            a2[4] = 0LL;
            if ( (SpinLock[83] & 0x20) != 0 )
            {
              result = TcpTotalAvailableTcbInput((__int64)SpinLock);
              v22 = *(_QWORD *)(SpinLock[98] + 40);
              if ( *(_DWORD *)(v22 + 36) < (unsigned int)result )
                *(_DWORD *)(v22 + 36) = result;
            }
            if ( (SpinLock[15] & 8) != 0 )
            {
              result = *((unsigned int *)SpinLock + 29);
              if ( (result & 0xC0) == 0 )
                return TcpAcceptFin(SpinLock);
            }
            return result;
          }
        }
        a2[4] = 0LL;
        *((_WORD *)SpinLock + 60) &= ~8u;
        a2[3] += v8;
        if ( v8 )
          TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)v8);
        *v10 = 0LL;
        result = TcpNetBufferListChainDelay((__int64)v11, (__int64)v10, a6);
        if ( dword_1C01FFDA4 == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
          && (byte_1C0207DE5 & 0x40) != 0 )
        {
          v25 = *((_DWORD *)SpinLock + 102);
          v27[1] = 0LL;
          v27[0] = SpinLock;
          result = McTemplateK0ppppqpqqqq_EtwWriteTransfer(
                     (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                     (unsigned int)&TCP_DELIVERY_DATA_DROPPED,
                     (unsigned int)v27,
                     (_DWORD)SpinLock,
                     (char)a2,
                     0,
                     v8,
                     0,
                     v28,
                     0,
                     0,
                     0,
                     v25);
        }
        if ( (a2[9] & 0x8000000000000000uLL) != 0LL )
        {
          *((_DWORD *)SpinLock + 29) |= 0x400u;
          return TcpAbortTcbDelivery(SpinLock);
        }
      }
      else
      {
        result = *((unsigned __int16 *)SpinLock + 60);
        if ( (result & 8) != 0 )
        {
          v15 = *((_DWORD *)SpinLock + 29);
          if ( (v15 & 0x40) == 0 && !a2[10] )
          {
            if ( (v15 & 0x80u) == 0 )
            {
              TcpAcceptFin(SpinLock);
              result = *((unsigned __int16 *)SpinLock + 60);
            }
            if ( (result & 2) == 0 && (*((_DWORD *)SpinLock + 29) & 0x100) == 0 )
              return TcpDeliverFinToClient(SpinLock);
          }
        }
      }
    }
  }
  else
  {
    result = TcpEnqueueTcbInput();
    if ( !(_BYTE)result )
    {
      *v10 = 0LL;
      result = TcpNetBufferListChainDelay((__int64)v11, (__int64)v10, a6);
      a2[4] -= a5;
    }
  }
  return result;
}
