/*
 * XREFs of IppAddPromiscuousReference @ 0x1C0081DA8
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C00255D0 (IpNlpSetSessionInfo.c)
 *     IpNlpInheritSessionInfo @ 0x1C00772C0 (IpNlpInheritSessionInfo.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C0083250 (IppNotifyInterfaceChange.c)
 *     IppAddFlPromiscuousReference @ 0x1C0150B14 (IppAddFlPromiscuousReference.c)
 */

__int64 __fastcall IppAddPromiscuousReference(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  if ( (a2 & 0xFFFFFFFD) == 0 )
    return 0LL;
  if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 432)) == 1 )
    IppNotifyInterfaceChange(a1, 0, 0, 0, 25);
  if ( a2 == 1 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
    while ( *(_DWORD *)(a1 + 400) )
      ;
    v4 = IppAddFlPromiscuousReference(a1, a3, a4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v4;
}
