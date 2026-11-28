/*
 * XREFs of TcpNotifyRetransmitTimeout @ 0x1C0116C3C
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C00078E0 (TcpRetransmitTimeout.c)
 * Callees:
 *     RoReferenceEx @ 0x1C00866D0 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     ConvertAfAddressToSockaddr @ 0x1C0116B48 (ConvertAfAddressToSockaddr.c)
 */

char __fastcall TcpNotifyRetransmitTimeout(__int64 a1)
{
  __int64 v2; // rbp
  __int64 v3; // rbx
  __int64 v4; // r14
  char result; // al
  char *PoolWithTag; // rax
  char *v7; // rsi
  _QWORD *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL);
  v3 = *(_QWORD *)(v2 + 800);
  v4 = **(_QWORD **)(**(_QWORD **)(a1 + 24) + 8LL);
  result = RoReferenceEx((volatile signed __int32 *)(v3 + 40));
  if ( result )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x60uLL, 0x4E706354u);
    v7 = PoolWithTag;
    if ( PoolWithTag )
    {
      v11[2] = 0LL;
      v8 = PoolWithTag + 24;
      v9 = *(_QWORD *)(a1 + 16);
      v11[1] = v4;
      *v8 = *(_QWORD *)(v9 + 32);
      v8[1] = v4;
      v10 = *(_QWORD *)(a1 + 16);
      v11[0] = *(_QWORD *)(v10 + 40);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v10 + 48) + 216LL))(v11);
      ConvertAfAddressToSockaddr(
        *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
        **(unsigned int ***)(**(_QWORD **)(a1 + 24) + 16LL),
        (__int64)(v8 + 2));
      ConvertAfAddressToSockaddr(
        *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
        *(unsigned int **)(*(_QWORD *)(a1 + 24) + 16LL),
        (__int64)v8 + 44);
      _InterlockedIncrement((volatile signed __int32 *)v2);
      RoReferenceEx((volatile signed __int32 *)(v2 + 808));
      *((_QWORD *)v7 + 2) = v8;
      *((_QWORD *)v7 + 1) = TcpNotifyRetransmitTimeoutAtPassive;
      return NetioInsertWorkQueue(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL) + 816LL, v7);
    }
    else
    {
      return _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 40), 0xFFFFFFFE);
    }
  }
  return result;
}
