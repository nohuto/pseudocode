/*
 * XREFs of NtfsAcquireResourceExclusive @ 0x1C000AE44
 * Callers:
 *     NtfsMcbCleanupLruQueue @ 0x1C000A3B0 (NtfsMcbCleanupLruQueue.c)
 *     NtfsReserveClusters @ 0x1C000AE7C (NtfsReserveClusters.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001E148 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C00D0F08 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00D1034 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F2600 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FEB34 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushUserStream @ 0x1C00FF944 (NtfsFlushUserStream.c)
 *     NtfsFsdCreate @ 0x1C0106670 (NtfsFsdCreate.c)
 *     NtfsProcessRollbackStruct @ 0x1C010B1F0 (NtfsProcessRollbackStruct.c)
 *     NtfsDeallocateClusters @ 0x1C0113CEC (NtfsDeallocateClusters.c)
 *     NtfsAccessCheck @ 0x1C012A010 (NtfsAccessCheck.c)
 *     NtfsGetNextScb @ 0x1C0135A20 (NtfsGetNextScb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C014D2B0 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsFastUnlockSingle @ 0x1C0157A40 (NtfsFastUnlockSingle.c)
 *     TxfRemoveViewIndexEntriesForTransaction @ 0x1C016E4A4 (TxfRemoveViewIndexEntriesForTransaction.c)
 *     TxfDeleteFile @ 0x1C017CAB4 (TxfDeleteFile.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C01AEE88 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsSetupUsnJournal @ 0x1C01B04A0 (NtfsSetupUsnJournal.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C0208F5C (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsFastUnlockAll @ 0x1C02334C0 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C0233770 (NtfsFastUnlockAllByKey.c)
 *     TxfAllocateTopsRange @ 0x1C0267B60 (TxfAllocateTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026DD84 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 168);
  return ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 104) + 64LL), a3);
}
