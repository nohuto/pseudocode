/*
 * XREFs of IppRemoveAllMulticastReference @ 0x1C0153B0C
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C00255D0 (IpNlpSetSessionInfo.c)
 *     IpNlpCleanupSessionInfo @ 0x1C0079D10 (IpNlpCleanupSessionInfo.c)
 *     IppUninitializeSessionState @ 0x1C0161400 (IppUninitializeSessionState.c)
 * Callees:
 *     IppUpdateFlPacketFilter @ 0x1C0154D7C (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppRemoveAllMulticastReference(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int updated; // ebx
  __int64 v8; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  updated = 0;
  if ( (a2 & 0xFFFFFFFD) == 0 )
    return 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 440));
  if ( a2 == 1 )
  {
    v8 = a1 + 392;
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
    while ( *(_DWORD *)(v8 + 8) )
      ;
    if ( (*(_DWORD *)(a1 + 444))-- == 1 )
      updated = IppUpdateFlPacketFilter(a1, a3, a4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return updated;
}
