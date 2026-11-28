/*
 * XREFs of NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C0035FE8
 * Callers:
 *     NtfsProcessRollbackStruct @ 0x1C010B1F0 (NtfsProcessRollbackStruct.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C0118060 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsChangeStorageReserveId @ 0x1C0135248 (NtfsChangeStorageReserveId.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C013585C (NtfsAdjustStorageReserveClustersUsed.c)
 *     NtfsDefineStorageReserve @ 0x1C0184CCC (NtfsDefineStorageReserve.c)
 *     NtfsInitializeStorageReserve @ 0x1C01AD9E0 (NtfsInitializeStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C02557CC (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0256468 (NtfsRepairStorageReserve.c)
 *     NtfsRepairStorageReserveWorker @ 0x1C0256C80 (NtfsRepairStorageReserveWorker.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireExclusiveStorageReserveAllocation(__int64 a1, __int64 a2)
{
  return ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 9832), 1u);
}
