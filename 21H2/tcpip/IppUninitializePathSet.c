/*
 * XREFs of IppUninitializePathSet @ 0x1C015A7C8
 * Callers:
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C0168BC0 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppCreateCompartment @ 0x1C0168D40 (IppCreateCompartment.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001F0DC (RtlAcquireScalableWriteLock.c)
 */

void __fastcall IppUninitializePathSet(__int64 a1)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireScalableWriteLock(a1, &LockHandle);
  if ( *(_DWORD *)(a1 + 428) )
    RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 400), (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 360));
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 400));
}
