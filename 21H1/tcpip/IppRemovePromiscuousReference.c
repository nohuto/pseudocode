/*
 * XREFs of IppRemovePromiscuousReference @ 0x1C0081E30
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C00255D0 (IpNlpSetSessionInfo.c)
 *     IpNlpCleanupSessionInfo @ 0x1C0079D10 (IpNlpCleanupSessionInfo.c)
 *     IppUninitializeSessionState @ 0x1C0161400 (IppUninitializeSessionState.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C0083250 (IppNotifyInterfaceChange.c)
 *     IppUpdateFlPacketFilter @ 0x1C0154D7C (IppUpdateFlPacketFilter.c)
 */

__int64 __fastcall IppRemovePromiscuousReference(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int updated; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  updated = 0;
  if ( (a2 & 0xFFFFFFFD) == 0 )
    return 0LL;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 432), 0xFFFFFFFF) == 1 )
    IppNotifyInterfaceChange(a1, 0, 0, 0, 26);
  if ( a2 == 1 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
    while ( *(_DWORD *)(a1 + 400) )
      ;
    if ( (*(_DWORD *)(a1 + 436))-- == 1 )
      updated = IppUpdateFlPacketFilter(a1, a3, a4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return updated;
}
