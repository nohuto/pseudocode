/*
 * XREFs of RtlAcquireScalableReadLockAtDpcLevel @ 0x1C0031778
 * Callers:
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C001A730 (IppFindAlternateRoutesForPathAtDpc.c)
 *     IpNlpSuspectPathReachability @ 0x1C001E410 (IpNlpSuspectPathReachability.c)
 *     RtlAcquireScalableReadLock @ 0x1C0030964 (RtlAcquireScalableReadLock.c)
 *     IppSendError @ 0x1C0031058 (IppSendError.c)
 *     TcpGenerateFastopenCookie @ 0x1C01037AC (TcpGenerateFastopenCookie.c)
 *     IppSetAllRouteState @ 0x1C015A590 (IppSetAllRouteState.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableReadLockAtDpcLevel(PKSPIN_LOCK SpinLock, unsigned int a2)
{
  KSPIN_LOCK v3; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = ((a2 & (_DWORD)SpinLock[1]) + 1LL) << 6;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)((char *)SpinLock + v3));
  if ( !KeTestSpinLock(SpinLock) )
  {
    _InterlockedDecrement((volatile signed __int32 *)((char *)SpinLock + v3));
    KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)((char *)SpinLock + v3));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
