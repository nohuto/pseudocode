/*
 * XREFs of TcpSynTcbReceive @ 0x1C01151B0
 * Callers:
 *     TcpMatchReceive @ 0x1C000D820 (TcpMatchReceive.c)
 * Callees:
 *     TcpNetBufferListChainDelay @ 0x1C00030C8 (TcpNetBufferListChainDelay.c)
 *     TcpTcbReceive @ 0x1C000E810 (TcpTcbReceive.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0010EC0 (InetInspectReceiveTcpDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CDE0 (TcpCreateAndAcceptTcb.c)
 *     TcpValidateSynOptions @ 0x1C0085B98 (TcpValidateSynOptions.c)
 *     TcpDereferenceSynTcb @ 0x1C00F7424 (TcpDereferenceSynTcb.c)
 *     TcpResetSend @ 0x1C00FFA38 (TcpResetSend.c)
 *     TcpCloseSynTcb @ 0x1C010FD2C (TcpCloseSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x1C0110DAC (TcpRetransmitSynTcbSend.c)
 *     TcpDiscardReceive @ 0x1C01148B8 (TcpDiscardReceive.c)
 *     TcpInspectListenerReceive @ 0x1C0114BE4 (TcpInspectListenerReceive.c)
 */

__int64 __fastcall TcpSynTcbReceive(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4, unsigned int *a5)
{
  char v6; // dl
  __int64 v8; // rax
  int v9; // edi
  __int64 v10; // r13
  char v11; // si
  unsigned __int32 v12; // r15d
  int v13; // r11d
  __int64 v14; // rbp
  __int64 v15; // rdx
  int v16; // ecx
  char v17; // al
  KSPIN_LOCK *v18; // rcx
  int v19; // eax
  __int64 v20; // rbp
  __int64 v21; // rax
  unsigned __int64 v22; // rcx
  PSLIST_ENTRY v23; // rdx
  __int64 *v24; // rdi
  _QWORD *v25; // rcx
  __int64 v27; // [rsp+38h] [rbp-A0h]
  int v28; // [rsp+48h] [rbp-90h]
  __int64 v29; // [rsp+50h] [rbp-88h]
  _SLIST_ENTRY *v30; // [rsp+58h] [rbp-80h]
  __int128 v31; // [rsp+60h] [rbp-78h] BYREF
  __int128 v32; // [rsp+70h] [rbp-68h]
  __int64 v33; // [rsp+80h] [rbp-58h]
  int v35; // [rsp+E8h] [rbp+10h]
  unsigned __int32 v36; // [rsp+F0h] [rbp+18h]

  v6 = *(_BYTE *)(a2 + 130);
  while ( 1 )
  {
    v35 = 1;
    v33 = 0LL;
    v8 = *a3;
    v31 = 0LL;
    v9 = 0;
    v32 = 0LL;
    v10 = *(_QWORD *)(v8 + 72);
    v11 = *(_BYTE *)(v10 + 13);
    v36 = _byteswap_ulong(*(_DWORD *)(v10 + 8));
    v12 = _byteswap_ulong(*(_DWORD *)(v10 + 4));
    if ( (v6 & 0x20) != 0 )
    {
      TcpValidateSynOptions(v10, &v31);
      v14 = *((_QWORD *)&v32 + 1);
      if ( *((_QWORD *)&v32 + 1) )
        v9 = _byteswap_ulong(*(_DWORD *)(*((_QWORD *)&v32 + 1) + 2LL)) - v13;
    }
    else
    {
      v14 = *((_QWORD *)&v32 + 1);
    }
    v15 = *(_QWORD *)(a2 + 96);
    if ( v15 )
    {
      v35 = InetInspectReceiveTcpDatagram(
              a2,
              v15,
              *(_WORD *)(a1 + 24),
              *(_WORD *)(a2 + 124),
              *(_WORD *)(a2 + 126),
              0LL,
              *a3,
              0,
              4 * (*(unsigned __int8 *)(v10 + 12) >> 4),
              0LL);
      if ( (v35 & 0xFFFFFFFD) == 0 )
        goto LABEL_29;
    }
    v16 = *(_DWORD *)(a2 + 136);
    v17 = v11 & 4;
    if ( v12 != v16 )
    {
      if ( !v17 )
      {
        if ( SynAttackInProgress && (v11 & 0x17) == 2 && v12 == v16 - 1 )
        {
          v18 = (KSPIN_LOCK *)a2;
LABEL_14:
          TcpRetransmitSynTcbSend((__int64)v18, v15);
LABEL_30:
          v20 = a1;
          goto LABEL_39;
        }
        if ( (v11 & 0x17) == 2 )
        {
          v19 = v16 - 1;
          v18 = (KSPIN_LOCK *)a2;
          if ( v12 != v19 )
            goto LABEL_14;
LABEL_17:
          KeReleaseSpinLockFromDpcLevel(v18);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C0207BF0);
          goto LABEL_30;
        }
        if ( (v11 & 2) != 0 )
        {
          v18 = (KSPIN_LOCK *)a2;
          goto LABEL_17;
        }
      }
LABEL_29:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      goto LABEL_30;
    }
    if ( ((v17 == 0) & (*(_BYTE *)(a2 + 130) >> 5)) != 0
      && v14
      && a5[1] - *(_DWORD *)(a2 + 148) <= 0x7B98A000
      && v9 - *(_DWORD *)(a2 + 144) < 0 )
    {
      goto LABEL_29;
    }
    if ( (v11 & 6) != 0 )
    {
      if ( *(_BYTE *)(a2 + 128) == 2 )
      {
        ++*(_DWORD *)(192LL * *a5 + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 8);
        --*(_DWORD *)(192LL * *a5 + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 68);
      }
      TcpCloseSynTcb(a2, v17 == 0, 2u);
      goto LABEL_30;
    }
    if ( (v11 & 0x10) == 0 )
      goto LABEL_29;
    if ( v36 != *(_DWORD *)(a2 + 132) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      v20 = a1;
      TcpResetSend(
        0LL,
        v10,
        a1,
        *(_QWORD *)(*a3 + 32),
        *(_QWORD *)(*a3 + 24),
        *(_DWORD *)(*a3 + 20),
        *(_BYTE *)(*a3 + 16) & 1);
      goto LABEL_39;
    }
    v20 = a1;
    if ( !*(_QWORD *)(a2 + 96) )
    {
      v21 = TcpInspectListenerReceive(*(_QWORD *)(a2 + 88), v10, a1, a3, a2 + 168);
      *(_QWORD *)(a2 + 96) = v21;
      if ( !v21 )
      {
        if ( *(_BYTE *)(a2 + 128) == 2 )
        {
          ++*(_DWORD *)(192LL * *a5 + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 8);
          --*(_DWORD *)(192LL * *a5 + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 68);
        }
        TcpCloseSynTcb(a2, 1, 2u);
        goto LABEL_39;
      }
    }
    v30 = *(_SLIST_ENTRY **)(a2 + 56);
    v29 = *(_QWORD *)(a2 + 32);
    v28 = *(_DWORD *)(a2 + 120);
    v22 = *(_QWORD *)(a2 + 88);
    v27 = *(_QWORD *)(a2 + 80);
    *(_DWORD *)(a2 + 140) = (unsigned __int16)__ROR2__(*(_WORD *)(v10 + 14), 8) << *(_BYTE *)(a2 + 163);
    v23 = TcpCreateAndAcceptTcb(v22, a1, (void *)a2, 0LL, 0LL, 0LL, 0LL, v27, (void *)(a2 + 104), v28, v29, v30);
    if ( v23 )
      break;
LABEL_39:
    if ( v35 != 2 )
    {
      v24 = (__int64 *)*a3;
      if ( v35 )
      {
        TcpNetBufferListChainDelay(v24[1], v24[1], *a5);
        v24[1] = 0LL;
      }
      else
      {
        TcpDiscardReceive(v20, *a3, *v24, 0, 0);
      }
    }
    v25 = *(_QWORD **)*a3;
    *a3 = (__int64)v25;
    if ( v25 == a4 )
      return TcpDereferenceSynTcb(a2);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
    v6 = *(_BYTE *)(a2 + 130);
    if ( (v6 & 1) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      return TcpDereferenceSynTcb(a2);
    }
  }
  TcpTcbReceive(a1, (__int64)v23, (_QWORD **)a3, a4, a5, (_QWORD *)*a3);
  return TcpDereferenceSynTcb(a2);
}
