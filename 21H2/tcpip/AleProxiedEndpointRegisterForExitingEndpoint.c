/*
 * XREFs of AleProxiedEndpointRegisterForExitingEndpoint @ 0x1C01309A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AleProxiedEndpointRegisterForExitingEndpoint(__int64 a1, __int64 a2)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  *(_QWORD *)(*(_QWORD *)(a1 + 432) + 448LL) = a2;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
