/*
 * XREFs of WfpAleCloseRemoteEndpointConnection @ 0x1C0134600
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C00196F0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0049BDC (WfpAleReauthorizeOutboundConnection.c)
 *     AleRequestConnectionAbort @ 0x1C012F9E0 (AleRequestConnectionAbort.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAleDecrementWaitRef @ 0x1C0052C34 (WfpAleDecrementWaitRef.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C007BD40 (WfpAlepDeleteEntryFromTable.c)
 *     WfpAleGetAndWriteLockPartition @ 0x1C01347C0 (WfpAleGetAndWriteLockPartition.c)
 */

void __fastcall WfpAleCloseRemoteEndpointConnection(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rsi
  __int64 v4; // r8
  _QWORD *v5; // rdx
  __int64 v6; // rbx
  _QWORD *v7; // rbx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX v11; // [rsp+50h] [rbp+8h] BYREF

  *(_WORD *)&v11.OldIrql = 0;
  v11.Flags = 0;
  v2 = *(_QWORD *)(a1 + 600);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = (unsigned int)WfpAleGetAndWriteLockPartition(v2, &v11);
  if ( (*(_DWORD *)(a1 + 32) & 0x800) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 520);
    v5 = *(_QWORD **)(a1 + 528);
    if ( *(_QWORD *)(v4 + 8) != a1 + 520 )
      goto LABEL_10;
    if ( *v5 != a1 + 520 )
      goto LABEL_10;
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
    v6 = *(_QWORD *)(a1 + 504);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6, &LockHandle);
    while ( *(_DWORD *)(v6 + 8) )
      ;
    v7 = (_QWORD *)(a1 + 608);
    v8 = *(_QWORD *)(a1 + 608);
    v9 = *(_QWORD **)(a1 + 616);
    if ( *(_QWORD *)(v8 + 8) != a1 + 608 || (_QWORD *)*v9 != v7 )
LABEL_10:
      __fastfail(3u);
    *v9 = v8;
    *(_QWORD *)(v8 + 8) = v9;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 32), 0xFFFDFFFF);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_QWORD *)(a1 + 616) = a1 + 608;
    *v7 = v7;
    WfpAlepDeleteEntryFromTable(a1);
    WfpAleDecrementWaitRef(a1 + 104);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 16 * v3 + 8, &v11);
}
