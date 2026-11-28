/*
 * XREFs of TcpTimeWaitTcbReceive @ 0x1C00A4D10
 * Callers:
 *     TcpMatchReceive @ 0x1C000D820 (TcpMatchReceive.c)
 * Callees:
 *     TcpNetBufferListChainDelay @ 0x1C00030C8 (TcpNetBufferListChainDelay.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0010EC0 (InetInspectReceiveTcpDatagram.c)
 *     TcpStartTimerTimeWaitTcb @ 0x1C0020E10 (TcpStartTimerTimeWaitTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C0021140 (TcpShutdownTimeWaitTcb.c)
 *     TcpTimeWaitTcbSend @ 0x1C00A4B98 (TcpTimeWaitTcbSend.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C00A4EA0 (TcpDereferenceTimeWaitTcb.c)
 *     TcpLogPacketDiscard @ 0x1C00A4ED4 (TcpLogPacketDiscard.c)
 *     TcpResetSend @ 0x1C00FFA38 (TcpResetSend.c)
 *     TcpDiscardReceive @ 0x1C01148B8 (TcpDiscardReceive.c)
 */

char __fastcall TcpTimeWaitTcbReceive(__int64 a1, __int64 a2, __int64 *a3, __int64 a4)
{
  KSPIN_LOCK *v5; // rsi
  char v8; // bp
  __int64 v9; // r13
  char v10; // r12
  unsigned __int32 v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // r8
  _QWORD *v14; // rbx
  __int64 v15; // rcx
  int v17; // ebx
  __int64 v18; // rbx
  int v19; // [rsp+90h] [rbp+8h]

  v5 = (KSPIN_LOCK *)(a2 + 56);
  v8 = 0;
  while ( 1 )
  {
    v9 = *(_QWORD *)(*a3 + 72);
    v10 = *(_BYTE *)(v9 + 13);
    v11 = _byteswap_ulong(*(_DWORD *)(v9 + 4));
    v19 = InetInspectReceiveTcpDatagram(
            0LL,
            0LL,
            *(_WORD *)(a1 + 24),
            *(_WORD *)(a2 + 74),
            *(_WORD *)(a2 + 76),
            0LL,
            *a3,
            0,
            4 * (*(unsigned __int8 *)(v9 + 12) >> 4),
            0LL);
    if ( (v19 & 0xFFFFFFFD) == 0 )
      goto LABEL_23;
    if ( (v10 & 4) != 0 )
      break;
    if ( (v10 & 2) != 0 )
    {
      v17 = v11 - *(_DWORD *)(a2 + 112);
      if ( (v10 & 0x3D) != 0 )
      {
        if ( v17 < 0 || v17 - 0x2000 >= 0 )
        {
          KeReleaseSpinLockFromDpcLevel(v5);
        }
        else
        {
          KeReleaseSpinLockFromDpcLevel(v5);
          TcpResetSend(
            0,
            v9,
            a1,
            *(_QWORD *)(*a3 + 32),
            *(_QWORD *)(*a3 + 24),
            *(_DWORD *)(*a3 + 20),
            *(_BYTE *)(*a3 + 16) & 1,
            9);
        }
        v13 = 27LL;
        goto LABEL_10;
      }
      KeReleaseSpinLockFromDpcLevel(v5);
      if ( v17 >= 0 )
      {
        v8 = 1;
        goto LABEL_15;
      }
    }
    else
    {
      if ( (v10 & 0x10) != 0 )
      {
        if ( (v10 & 1) != 0 && v11 == *(_DWORD *)(a2 + 112) - 1 )
        {
          TcpStartTimerTimeWaitTcb(a2, v12, *(_DWORD *)(a1 + 172));
LABEL_18:
          TcpTimeWaitTcbSend(a2);
          goto LABEL_11;
        }
        if ( v11 != *(_DWORD *)(a2 + 112) )
          goto LABEL_18;
      }
      KeReleaseSpinLockFromDpcLevel(v5);
    }
    v13 = 28LL;
LABEL_10:
    TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3, v13);
LABEL_11:
    if ( v19 != 2 )
    {
      v14 = (_QWORD *)*a3;
      if ( v19 )
      {
        TcpNetBufferListChainDelay(v14[1], v14[1], HIDWORD(KeGetPcr()[1].LockArray));
        v14[1] = 0LL;
      }
      else
      {
        TcpDiscardReceive(a1, *a3, *v14, 0, 0);
      }
    }
    v15 = *(_QWORD *)*a3;
    *a3 = v15;
    if ( v15 == a4 )
      goto LABEL_15;
    KeAcquireSpinLockAtDpcLevel(v5);
    if ( !*(_BYTE *)(a2 + 69) )
    {
      KeReleaseSpinLockFromDpcLevel(v5);
      goto LABEL_15;
    }
  }
  if ( v11 != *(_DWORD *)(a2 + 112) )
  {
    TcpLogPacketDiscard(*(unsigned __int16 *)(a1 + 24), *a3, 26LL);
LABEL_23:
    KeReleaseSpinLockFromDpcLevel(v5);
    goto LABEL_11;
  }
  TcpShutdownTimeWaitTcb((PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2);
  KeReleaseSpinLockFromDpcLevel(v5);
  v18 = *a3;
  TcpNetBufferListChainDelay(*(_QWORD *)(*a3 + 8), *(_QWORD *)(*a3 + 8), HIDWORD(KeGetPcr()[1].LockArray));
  *(_QWORD *)(v18 + 8) = 0LL;
  *a3 = *(_QWORD *)*a3;
LABEL_15:
  TcpDereferenceTimeWaitTcb(a2);
  return v8;
}
