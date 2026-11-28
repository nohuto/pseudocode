/*
 * XREFs of TcpReplaceTimeWaitTcbWithTcb @ 0x1C0111828
 * Callers:
 *     TcpInsertTcb @ 0x1C0050A50 (TcpInsertTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0021174 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpCountSynRcvdInPartition @ 0x1C00993F8 (TcpCountSynRcvdInPartition.c)
 *     TcpInvokeCcb @ 0x1C0103ED0 (TcpInvokeCcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C0111500 (TcpCleanupTimerTimeWaitTcb.c)
 */

void __fastcall TcpReplaceTimeWaitTcbWithTcb(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry, __int64 a2)
{
  ULONG_PTR Signature; // rsi
  ULONG_PTR *p_Signature; // r8
  ULONG_PTR v4; // rdi
  _LIST_ENTRY *Flink; // rcx
  PKSPIN_LOCK *v8; // rbx
  PKSPIN_LOCK *v9; // rbx
  __int16 v10; // cx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  Signature = Entry->Signature;
  p_Signature = &Entry[3].Signature;
  v4 = Entry[1].Signature;
  Flink = Entry[2].Linkage.Flink;
  memset(&LockHandle, 0, sizeof(LockHandle));
  TcpInvokeCcb(
    (__int16)Flink[1].Blink,
    11,
    1,
    (__int64)Entry[3].Linkage.Blink,
    (__int64)p_Signature,
    WORD1(Entry[3].Linkage.Flink),
    WORD2(Entry[3].Linkage.Flink),
    HIDWORD(Entry[4].Linkage.Blink));
  BYTE5(Entry[2].Signature) = 0;
  v8 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 80), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[2] + 1, Entry + 1, 0LL);
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 64), v4, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v9 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 56), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v9[1] + 1, Entry, 0LL);
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v9[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 40), Signature, 0LL);
  if ( *(_DWORD *)(a2 + 108) == 3 )
  {
    v10 = *(_WORD *)(a2 + 122);
    *(_DWORD *)(a2 + 692) |= 0x10u;
    if ( (v10 & 0x1F) == 1 )
    {
      v10 |= 0x1000u;
      *(_WORD *)(a2 + 122) = v10;
    }
    TcpCountSynRcvdInPartition((__int64)v9, (v10 & 0x1000) != 0);
  }
  TcpCleanupTimerTimeWaitTcb((__int64)Entry, (__int64)v9);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
