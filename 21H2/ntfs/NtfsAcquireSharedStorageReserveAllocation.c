/*
 * XREFs of NtfsAcquireSharedStorageReserveAllocation @ 0x1C0034C70
 * Callers:
 *     NtfsCheckForAvailableSpace @ 0x1C0013200 (NtfsCheckForAvailableSpace.c)
 *     NtfsGatherAllocationInformationEx @ 0x1C005FB38 (NtfsGatherAllocationInformationEx.c)
 *     NtfsTelemetrySRATState @ 0x1C014DE80 (NtfsTelemetrySRATState.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireSharedStorageReserveAllocation(__int64 a1, __int64 a2)
{
  return ExAcquireResourceSharedLite((PERESOURCE)(a2 + 9832), 1u);
}
