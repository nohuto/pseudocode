/*
 * XREFs of IpNlpGetNextHopFromPath @ 0x1C0085A50
 * Callers:
 *     IppInspectAcquireNexthopInterface @ 0x1C0091A14 (IppInspectAcquireNexthopInterface.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C00860E8 (CarAcquireCacheAwareReference.c)
 *     IppValidatePath @ 0x1C00976A8 (IppValidatePath.c)
 */

__int64 __fastcall IpNlpGetNextHopFromPath(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  KIRQL v4; // r14
  unsigned int LockArray_high; // ebp
  __int64 v6; // rsi
  __int64 v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *a1;
  if ( *(_DWORD *)(**(_QWORD **)(v2 + 8) + 20LL) != *((_DWORD *)a1 + 6) )
  {
    IppValidatePath(a1);
    v2 = *a1;
  }
  v3 = **(_QWORD **)(v2 + 8) + 768LL;
  v4 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v6 = ((LockArray_high & *(_DWORD *)(v3 + 8)) + 1LL) << 6;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v6 + v3));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v3) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v6 + v3));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v3, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + v3));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v7 = a1[21];
  if ( v7 )
  {
    if ( *(_DWORD *)v7 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v7 + 32), 1LL);
    }
    else if ( *(_DWORD *)v7 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 4));
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v3 + 8)) + 1LL) << 6) + v3));
  KeLowerIrql(v4);
  return v7;
}
