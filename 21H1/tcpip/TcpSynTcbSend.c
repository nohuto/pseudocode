/*
 * XREFs of TcpSynTcbSend @ 0x1C01000FC
 * Callers:
 *     TcpCloseSynTcb @ 0x1C011000C (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C01100D4 (TcpCompleteAcceptSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x1C0111160 (TcpRetransmitSynTcbSend.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C000AD48 (TcpQueryMicrosecondCount.c)
 *     InetSendDatagramsAf @ 0x1C0098BE0 (InetSendDatagramsAf.c)
 *     TcpDereferenceSynTcb @ 0x1C00F7470 (TcpDereferenceSynTcb.c)
 *     TcpHeaderSizeForSynSend @ 0x1C00FF2BC (TcpHeaderSizeForSynSend.c)
 *     TcpOptionsForSynSend @ 0x1C00FF7B0 (TcpOptionsForSynSend.c)
 *     TcpStartTimerSynTcb @ 0x1C00FFF94 (TcpStartTimerSynTcb.c)
 */

void __fastcall TcpSynTcbSend(unsigned __int16 *SpinLock, __int64 a2, KIRQL a3)
{
  char v3; // bp
  unsigned __int8 v6; // r14
  char v7; // dl
  char v8; // r11
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // rsi
  __int64 v13; // rcx
  PVOID v14; // rax
  __int64 v15; // rsi
  unsigned __int64 v16; // rbp
  __int16 v17; // bp
  KSPIN_LOCK v18; // rax
  KSPIN_LOCK v19; // rdx
  __int64 v20; // r14
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // [rsp+40h] [rbp-68h]
  __int64 v24; // [rsp+68h] [rbp-40h]
  char v25; // [rsp+B8h] [rbp+10h]

  v3 = a2;
  if ( (a2 & 2) != 0 )
  {
    TcpStartTimerSynTcb((__int64)SpinLock, a2, SpinLock[82] << *((_BYTE *)SpinLock + 129));
    v25 = *(_BYTE *)(*((_QWORD *)SpinLock + 9) + 156LL);
    v6 = TcpHeaderSizeForSynSend(
           v25,
           (SpinLock[65] & 0x40) != 0,
           (SpinLock[65] & 0x10) != 0,
           (SpinLock[65] & 0x20) != 0,
           0LL);
    v7 = v3 | 0x40;
    if ( v8 >= 0 )
      v7 = v3;
    v3 = v7;
  }
  else
  {
    v6 = 20;
    v25 = 1;
  }
  v11 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, v6);
  if ( v11 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v10, v9) )
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 10LL) + *(_QWORD *)(v11 + 16) + 16LL) = 0LL;
    v12 = *(_QWORD *)(v11 + 8);
    if ( (v3 & 2) != 0 && *((char *)SpinLock + 130) < 0 )
      *(_DWORD *)(v12 + 92) = *(_DWORD *)(v12 + 92) & 0xFFFFFFDC | 2;
    v13 = *(_QWORD *)(v12 + 8);
    if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
      v14 = *(PVOID *)(v13 + 24);
    else
      v14 = MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000000u);
    v15 = (__int64)v14 + *(unsigned int *)(v12 + 16);
    *(_WORD *)v15 = SpinLock[62];
    *(_WORD *)(v15 + 2) = SpinLock[63];
    *(_DWORD *)(v15 + 4) = _byteswap_ulong(*((_DWORD *)SpinLock + 33));
    *(_DWORD *)(v15 + 8) = _byteswap_ulong(*((_DWORD *)SpinLock + 34));
    *(_BYTE *)(v15 + 13) = v3 | 0x10;
    *(_DWORD *)(v15 + 14) = 32;
    *(_BYTE *)(v15 + 12) = 4 * (v6 & 0xFC);
    *(_WORD *)(v15 + 18) = 0;
    if ( (v3 & 2) != 0 )
    {
      ++*((_DWORD *)SpinLock + 33);
      if ( v6 == 20 )
      {
        v17 = 0;
      }
      else
      {
        v16 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
        TcpOptionsForSynSend(
          *((_QWORD *)SpinLock + 9),
          v15,
          v25,
          (SpinLock[65] & 0x40) != 0,
          (SpinLock[65] & 0x10) != 0,
          (SpinLock[65] & 0x20) != 0,
          0,
          *(_QWORD *)(*((_QWORD *)SpinLock + 10) + 8LL),
          0LL,
          *((_BYTE *)SpinLock + 162),
          v16,
          *((_DWORD *)SpinLock + 36),
          0LL);
        if ( (SpinLock[65] & 0x20) != 0 )
          *((_DWORD *)SpinLock + 38) = v16;
        v17 = 1;
      }
    }
    else
    {
      v17 = 0;
    }
    v18 = *((_QWORD *)SpinLock + 11);
    v19 = *((_QWORD *)SpinLock + 9);
    if ( *(_QWORD *)(v18 + 40) == v19 )
    {
      v20 = *(_QWORD *)(v18 + 272);
    }
    else if ( v19 == *(_QWORD *)(v18 + 296) )
    {
      v20 = *(_QWORD *)(v18 + 288);
    }
    else
    {
      v20 = 0LL;
    }
    LODWORD(v18) = HIDWORD(KeGetPcr()[1].LockArray);
    v21 = *(_QWORD *)(v19 + 128);
    v22 = 192 * v18;
    if ( *((_BYTE *)SpinLock + 129) )
      ++*(_DWORD *)(v22 + v21 + 56);
    else
      ++*(_QWORD *)(v22 + v21 + 48);
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
    InetSendDatagramsAf(
      *((_QWORD *)SpinLock + 9),
      v11,
      (__int64)(SpinLock + 52),
      *((_QWORD *)SpinLock + 10),
      v20,
      *((_QWORD *)SpinLock + 10),
      (__int64)(SpinLock + 52),
      *((_DWORD *)SpinLock + 30),
      v23,
      *((_QWORD *)SpinLock + 12),
      **(_QWORD **)(*((_QWORD *)SpinLock + 10) + 8LL),
      (__int64)(SpinLock + 62),
      4 * (*(unsigned __int8 *)(v15 + 12) >> 4),
      v24,
      v17,
      *((_DWORD *)SpinLock + 39));
    TcpDereferenceSynTcb((__int64)SpinLock);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
  }
}
