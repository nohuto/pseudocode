/*
 * XREFs of NtfsSetCancelRoutine @ 0x1C000AD4C
 * Callers:
 *     NtfsAddToWorkqueInternal @ 0x1C0011F5C (NtfsAddToWorkqueInternal.c)
 *     NtfsFspDispatch @ 0x1C0026F50 (NtfsFspDispatch.c)
 *     NtfsPostRepairRequest @ 0x1C0051B4C (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x1C0052130 (NtfsProcessRepairQueue.c)
 *     NtOfsWaitForNewLength @ 0x1C005EC6C (NtOfsWaitForNewLength.c)
 *     NtfsHoldIrpForNewLength @ 0x1C00FE5B0 (NtfsHoldIrpForNewLength.c)
 *     NtfsDeleteUsnJournal @ 0x1C01BB3E4 (NtfsDeleteUsnJournal.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetCancelRoutine(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char result; // al
  KIRQL Irql; // [rsp+30h] [rbp+8h] BYREF

  Irql = 0;
  IoAcquireCancelSpinLock(&Irql);
  if ( *(_BYTE *)(a1 + 68) )
  {
    IoReleaseCancelSpinLock(Irql);
    return 0;
  }
  else
  {
    *(_QWORD *)(a1 + 56) = a3;
    _InterlockedExchange64((volatile __int64 *)(a1 + 104), a2);
    IoReleaseCancelSpinLock(Irql);
    result = 1;
    if ( a4 )
      *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  }
  return result;
}
