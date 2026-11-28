/*
 * XREFs of IppFindOrCreateLocalEphemeralAddressAtDpc @ 0x1C0163D30
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C002EC30 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C0163DC0 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 */

__int64 __fastcall IppFindOrCreateLocalEphemeralAddressAtDpc(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int LocalEphemeralAddressUnderLock; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 1664), &LockHandle);
  while ( *(_DWORD *)(v3 + 1672) )
    ;
  LocalEphemeralAddressUnderLock = IppFindOrCreateLocalEphemeralAddressUnderLock(a1, a2, a3);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return LocalEphemeralAddressUnderLock;
}
