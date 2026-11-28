/*
 * XREFs of NtfsReleaseStorageReserveTable @ 0x1C0032F74
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C000AE20 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseAllResources @ 0x1C000F08C (NtfsReleaseAllResources.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F4330 (NtfsCommitCurrentTransaction.c)
 *     NtfsProcessRollbackStruct @ 0x1C00F4700 (NtfsProcessRollbackStruct.c)
 *     NtfsSetLinkInfo @ 0x1C00FC06C (NtfsSetLinkInfo.c)
 *     NtfsChangeStorageReserveId @ 0x1C00FDC94 (NtfsChangeStorageReserveId.c)
 *     NtfsSetRenameInfo @ 0x1C0100C6C (NtfsSetRenameInfo.c)
 *     NtfsRenameCleanup @ 0x1C0103808 (NtfsRenameCleanup.c)
 *     NtfsCreateNewFile @ 0x1C012C9C0 (NtfsCreateNewFile.c)
 *     NtfsQueryStorageReserve @ 0x1C01558C4 (NtfsQueryStorageReserve.c)
 *     NtfsDefineStorageReserve @ 0x1C017774C (NtfsDefineStorageReserve.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A44B0 (NtfsInitializeStorageReserve.c)
 *     NtfsCleanupFailedTransaction @ 0x1C022FEA0 (NtfsCleanupFailedTransaction.c)
 *     NtfsDeleteStorageReserve @ 0x1C025098C (NtfsDeleteStorageReserve.c)
 *     NtfsDeleteStorageReserveWorker @ 0x1C0251220 (NtfsDeleteStorageReserveWorker.c)
 *     NtfsRepairStorageReserve @ 0x1C0251628 (NtfsRepairStorageReserve.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseStorageReserveTable(__int64 a1, __int64 a2)
{
  ExReleaseResourceLite((PERESOURCE)(a2 + 9728));
}
