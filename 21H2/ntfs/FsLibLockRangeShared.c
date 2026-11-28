/*
 * XREFs of FsLibLockRangeShared @ 0x1C0025E78
 * Callers:
 *     NtfsAcquireRange @ 0x1C002603C (NtfsAcquireRange.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000FADC (ExAllocateFromNPagedLookasideList.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x1C0025FBC (FsLibPrivateInsertRangeLockShared.c)
 *     FsLibPrivateSearchArrayForRange @ 0x1C002638C (FsLibPrivateSearchArrayForRange.c)
 *     FsLibPrivateInitializeRangeLock @ 0x1C00263DC (FsLibPrivateInitializeRangeLock.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     FsLibInsertWaitingLock @ 0x1C00647F8 (FsLibInsertWaitingLock.c)
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1C00648D8 (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 */

__int64 __fastcall FsLibLockRangeShared(KSPIN_LOCK **a1, unsigned __int64 a2, __int64 a3, int a4, __int64 a5)
{
  unsigned __int64 v5; // r15
  KSPIN_LOCK *v9; // rbx
  unsigned int inserted; // ebx
  __int64 result; // rax
  _QWORD *v12; // rax
  __int64 v13; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v15[2]; // [rsp+48h] [rbp-18h] BYREF

  v5 = a2 + a3 - 1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v5 < a2 && a3 )
    return 3221225889LL;
  v9 = *a1;
  if ( *a1 )
  {
LABEL_3:
    v15[0] = a2;
    v15[1] = v5;
    if ( !v9[1] )
    {
      KeAcquireInStackQueuedSpinLock(v9, &LockHandle);
      if ( !v9[1] )
      {
        v12 = ExAllocateFromNPagedLookasideList(&FsLibRangeLockIntLookasideList);
        v9[1] = (KSPIN_LOCK)v12;
        if ( !v12 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return 3221225626LL;
        }
        v12[1] = 0LL;
        *(_QWORD *)v9[1] = 0LL;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( !v9[3] || (a4 & 2) != 0 )
    {
      KeAcquireInStackQueuedSpinLock(v9, &LockHandle);
    }
    else
    {
      KeAcquireInStackQueuedSpinLock(v9, &LockHandle);
      if ( v9[3] )
      {
        LOBYTE(v13) = a4;
        if ( !(unsigned __int8)FsLibPrivateCheckFirstWaitingRangeLockForAccess(v9, v15, v13) )
          goto LABEL_22;
      }
    }
    if ( (unsigned __int8)FsLibPrivateSearchArrayForRange(v9[2], v15) )
    {
      inserted = FsLibPrivateInsertRangeLockShared(v9, v15, a5);
LABEL_8:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return inserted;
    }
LABEL_22:
    if ( a4 < 0 )
      return FsLibInsertWaitingLock(v9, v15, (unsigned int)a4, &LockHandle, a5);
    inserted = -1073741739;
    goto LABEL_8;
  }
  result = FsLibPrivateInitializeRangeLock();
  if ( (int)result >= 0 )
  {
    v9 = *a1;
    goto LABEL_3;
  }
  return result;
}
