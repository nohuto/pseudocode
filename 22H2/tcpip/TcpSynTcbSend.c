/*
 * XREFs of TcpSynTcbSend @ 0x1C00FE9CC
 * Callers:
 *     TcpCloseSynTcb @ 0x1C010E60C (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C010E6D4 (TcpCompleteAcceptSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x1C010F68C (TcpRetransmitSynTcbSend.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0003708 (TcpQueryMicrosecondCount.c)
 *     InetSendDatagramsAf @ 0x1C00A2EF0 (InetSendDatagramsAf.c)
 *     TcpDereferenceSynTcb @ 0x1C00F5D04 (TcpDereferenceSynTcb.c)
 *     TcpHeaderSizeForSynSend @ 0x1C00FDB74 (TcpHeaderSizeForSynSend.c)
 *     TcpOptionsForSynSend @ 0x1C00FE068 (TcpOptionsForSynSend.c)
 *     TcpStartTimerSynTcb @ 0x1C00FE864 (TcpStartTimerSynTcb.c)
 */

void __fastcall TcpSynTcbSend(unsigned __int16 *SpinLock, __int64 a2, KIRQL a3)
{
  char v3; // bp
  unsigned __int8 v6; // r14
  char v7; // dl
  char v8; // r11
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r15
  __int64 v13; // rsi
  __int64 v14; // rcx
  PVOID v15; // rax
  __int64 v16; // rsi
  unsigned __int64 v17; // rbp
  __int16 v18; // bp
  KSPIN_LOCK v19; // rax
  KSPIN_LOCK v20; // rdx
  __int64 v21; // r14
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // [rsp+40h] [rbp-68h]
  __int64 v25; // [rsp+68h] [rbp-40h]
  char v26; // [rsp+B8h] [rbp+10h]

  v3 = a2;
  if ( (a2 & 2) != 0 )
  {
    TcpStartTimerSynTcb((__int64)SpinLock, a2, SpinLock[82] << *((_BYTE *)SpinLock + 129));
    v26 = *(_BYTE *)(*((_QWORD *)SpinLock + 9) + 156LL);
    v6 = TcpHeaderSizeForSynSend(
           v26,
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
    v26 = 1;
  }
  v12 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
          TcpSendNetBufferListPool,
          260LL,
          v6,
          8LL,
          TcpSendDatagramsComplete,
          0LL);
  if ( v12 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v10, v9, v11) )
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 10LL) + *(_QWORD *)(v12 + 16) + 16LL) = 0LL;
    v13 = *(_QWORD *)(v12 + 8);
    if ( (v3 & 2) != 0 && *((char *)SpinLock + 130) < 0 )
      *(_DWORD *)(v13 + 92) = *(_DWORD *)(v13 + 92) & 0xFFFFFFDC | 2;
    v14 = *(_QWORD *)(v13 + 8);
    if ( (*(_BYTE *)(v14 + 10) & 5) != 0 )
      v15 = *(PVOID *)(v14 + 24);
    else
      v15 = MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000000u);
    v16 = (__int64)v15 + *(unsigned int *)(v13 + 16);
    *(_WORD *)v16 = SpinLock[62];
    *(_WORD *)(v16 + 2) = SpinLock[63];
    *(_DWORD *)(v16 + 4) = _byteswap_ulong(*((_DWORD *)SpinLock + 33));
    *(_DWORD *)(v16 + 8) = _byteswap_ulong(*((_DWORD *)SpinLock + 34));
    *(_BYTE *)(v16 + 13) = v3 | 0x10;
    *(_DWORD *)(v16 + 14) = 32;
    *(_BYTE *)(v16 + 12) = 4 * (v6 & 0xFC);
    *(_WORD *)(v16 + 18) = 0;
    if ( (v3 & 2) != 0 )
    {
      ++*((_DWORD *)SpinLock + 33);
      if ( v6 == 20 )
      {
        v18 = 0;
      }
      else
      {
        v17 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
        TcpOptionsForSynSend(
          *((_QWORD *)SpinLock + 9),
          v16,
          v26,
          (SpinLock[65] & 0x40) != 0,
          (SpinLock[65] & 0x10) != 0,
          (SpinLock[65] & 0x20) != 0,
          0,
          *(_QWORD *)(*((_QWORD *)SpinLock + 10) + 8LL),
          0LL,
          *((_BYTE *)SpinLock + 162),
          v17,
          *((_DWORD *)SpinLock + 36),
          0LL);
        if ( (SpinLock[65] & 0x20) != 0 )
          *((_DWORD *)SpinLock + 38) = v17;
        v18 = 1;
      }
    }
    else
    {
      v18 = 0;
    }
    v19 = *((_QWORD *)SpinLock + 11);
    v20 = *((_QWORD *)SpinLock + 9);
    if ( *(_QWORD *)(v19 + 40) == v20 )
    {
      v21 = *(_QWORD *)(v19 + 272);
    }
    else if ( v20 == *(_QWORD *)(v19 + 296) )
    {
      v21 = *(_QWORD *)(v19 + 288);
    }
    else
    {
      v21 = 0LL;
    }
    LODWORD(v19) = HIDWORD(KeGetPcr()[1].LockArray);
    v22 = *(_QWORD *)(v20 + 128);
    v23 = 192 * v19;
    if ( *((_BYTE *)SpinLock + 129) )
      ++*(_DWORD *)(v23 + v22 + 56);
    else
      ++*(_QWORD *)(v23 + v22 + 48);
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 2, 1u);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
    InetSendDatagramsAf(
      *((_QWORD *)SpinLock + 9),
      v12,
      (__int64)(SpinLock + 52),
      *((_QWORD *)SpinLock + 10),
      v21,
      *((_QWORD *)SpinLock + 10),
      (__int64)(SpinLock + 52),
      *((_DWORD *)SpinLock + 30),
      v24,
      *((_QWORD *)SpinLock + 12),
      **(_QWORD **)(*((_QWORD *)SpinLock + 10) + 8LL),
      (__int64)(SpinLock + 62),
      4 * (*(unsigned __int8 *)(v16 + 12) >> 4),
      v25,
      v18,
      *((_DWORD *)SpinLock + 39));
    TcpDereferenceSynTcb((__int64)SpinLock);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
  }
}
