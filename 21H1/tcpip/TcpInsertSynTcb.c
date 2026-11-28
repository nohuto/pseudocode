/*
 * XREFs of TcpInsertSynTcb @ 0x1C0110AE8
 * Callers:
 *     TcpCompleteAcceptSynTcb @ 0x1C01100D4 (TcpCompleteAcceptSynTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0021174 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     INET_ADDR_EQUAL @ 0x1C0023C6C (INET_ADDR_EQUAL.c)
 *     TcpDereferenceTimeWaitTcb @ 0x1C0098B10 (TcpDereferenceTimeWaitTcb.c)
 *     TcpCountSynRcvdInPartition @ 0x1C00993F8 (TcpCountSynRcvdInPartition.c)
 *     TcpCanAssassinateTimeWaitTcb @ 0x1C011140C (TcpCanAssassinateTimeWaitTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C01116E0 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 */

__int64 __fastcall TcpInsertSynTcb(__int64 a1, char a2, _BYTE *a3)
{
  unsigned __int64 v3; // r14
  unsigned __int64 v4; // r13
  unsigned int LockArray_high; // edi
  PKSPIN_LOCK *v9; // rax
  PKSPIN_LOCK *v10; // rsi
  PKSPIN_LOCK *v11; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v13; // rcx
  __int64 *Blink; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY j; // rax
  __int64 v16; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY k; // rax
  __int64 v18; // rdi
  __int64 v19; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v21; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v22; // rcx
  PKSPIN_LOCK *v23; // rax
  __int64 v24; // rax
  _RTL_DYNAMIC_HASH_TABLE *v25; // rcx
  PKSPIN_LOCK *v26; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-60h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v28; // [rsp+38h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+50h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v30; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v31; // [rsp+B8h] [rbp+38h]

  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(_QWORD *)(a1 + 56);
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v28, 0, sizeof(v28));
  memset(&Context, 0, sizeof(Context));
  memset(&v30, 0, sizeof(v30));
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v31 = LockArray_high;
  while ( 2 )
  {
    v9 = TcpGetAndWriteLockPartitionAtDpcLevel(v3, &LockHandle);
    v10 = v9;
    if ( a2 )
    {
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v9[1] + 2, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 16), 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v11 = TcpGetAndWriteLockPartitionAtDpcLevel(v4, &LockHandle);
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v11[2] + 2, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      *(_BYTE *)(a1 + 130) &= ~1u;
      *(_BYTE *)(a1 + 128) = 2;
      a2 = 0;
      v10 = TcpGetAndWriteLockPartitionAtDpcLevel(v3, &LockHandle);
    }
    else if ( LockArray_high == *((_DWORD *)v9 + 36) )
    {
      v25 = (_RTL_DYNAMIC_HASH_TABLE *)(v9[1] + 15);
      *a3 = 0;
      RtlInsertEntryHashTable(v25, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 16), v3, 0LL);
      TcpCountSynRcvdInPartition((__int64)v10, 0);
      *((_DWORD *)v10 + 36) = 1280;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v26 = TcpGetAndWriteLockPartitionAtDpcLevel(v4, &LockHandle);
      RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v26[2] + 3, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), v4, 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      *(_BYTE *)(a1 + 130) |= 1u;
      ++*(_DWORD *)(192LL * LockArray_high + *(_QWORD *)(*(_QWORD *)(a1 + 72) + 128LL) + 68);
      return 0LL;
    }
    *(_OWORD *)&Context.ChainHead = 0LL;
    for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1], v3, &Context);
          i;
          i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1], &Context) )
    {
      if ( *(_WORD *)(a1 + 126) == WORD1(i[3].Linkage.Flink) && *(_WORD *)(a1 + 124) == LOWORD(i[3].Linkage.Flink) )
      {
        v13 = *(_QWORD *)(a1 + 72);
        if ( (_LIST_ENTRY *)v13 == i[-1].Linkage.Flink )
        {
          Blink = (__int64 *)i[-1].Linkage.Blink;
          if ( *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL) == *(_QWORD *)(*Blink + 16)
            && INET_ADDR_EQUAL(*(_WORD *)(v13 + 24), a1 + 104, Blink[2]) )
          {
LABEL_31:
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            return 3221225994LL;
          }
        }
      }
    }
    *(_OWORD *)&v28.ChainHead = 0LL;
    for ( j = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1] + 3, v3, &v28);
          j;
          j = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1] + 3, &v28) )
    {
      if ( *(_WORD *)(a1 + 126) == HIWORD(j[4].Linkage.Blink) && *(_WORD *)(a1 + 124) == WORD2(j[4].Linkage.Blink) )
      {
        v16 = *(_QWORD *)(a1 + 72);
        if ( (_LIST_ENTRY *)v16 == j[2].Linkage.Blink
          && *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL) == *(_QWORD *)(j[2].Signature + 16)
          && INET_ADDR_EQUAL(*(_WORD *)(v16 + 24), a1 + 104, (__int64)&j[3].Signature) )
        {
          goto LABEL_31;
        }
      }
    }
    *(_OWORD *)&v30.ChainHead = 0LL;
    for ( k = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1] + 1, v3, &v30);
          ;
          k = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[1] + 1, &v30) )
    {
      v18 = (__int64)k;
      if ( !k )
      {
        v22 = (_RTL_DYNAMIC_HASH_TABLE *)(v10[1] + 15);
        *a3 = 0;
        RtlInsertEntryHashTable(v22, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 16), v3, &v28);
        TcpCountSynRcvdInPartition((__int64)v10, 0);
        *((_DWORD *)v10 + 36) = 1280;
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v23 = TcpGetAndWriteLockPartitionAtDpcLevel(v4, &LockHandle);
        RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v23[2] + 3, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), v4, 0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        LODWORD(v24) = HIDWORD(KeGetPcr()[1].LockArray);
        ++*(_DWORD *)(192 * v24 + *(_QWORD *)(*(_QWORD *)(a1 + 72) + 128LL) + 68);
        goto LABEL_37;
      }
      if ( *(_WORD *)(a1 + 126) == WORD2(k[3].Linkage.Flink) && *(_WORD *)(a1 + 124) == WORD1(k[3].Linkage.Flink) )
      {
        v19 = *(_QWORD *)(a1 + 72);
        if ( (_LIST_ENTRY *)v19 == k[2].Linkage.Flink
          && *(_LIST_ENTRY **)(*(_QWORD *)(a1 + 80) + 16LL) == k[3].Linkage.Blink[1].Flink
          && INET_ADDR_EQUAL(*(_WORD *)(v19 + 24), a1 + 104, (__int64)&k[3].Signature) )
        {
          break;
        }
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)(v18 + 64));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v18 + 56));
    if ( !*(_BYTE *)(v18 + 69) )
    {
      TcpDereferenceTimeWaitTcb(v18);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v18 + 56));
      LockArray_high = v31;
      continue;
    }
    break;
  }
  if ( !(unsigned __int8)TcpCanAssassinateTimeWaitTcb(v18, *(unsigned int *)(a1 + 136), a1 + 132) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v18 + 56));
    TcpDereferenceTimeWaitTcb(v18);
    return 3221225994LL;
  }
  TcpReplaceTimeWaitTcbWithSynTcb(v21);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v18 + 56));
  TcpDereferenceTimeWaitTcb(v18);
  *a3 = 1;
LABEL_37:
  *(_BYTE *)(a1 + 130) |= 1u;
  return 0LL;
}
