/*
 * XREFs of TcpTimeWaitTcbSend @ 0x1C0098808
 * Callers:
 *     TcpTimeWaitTcbReceive @ 0x1C0098980 (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     TcpDereferenceTimeWaitTcb @ 0x1C0098B10 (TcpDereferenceTimeWaitTcb.c)
 *     InetSendDatagramsAf @ 0x1C0098BE0 (InetSendDatagramsAf.c)
 */

void __fastcall TcpTimeWaitTcbSend(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rcx
  char *v7; // rax
  char *v8; // rbx
  __int64 v9; // rax

  v4 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, 20LL);
  if ( v4 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v3, v2) )
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 10LL) + *(_QWORD *)(v4 + 16) + 16LL) = 0LL;
    v5 = *(_QWORD *)(v4 + 8);
    v6 = *(_QWORD *)(v5 + 8);
    if ( (*(_BYTE *)(v6 + 10) & 5) != 0 )
      v7 = *(char **)(v6 + 24);
    else
      v7 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v6, 0, MmCached, 0LL, 0, 0x40000000u);
    v8 = &v7[*(unsigned int *)(v5 + 16)];
    *(_WORD *)v8 = *(_WORD *)(a1 + 74);
    *((_WORD *)v8 + 1) = *(_WORD *)(a1 + 76);
    *((_DWORD *)v8 + 1) = _byteswap_ulong(*(_DWORD *)(a1 + 116));
    v9 = _byteswap_ulong(*(_DWORD *)(a1 + 112));
    *((_DWORD *)v8 + 2) = v9;
    *(_QWORD *)(v8 + 12) = 4176LL;
    LODWORD(v9) = HIDWORD(KeGetPcr()[1].LockArray);
    ++*(_QWORD *)(192 * v9 + *(_QWORD *)(*(_QWORD *)(a1 + 48) + 128LL) + 48);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 56), 2u);
    InetSendDatagramsAf(
      *(_QWORD *)(a1 + 48),
      v4,
      a1 + 88,
      *(_QWORD *)(a1 + 80),
      0LL,
      *(_QWORD *)(a1 + 80),
      a1 + 88,
      *(_DWORD *)(a1 + 108));
    TcpDereferenceTimeWaitTcb(a1);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 56), 2u);
  }
}
