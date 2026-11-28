/*
 * XREFs of FsLibPrivateInitializeRangeLock @ 0x1C00263DC
 * Callers:
 *     FsLibLockRangeShared @ 0x1C0025E78 (FsLibLockRangeShared.c)
 *     FsLibLockRangeExclusive @ 0x1C00261A4 (FsLibLockRangeExclusive.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000FADC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 */

__int64 __fastcall FsLibPrivateInitializeRangeLock(volatile signed __int64 *a1)
{
  unsigned int v1; // ebx
  KSPIN_LOCK *v3; // rax
  KSPIN_LOCK *v4; // rdi

  v1 = 0;
  if ( !*a1 )
  {
    v3 = (KSPIN_LOCK *)ExAllocateFromNPagedLookasideList(&FsLibRangeLockLookasideList);
    v4 = v3;
    if ( v3 )
    {
      KeInitializeSpinLock(v3);
      v4[1] = 0LL;
      v4[2] = 0LL;
      v4[3] = 0LL;
      v4[4] = 0LL;
      if ( _InterlockedCompareExchange64(a1, (signed __int64)v4, 0LL) )
        ExFreeToNPagedLookasideList(&FsLibRangeLockLookasideList, v4);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v1;
}
