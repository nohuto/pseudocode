/*
 * XREFs of FlpRemoveInterface @ 0x1C019FF5C
 * Callers:
 *     FlUnbindAdapter @ 0x1C019CE50 (FlUnbindAdapter.c)
 *     FlRdmaUnbindAdapter @ 0x1C01A87B0 (FlRdmaUnbindAdapter.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpRemoveInterface(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v4 = *(_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(v4 + 8) != a2 + 16 || (v5 = *(_QWORD **)(a2 + 24), *v5 != a2 + 16) )
    __fastfail(3u);
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  --*(_DWORD *)(a1 + 16);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
