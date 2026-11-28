/*
 * XREFs of NtfsSetIrpContextVcb @ 0x1C000B9EC
 * Callers:
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x1C002BF38 (NtfsTelemetryPostVolumeInfo.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002DF60 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsPostHotFix @ 0x1C00483E8 (NtfsPostHotFix.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0049B50 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     TxfThawRmsWorker @ 0x1C0057760 (TxfThawRmsWorker.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005F7A4 (NtfsVerifyVolumeRequest.c)
 *     NtfsNotifyAccessCheck @ 0x1C00CBE94 (NtfsNotifyAccessCheck.c)
 *     NtfsForEachVcb @ 0x1C00FE7D4 (NtfsForEachVcb.c)
 *     NtfsFspCloseInternal @ 0x1C0102CD0 (NtfsFspCloseInternal.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C014D5E0 (NtfsGetPurgeKernelEAState.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0159680 (NtfsPrepareMdlWriteA.c)
 *     NtfsMdlReadA @ 0x1C0159820 (NtfsMdlReadA.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016D3B8 (TxfTransMgrPrepareCommit.c)
 *     TxfInitializeVolume @ 0x1C018F748 (TxfInitializeVolume.c)
 *     NtfsInitializeDevice @ 0x1C019EFA4 (NtfsInitializeDevice.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C01A7C68 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C01A7EDC (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C01A8840 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C01A8ABC (TxfScavengeTxfIds.c)
 *     NtfsPostSpecial @ 0x1C01AC040 (NtfsPostSpecial.c)
 *     TxfFlushToLsn @ 0x1C01AC244 (TxfFlushToLsn.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01B860C (TxfCreateIrpContextForRecovery.c)
 *     NtfsFastUnlockAll @ 0x1C02334C0 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C0233770 (NtfsFastUnlockAllByKey.c)
 *     NtfsCleanCheckpoint @ 0x1C0233A28 (NtfsCleanCheckpoint.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C0236120 (NtfsFastIoCheckIfPossible.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C024965C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C024D748 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C025AA80 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C026762C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C027A8FC (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C027D094 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C027EB50 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsSetIrpContextVcb(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 96) = a2;
  if ( a2 && (*(_DWORD *)(a2 + 24) & 0x20000) != 0 )
    *(_DWORD *)(a1 + 16) |= 0x100000u;
  else
    *(_DWORD *)(a1 + 16) &= ~0x100000u;
}
