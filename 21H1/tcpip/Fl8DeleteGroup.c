/*
 * XREFs of Fl8DeleteGroup @ 0x1C00816D0
 * Callers:
 *     FlpSerializedNdisAddGroupWorker @ 0x1C0081650 (FlpSerializedNdisAddGroupWorker.c)
 * Callees:
 *     FlpDeleteGroupUnderLock @ 0x1C0081748 (FlpDeleteGroupUnderLock.c)
 */

void __fastcall Fl8DeleteGroup(__int64 **a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v1 )
  {
    v2 = *v1;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*v1 + 40), &LockHandle);
    while ( *(_DWORD *)(v2 + 48) )
      ;
    FlpDeleteGroupUnderLock(v2, v1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
