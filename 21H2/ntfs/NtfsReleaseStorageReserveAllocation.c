/*
 * XREFs of NtfsReleaseStorageReserveAllocation @ 0x1C0034C98
 * Callers:
 *     NtfsCheckForAvailableSpace @ 0x1C0013200 (NtfsCheckForAvailableSpace.c)
 *     NtfsGatherAllocationInformationEx @ 0x1C005FB38 (NtfsGatherAllocationInformationEx.c)
 *     NtfsProcessRollbackStruct @ 0x1C010B1F0 (NtfsProcessRollbackStruct.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C0118060 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsChangeStorageReserveId @ 0x1C0135248 (NtfsChangeStorageReserveId.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C013585C (NtfsAdjustStorageReserveClustersUsed.c)
 *     NtfsTelemetrySRATState @ 0x1C014DE80 (NtfsTelemetrySRATState.c)
 *     NtfsDefineStorageReserve @ 0x1C0184CCC (NtfsDefineStorageReserve.c)
 *     NtfsInitializeStorageReserve @ 0x1C01AD9E0 (NtfsInitializeStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C02557CC (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0256468 (NtfsRepairStorageReserve.c)
 *     NtfsRepairStorageReserveWorker @ 0x1C0256C80 (NtfsRepairStorageReserveWorker.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseStorageReserveAllocation(__int64 a1, __int64 a2)
{
  ExReleaseResourceLite((PERESOURCE)(a2 + 9832));
}
