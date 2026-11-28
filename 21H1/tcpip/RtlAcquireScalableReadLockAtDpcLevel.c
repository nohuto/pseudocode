/*
 * XREFs of RtlAcquireScalableReadLockAtDpcLevel @ 0x1C006C140
 * Callers:
 *     RtlAcquireScalableReadLock @ 0x1C006B6F4 (RtlAcquireScalableReadLock.c)
 *     IppSendError @ 0x1C006BCAC (IppSendError.c)
 *     IpNlpSuspectPathReachability @ 0x1C007CAB0 (IpNlpSuspectPathReachability.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C007CC84 (IppFindAlternateRoutesForPathAtDpc.c)
 *     TcpGenerateFastopenCookie @ 0x1C01037BC (TcpGenerateFastopenCookie.c)
 *     IppSetAllRouteState @ 0x1C015A754 (IppSetAllRouteState.c)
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
