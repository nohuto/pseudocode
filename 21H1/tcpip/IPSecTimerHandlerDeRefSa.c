/*
 * XREFs of IPSecTimerHandlerDeRefSa @ 0x1C023DB58
 * Callers:
 *     IPSecInboundSaExpired @ 0x1C023D040 (IPSecInboundSaExpired.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C023D2F8 (IPSecOptionalProcessSaIdle.c)
 *     IPSecSaHardLifetimeTimerFired @ 0x1C023D530 (IPSecSaHardLifetimeTimerFired.c)
 * Callees:
 *     IPSecDeRefSa @ 0x1C023C448 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecTimerHandlerDeRefSa(int a1, __int64 a2, volatile signed __int32 **a3)
{
  volatile signed __int32 *v3; // rbx
  __int64 v6; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3 + 62, &LockHandle);
  *((_DWORD *)v3 + 126) &= ~a1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return IPSecDeRefSa(v6, a3);
}
