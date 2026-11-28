/*
 * XREFs of TcpInsertStandbySynTcb @ 0x1C0110954
 * Callers:
 *     TcpInspectConnectionOnListener @ 0x1C010B134 (TcpInspectConnectionOnListener.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0021174 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     INET_ADDR_EQUAL @ 0x1C0023C6C (INET_ADDR_EQUAL.c)
 */

__int64 __fastcall TcpInsertStandbySynTcb(__int64 a1)
{
  unsigned __int64 v1; // rsi
  unsigned __int64 v2; // r14
  PKSPIN_LOCK *v4; // rax
  PKSPIN_LOCK *v5; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v7; // rcx
  PKSPIN_LOCK *v8; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+38h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(_QWORD *)(a1 + 56);
  Context.Signature = 0LL;
  *(_BYTE *)(a1 + 128) = 1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = TcpGetAndWriteLockPartitionAtDpcLevel(v1, &LockHandle);
  *(_OWORD *)&Context.ChainHead = 0LL;
  v5 = v4;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v4[1] + 2, v1, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v5[1] + 2, &Context) )
  {
    if ( !i )
    {
      RtlInsertEntryHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)v5[1] + 2,
        (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 16),
        v1,
        &Context);
      *((_DWORD *)v5 + 36) = 1280;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v8 = TcpGetAndWriteLockPartitionAtDpcLevel(v2, &LockHandle);
      RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[2] + 2, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), v2, 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      *(_BYTE *)(a1 + 130) |= 1u;
      return 0LL;
    }
    if ( *(_WORD *)(a1 + 126) == HIWORD(i[4].Linkage.Blink) && *(_WORD *)(a1 + 124) == WORD2(i[4].Linkage.Blink) )
    {
      v7 = *(_QWORD *)(a1 + 72);
      if ( (_LIST_ENTRY *)v7 == i[2].Linkage.Blink
        && *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL) == *(_QWORD *)(i[2].Signature + 16)
        && INET_ADDR_EQUAL(*(_WORD *)(v7 + 24), a1 + 104, (__int64)&i[3].Signature) )
      {
        break;
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return 3221225994LL;
}
