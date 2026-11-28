/*
 * XREFs of NtfsAcquireSharedStorageReserveAllocation @ 0x1C0032ED8
 * Callers:
 *     NtfsCheckForAvailableSpace @ 0x1C0012144 (NtfsCheckForAvailableSpace.c)
 *     NtfsGatherAllocationInformationEx @ 0x1C005E3D8 (NtfsGatherAllocationInformationEx.c)
 *     NtfsTelemetrySRATState @ 0x1C0157C8C (NtfsTelemetrySRATState.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireSharedStorageReserveAllocation(__int64 a1, __int64 a2)
{
  return ExAcquireResourceSharedLite((PERESOURCE)(a2 + 9832), 1u);
}
