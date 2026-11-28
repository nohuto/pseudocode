/*
 * XREFs of TcpTimeWaitTcbReceive @ 0x1C0098980
 * Callers:
 *     TcpMatchReceive @ 0x1C0014600 (TcpMatchReceive.c)
 * Callees:
 *     TcpStartTimerTimeWaitTcb @ 0x1C000A414 (TcpStartTimerTimeWaitTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C000CE7C (TcpShutdownTimeWaitTcb.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0017CA0 (InetInspectReceiveTcpDatagram.c)
 *     TcpNetBufferListChainDelay @ 0x1C004F848 (TcpNetBufferListChainDelay.c)
 *     TcpTimeWaitTcbSend @ 0x1C0098808 (TcpTimeWaitTcbSend.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C0098B10 (TcpDereferenceTimeWaitTcb.c)
 *     TcpLogPacketDiscard @ 0x1C0098B44 (TcpLogPacketDiscard.c)
 *     TcpResetSend @ 0x1C00FFA3C (TcpResetSend.c)
 *     TcpDiscardReceive @ 0x1C01167B0 (TcpDiscardReceive.c)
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
  __int64 v14; // r8
  _QWORD *v15; // rbx
  __int64 v16; // rcx
  int v18; // ebx
  __int64 v19; // rbx
  __int64 v20; // r8
  int v21; // [rsp+90h] [rbp+8h]

  v5 = (KSPIN_LOCK *)(a2 + 56);
  v8 = 0;
  while ( 1 )
  {
    v9 = *(_QWORD *)(*a3 + 72);
    v10 = *(_BYTE *)(v9 + 13);
    v11 = _byteswap_ulong(*(_DWORD *)(v9 + 4));
    v21 = InetInspectReceiveTcpDatagram(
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
    if ( (v21 & 0xFFFFFFFD) == 0 )
      goto LABEL_23;
    if ( (v10 & 4) != 0 )
      break;
    if ( (v10 & 2) != 0 )
    {
      v18 = v11 - *(_DWORD *)(a2 + 112);
      if ( (v10 & 0x3D) != 0 )
      {
        if ( v18 < 0 || v18 - 0x2000 >= 0 )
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
      if ( v18 >= 0 )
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
    if ( v21 != 2 )
    {
      v15 = (_QWORD *)*a3;
      if ( v21 )
      {
        LODWORD(v14) = HIDWORD(KeGetPcr()[1].LockArray);
        TcpNetBufferListChainDelay(v15[1], v15[1], v14);
        v15[1] = 0LL;
      }
      else
      {
        TcpDiscardReceive(a1, *a3, *v15, 0, 0);
      }
    }
    v16 = *(_QWORD *)*a3;
    *a3 = v16;
    if ( v16 == a4 )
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
  v19 = *a3;
  LODWORD(v20) = HIDWORD(KeGetPcr()[1].LockArray);
  TcpNetBufferListChainDelay(*(_QWORD *)(*a3 + 8), *(_QWORD *)(*a3 + 8), v20);
  *(_QWORD *)(v19 + 8) = 0LL;
  *a3 = *(_QWORD *)*a3;
LABEL_15:
  TcpDereferenceTimeWaitTcb(a2);
  return v8;
}
