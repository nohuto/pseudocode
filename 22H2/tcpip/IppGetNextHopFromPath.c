/*
 * XREFs of IppGetNextHopFromPath @ 0x1C005DA34
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0036BC0 (IppSendDatagramsCommon.c)
 *     IppFindOrCreatePath @ 0x1C0040600 (IppFindOrCreatePath.c)
 *     IppRateLimitIcmp @ 0x1C005D984 (IppRateLimitIcmp.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00A0C88 (Ipv4pHandleEchoRequest.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0151010 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C0159190 (IppUpdatePathNotificationAtPassiveLevel.c)
 *     IppInspectBuildHeaders @ 0x1C015BE20 (IppInspectBuildHeaders.c)
 *     IppRedirectPath @ 0x1C016B8B0 (IppRedirectPath.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C0189824 (Ipv4pHandleTimestampRequest.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C018E850 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     IppGetNextHopFromPathUnderLock @ 0x1C005DB04 (IppGetNextHopFromPathUnderLock.c)
 */

__int64 __fastcall IppGetNextHopFromPath(__int64 a1)
{
  __int64 v2; // rdi
  KIRQL v3; // r14
  unsigned int LockArray_high; // ebp
  __int64 v5; // rbx
  __int64 NextHopFromPathUnderLock; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = **(_QWORD **)(*(_QWORD *)a1 + 8LL) + 768LL;
  v3 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = ((LockArray_high & *(_DWORD *)(v2 + 8)) + 1LL) << 6;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v5 + v2));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v2) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + v2));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + v2));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  NextHopFromPathUnderLock = IppGetNextHopFromPathUnderLock(a1);
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v2 + 8)) + 1LL) << 6) + v2));
  KeLowerIrql(v3);
  return NextHopFromPathUnderLock;
}
