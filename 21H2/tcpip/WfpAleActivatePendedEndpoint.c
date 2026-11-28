/*
 * XREFs of WfpAleActivatePendedEndpoint @ 0x1C0135E48
 * Callers:
 *     WfpAleHandleSendCompletion @ 0x1C0137304 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0138EC0 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpAlepFindRemoteEndpoint @ 0x1C0056090 (WfpAlepFindRemoteEndpoint.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 *     WfpAleGetAndWriteLockPartition @ 0x1C0136120 (WfpAleGetAndWriteLockPartition.c)
 *     WfpAlepInsertEntryIntoLruList @ 0x1C013682C (WfpAlepInsertEntryIntoLruList.c)
 */

void __fastcall WfpAleActivatePendedEndpoint(PKSPIN_LOCK SpinLock, __int64 a2)
{
  unsigned int v4; // eax
  __int64 v5; // rsi
  KSPIN_LOCK *v6; // rcx
  __int64 v7; // rbx
  KSPIN_LOCK v8; // rax
  KSPIN_LOCK **v9; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  struct _LOCK_STATE_EX v11; // [rsp+68h] [rbp+10h] BYREF
  ULONG_PTR v12; // [rsp+70h] [rbp+18h] BYREF

  *(_WORD *)&v11.OldIrql = 0;
  v11.Flags = 0;
  v4 = WfpAleGetAndWriteLockPartition(*(_QWORD *)(a2 + 600), &v11);
  v5 = v4;
  if ( (*(_DWORD *)(a2 + 32) & 0x20800) != 0 )
  {
    v7 = v4;
  }
  else
  {
    v12 = *(_QWORD *)(a2 + 600);
    WfpAlepFindRemoteEndpoint(a2, &v12, v4);
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    v6 = (KSPIN_LOCK *)(a2 + 608);
    v7 = v5;
    v8 = SpinLock[70] + 16 * v5;
    v9 = *(KSPIN_LOCK ***)(v8 + 8);
    if ( *v9 != (KSPIN_LOCK *)v8 )
      __fastfail(3u);
    *v6 = v8;
    *(_QWORD *)(a2 + 616) = v9;
    *v9 = v6;
    *(_QWORD *)(v8 + 8) = v6;
    _InterlockedOr((volatile signed __int32 *)(a2 + 32), 0x20000u);
    WfpAlepInsertEntryIntoLruList((unsigned int)v5, a2, *(unsigned int *)(a2 + 628));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 16 * v7 + 8, &v11);
}
