/*
 * XREFs of FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1C00648D8
 * Callers:
 *     FsLibLockRangeShared @ 0x1C0025E78 (FsLibLockRangeShared.c)
 *     FsLibLockRangeExclusive @ 0x1C00261A4 (FsLibLockRangeExclusive.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C0064908 (FsLibPrivateCheckWaitingRangeLocks.c)
 * Callees:
 *     AreRangeLocksOverlapping @ 0x1C002F5C8 (AreRangeLocksOverlapping.c)
 */

bool __fastcall FsLibPrivateCheckFirstWaitingRangeLockForAccess(__int64 a1, __int64 *a2, unsigned __int8 a3)
{
  __int64 v3; // r9
  bool result; // al

  v3 = *(_QWORD *)(a1 + 24);
  result = 1;
  if ( ((a3 | *(_BYTE *)(v3 + 36)) & 1) != 0 )
    return !AreRangeLocksOverlapping(*(__int64 **)(v3 + 40), a2);
  return result;
}
