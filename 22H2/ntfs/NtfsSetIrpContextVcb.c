/*
 * XREFs of NtfsSetIrpContextVcb @ 0x1C000F064
 * Callers:
 *     NtfsProcessException @ 0x1C0016298 (NtfsProcessException.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x1C002B398 (NtfsTelemetryPostVolumeInfo.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002CB00 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsPostHotFix @ 0x1C0046D38 (NtfsPostHotFix.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C00484A0 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     TxfThawRmsWorker @ 0x1C0056000 (TxfThawRmsWorker.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005E044 (NtfsVerifyVolumeRequest.c)
 *     NtfsNotifyAccessCheck @ 0x1C00C9EA4 (NtfsNotifyAccessCheck.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C010A040 (NtfsGetPurgeKernelEAState.c)
 *     NtfsMdlReadA @ 0x1C010AE40 (NtfsMdlReadA.c)
 *     NtfsForEachVcb @ 0x1C010B30C (NtfsForEachVcb.c)
 *     NtfsFspCloseInternal @ 0x1C010B670 (NtfsFspCloseInternal.c)
 *     NtfsPrepareMdlWriteA @ 0x1C015F020 (NtfsPrepareMdlWriteA.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016954C (TxfTransMgrPrepareCommit.c)
 *     NtfsInitializeDevice @ 0x1C0186564 (NtfsInitializeDevice.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     TxfInitializeVolume @ 0x1C01905E4 (TxfInitializeVolume.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C019E708 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C019E97C (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C019F2E0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C019F55C (TxfScavengeTxfIds.c)
 *     NtfsPostSpecial @ 0x1C01A2BAC (NtfsPostSpecial.c)
 *     TxfFlushToLsn @ 0x1C01A2DB0 (TxfFlushToLsn.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01ADF9C (TxfCreateIrpContextForRecovery.c)
 *     NtfsFastUnlockAll @ 0x1C022F670 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C022F920 (NtfsFastUnlockAllByKey.c)
 *     NtfsCleanCheckpoint @ 0x1C022FBD8 (NtfsCleanCheckpoint.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C02322D0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0244D88 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C0248BF4 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0255C40 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C02627AC (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C0275A20 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C02781B8 (TxfTransMgrAbort.c)
 *     TxfTransSwitchLoggingMode @ 0x1C0279C74 (TxfTransSwitchLoggingMode.c)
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
