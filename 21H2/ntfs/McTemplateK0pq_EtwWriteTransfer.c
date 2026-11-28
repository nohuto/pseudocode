/*
 * XREFs of McTemplateK0pq_EtwWriteTransfer @ 0x1C00455E0
 * Callers:
 *     NtfsAddNtfsMcbEntry @ 0x1C00063A0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C000A3B0 (NtfsMcbCleanupLruQueue.c)
 *     NtfsQueueClose @ 0x1C000BDC0 (NtfsQueueClose.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000F1D0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsAddToWorkqueInternal @ 0x1C0011F5C (NtfsAddToWorkqueInternal.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C001D980 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C001E148 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x1C001EFD0 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsFspDispatch @ 0x1C0026F50 (NtfsFspDispatch.c)
 *     NtfsFlushCompletionRoutine @ 0x1C0027AA0 (NtfsFlushCompletionRoutine.c)
 *     NtfsVolumeCheckpointDpc @ 0x1C0029B00 (NtfsVolumeCheckpointDpc.c)
 *     NtfsUsnTimeOutDpc @ 0x1C002A3E0 (NtfsUsnTimeOutDpc.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002F8F0 (TxfQueueDelayedRmWorkItem.c)
 *     TxfDelayedWorkItemRoutine @ 0x1C0031A10 (TxfDelayedWorkItemRoutine.c)
 *     NtfsSpotVerifyTimerDpcRoutine @ 0x1C00458F0 (NtfsSpotVerifyTimerDpcRoutine.c)
 *     NtfsPostHotFix @ 0x1C00483E8 (NtfsPostHotFix.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C004AF20 (TxfQueueRmRestartWorkItem.c)
 *     NtfsPostRepairRequest @ 0x1C0051B4C (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x1C0052130 (NtfsProcessRepairQueue.c)
 *     TxfRmRestartWorkItemRoutine @ 0x1C0057410 (TxfRmRestartWorkItemRoutine.c)
 *     TxfThawRmsWorker @ 0x1C0057760 (TxfThawRmsWorker.c)
 *     TxfAdvanceBaseLsnRequiredNotification @ 0x1C005DB00 (TxfAdvanceBaseLsnRequiredNotification.c)
 *     NtfsAddToNewThread @ 0x1C006008C (NtfsAddToNewThread.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C00F7100 (NtfsCheckpointVolume.c)
 *     NtfsFspCloseInternal @ 0x1C0102CD0 (NtfsFspCloseInternal.c)
 *     NtfsCheckpointAllVolumes @ 0x1C015CD40 (NtfsCheckpointAllVolumes.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0160D90 (NtfsCheckUsnTimeOut.c)
 *     TxfTransWriteLogArray @ 0x1C0172C04 (TxfTransWriteLogArray.c)
 *     NtfsSpecialDispatch @ 0x1C019E210 (NtfsSpecialDispatch.c)
 *     TxfCriticalRmWorkItem @ 0x1C01A8840 (TxfCriticalRmWorkItem.c)
 *     NtfsPostSpecial @ 0x1C01AC040 (NtfsPostSpecial.c)
 *     NtfsSpotVerifyExpiry @ 0x1C02066D0 (NtfsSpotVerifyExpiry.c)
 *     NtfsCommonDeviceControl @ 0x1C0209170 (NtfsCommonDeviceControl.c)
 *     NtfsPerformHotFix @ 0x1C020C460 (NtfsPerformHotFix.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C00237B4 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0pq_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v6; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v7[6]; // [rsp+38h] [rbp-40h] BYREF

  v7[3] = 8LL;
  v7[2] = &v6;
  v6 = 0LL;
  v7[4] = &a5;
  v7[5] = 4LL;
  return McGenEventWrite_EtwWriteTransfer(0LL, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v7);
}
