/*
 * XREFs of NtfsAcquireResourceExclusive @ 0x1C00101A4
 * Callers:
 *     NtfsReserveClusters @ 0x1C000F668 (NtfsReserveClusters.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C0010530 (NtfsMcbCleanupLruQueue.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0012524 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C00CED88 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00CEEB4 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00E3230 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsFsdCreate @ 0x1C00EBFE0 (NtfsFsdCreate.c)
 *     NtfsProcessRollbackStruct @ 0x1C00F4700 (NtfsProcessRollbackStruct.c)
 *     NtfsGetNextScb @ 0x1C00FE2A8 (NtfsGetNextScb.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0109D10 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsFlushAndPurgeScb @ 0x1C010C248 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushUserStream @ 0x1C010D75C (NtfsFlushUserStream.c)
 *     NtfsDeallocateClusters @ 0x1C01145C4 (NtfsDeallocateClusters.c)
 *     NtfsAccessCheck @ 0x1C0139FE0 (NtfsAccessCheck.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0140EB0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFastUnlockSingle @ 0x1C0151490 (NtfsFastUnlockSingle.c)
 *     TxfRemoveViewIndexEntriesForTransaction @ 0x1C016A638 (TxfRemoveViewIndexEntriesForTransaction.c)
 *     TxfDeleteFile @ 0x1C01731D8 (TxfDeleteFile.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C01A5958 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsSetupUsnJournal @ 0x1C01A6000 (NtfsSetupUsnJournal.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C02053AC (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsFastUnlockAll @ 0x1C022F670 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C022F920 (NtfsFastUnlockAllByKey.c)
 *     TxfAllocateTopsRange @ 0x1C0262CE0 (TxfAllocateTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0268F04 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 168);
  return ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL), a3);
}
