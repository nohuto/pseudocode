/*
 * XREFs of TcpRemoveTcb @ 0x1C01036C0
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C004D6B4 (TcpCreateTimeWaitTcb.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C0089760 (TcpLastAckToClosedStateTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0104968 (TcpShutdownLoopbackTcb.c)
 * Callees:
 *     WfpAleEndpointDeactivationHandler @ 0x1C004DFA4 (WfpAleEndpointDeactivationHandler.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00879A0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C00A4DA8 (TcpDropSynRcvdFromPartition.c)
 */

void __fastcall TcpRemoveTcb(__int64 a1, PKSPIN_LOCK *a2, char a3)
{
  unsigned __int64 v6; // rcx
  PKSPIN_LOCK *v7; // rdi
  __int64 v8; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 116) &= ~4u;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a2 )
  {
    v7 = a2;
  }
  else
  {
    if ( a3 )
      v6 = *(_QWORD *)(a1 + 80);
    else
      v6 = *(_QWORD *)(a1 + 56);
    v7 = TcpGetAndWriteLockPartitionAtDpcLevel(v6, &LockHandle);
  }
  if ( a3 )
  {
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), 0LL);
  }
  else
  {
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
    if ( (*(_DWORD *)(a1 + 692) & 0x10) != 0 )
      TcpDropSynRcvdFromPartition(
        (__int64)v7,
        (*(_DWORD *)(a1 + 692) & 0x20) != 0,
        (*(_WORD *)(a1 + 122) & 0x1000) != 0);
  }
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( !a3 )
  {
    v8 = *(_QWORD *)(a1 + 760);
    if ( v8 )
      WfpAleEndpointDeactivationHandler(a1, 3u, v8);
  }
}
