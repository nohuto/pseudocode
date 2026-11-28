/*
 * XREFs of NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C00341A0
 * Callers:
 *     NtfsProcessRollbackStruct @ 0x1C00F4700 (NtfsProcessRollbackStruct.c)
 *     NtfsChangeStorageReserveId @ 0x1C00FDC94 (NtfsChangeStorageReserveId.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C0117E54 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1C0119D70 (NtfsAdjustStorageReserveClustersUsed.c)
 *     NtfsDefineStorageReserve @ 0x1C017774C (NtfsDefineStorageReserve.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A44B0 (NtfsInitializeStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C025098C (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0251628 (NtfsRepairStorageReserve.c)
 *     NtfsRepairStorageReserveWorker @ 0x1C0251E40 (NtfsRepairStorageReserveWorker.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireExclusiveStorageReserveAllocation(__int64 a1, __int64 a2)
{
  return ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 9832), 1u);
}
