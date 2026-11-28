/*
 * XREFs of NtfsSetCancelRoutine @ 0x1C0010C20
 * Callers:
 *     NtfsAddToWorkqueInternal @ 0x1C001815C (NtfsAddToWorkqueInternal.c)
 *     NtfsFspDispatch @ 0x1C0025DB0 (NtfsFspDispatch.c)
 *     NtfsPostRepairRequest @ 0x1C0050450 (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x1C0050A40 (NtfsProcessRepairQueue.c)
 *     NtOfsWaitForNewLength @ 0x1C005D50C (NtOfsWaitForNewLength.c)
 *     NtfsHoldIrpForNewLength @ 0x1C01122CC (NtfsHoldIrpForNewLength.c)
 *     NtfsDeleteUsnJournal @ 0x1C01B0C40 (NtfsDeleteUsnJournal.c)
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
