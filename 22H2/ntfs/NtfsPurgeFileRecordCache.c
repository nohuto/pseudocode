/*
 * XREFs of NtfsPurgeFileRecordCache @ 0x1C0010144
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C0009990 (NtfsPreRequestProcessingExtend.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000DAFC (NtfsFlushStreamThroughCache.c)
 *     NtfsReleaseAllResources @ 0x1C000F08C (NtfsReleaseAllResources.c)
 *     NtfsReserveClusters @ 0x1C000F668 (NtfsReserveClusters.c)
 *     TxfProcessCancelList @ 0x1C0017F34 (TxfProcessCancelList.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0023D18 (NtfsPrepareComplexBuffers.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0028FF0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsIoCallSelf @ 0x1C002C2D0 (NtfsIoCallSelf.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002CB00 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsUpdateLockSystemFilePagesVolumeSetting @ 0x1C0043B50 (NtfsUpdateLockSystemFilePagesVolumeSetting.c)
 *     NtfsRepairObjectId @ 0x1C004DAC0 (NtfsRepairObjectId.c)
 *     TxfTryAbortTransaction @ 0x1C005635C (TxfTryAbortTransaction.c)
 *     TxfFsctlRollforwardUndo @ 0x1C0057BBC (TxfFsctlRollforwardUndo.c)
 *     TxfClearDir @ 0x1C00582C0 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C00590A4 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C0059D54 (TxfExtendTopsStream.c)
 *     TxfAdvanceBaseLsn @ 0x1C005B614 (TxfAdvanceBaseLsn.c)
 *     NtfsUpdateVcbStateToReloadClusters @ 0x1C00C98E0 (NtfsUpdateVcbStateToReloadClusters.c)
 *     NtfsIterateMft @ 0x1C00CCA08 (NtfsIterateMft.c)
 *     NtfsDefragFileInternal @ 0x1C00CD284 (NtfsDefragFileInternal.c)
 *     NtfsCreateOrGetObjectId @ 0x1C0104010 (NtfsCreateOrGetObjectId.c)
 *     NtfsTrimUsnJournal @ 0x1C0109C08 (NtfsTrimUsnJournal.c)
 *     NtfsForEachVcb @ 0x1C010B30C (NtfsForEachVcb.c)
 *     NtfsFlushAndPurgeScb @ 0x1C010C248 (NtfsFlushAndPurgeScb.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C010C920 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsFlushUserStream @ 0x1C010D75C (NtfsFlushUserStream.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0140EB0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsZeroData @ 0x1C0141BE4 (NtfsZeroData.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0152D08 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCommonVolumeOpen @ 0x1C0154AB4 (NtfsCommonVolumeOpen.c)
 *     NtfsFlushVolume @ 0x1C0161FD8 (NtfsFlushVolume.c)
 *     NtfsCommonPnp @ 0x1C016328C (NtfsCommonPnp.c)
 *     NtfsLockVolumeInternal @ 0x1C0164FD8 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C016542C (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01664D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C0167990 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     TxfShutdownRm @ 0x1C0168140 (TxfShutdownRm.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016954C (TxfTransMgrPrepareCommit.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0169FDC (TxfTransCleanupOnTransEnd.c)
 *     TxfActOnFile @ 0x1C016A730 (TxfActOnFile.c)
 *     TxfCloseHandlesForTransaction @ 0x1C016BDE0 (TxfCloseHandlesForTransaction.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C016C430 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016C8AC (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C016CE48 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfFsctlModifyRm @ 0x1C01700E8 (TxfFsctlModifyRm.c)
 *     TxfFsctlQueryRmInformation @ 0x1C017116C (TxfFsctlQueryRmInformation.c)
 *     TxfIoCreateFile @ 0x1C0171D6C (TxfIoCreateFile.c)
 *     NtfsAbortTransaction @ 0x1C017479C (NtfsAbortTransaction.c)
 *     TxfTransWriteLogArray @ 0x1C017B1FC (TxfTransWriteLogArray.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     TxfInitializeVolume @ 0x1C01905E4 (TxfInitializeVolume.c)
 *     TxfInitializeTxfDir @ 0x1C0194AF8 (TxfInitializeTxfDir.c)
 *     TxfTransMgrCheckpoint @ 0x1C0195E4C (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C0196FF4 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C0198CA4 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C019AF40 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C019B908 (TxfCreateKtmResourceManagerObject.c)
 *     TxfDeleteLinks @ 0x1C019E97C (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C019F55C (TxfScavengeTxfIds.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C01A15C0 (TxfMarkObjectAsClfsLog.c)
 *     TxfFlushToLsn @ 0x1C01A2DB0 (TxfFlushToLsn.c)
 *     TxfRollforwardUndo @ 0x1C01ABDB4 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01ACD28 (TxfRollforwardRedo.c)
 *     TxfCleanTxfDir @ 0x1C01B0210 (TxfCleanTxfDir.c)
 *     NtfsZeroRangeInStream @ 0x1C01F2ABC (NtfsZeroRangeInStream.c)
 *     NtfsZeroDaxRange @ 0x1C01F80A0 (NtfsZeroDaxRange.c)
 *     NtfsSpotVerifyExpiryWorker @ 0x1C0202D30 (NtfsSpotVerifyExpiryWorker.c)
 *     NtfsCompleteLargeAllocation @ 0x1C0203F8C (NtfsCompleteLargeAllocation.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C02046AC (NtfsPostProcessEncryptedCreate.c)
 *     NtfsCommonDeviceControl @ 0x1C02055C0 (NtfsCommonDeviceControl.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0205FD0 (NtfsEncryptDecryptOnline.c)
 *     NtfsEncryptionKeyCtlWalker @ 0x1C0215690 (NtfsEncryptionKeyCtlWalker.c)
 *     NtfsOffloadUpdateScb @ 0x1C0218A7C (NtfsOffloadUpdateScb.c)
 *     NtfsOffloadWrite @ 0x1C0218CC0 (NtfsOffloadWrite.c)
 *     NtfsQueryGlobalCorruptionStateWorker @ 0x1C021C6C0 (NtfsQueryGlobalCorruptionStateWorker.c)
 *     NtfsCleanLogFileMetadata @ 0x1C022FD38 (NtfsCleanLogFileMetadata.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C0232F90 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     NtfsUpdateShortNameCreationVolumeSetting @ 0x1C0233050 (NtfsUpdateShortNameCreationVolumeSetting.c)
 *     NtfsUpdateTrimLimitsVolumeSetting @ 0x1C02330E0 (NtfsUpdateTrimLimitsVolumeSetting.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C0233B0C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     UndoPass @ 0x1C023EA18 (UndoPass.c)
 *     NtfsShutdownVolume @ 0x1C02503C4 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C02505E8 (TxfShutdownVolumeNoRaise.c)
 *     TxfFreezeRmForSnapshot @ 0x1C0257EE8 (TxfFreezeRmForSnapshot.c)
 *     TxfSetAttrSize @ 0x1C025AE9C (TxfSetAttrSize.c)
 *     TxfFsctlRollforwardRedo @ 0x1C025EA90 (TxfFsctlRollforwardRedo.c)
 *     TxfFsctlSavepoint @ 0x1C025ED84 (TxfFsctlSavepoint.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C02627AC (TxfTransMgrRebuildIsolation.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C02650C0 (TxfOpenByNameInParentWithHandle.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C0266BA4 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfHandleLogFileFull @ 0x1C026BE94 (TxfHandleLogFileFull.c)
 *     TxfProcessRedoCancelRecord @ 0x1C026C5C0 (TxfProcessRedoCancelRecord.c)
 *     TxfRedoCreateAttr @ 0x1C026E308 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateNewFile @ 0x1C026F3D4 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C026FD14 (TxfRedoMoveAttr.c)
 *     TxfRedoUndoFileRename @ 0x1C0272F60 (TxfRedoUndoFileRename.c)
 *     TxfRollbackToSavepoint @ 0x1C0275A20 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C0276534 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0277048 (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C02781B8 (TxfTransMgrAbort.c)
 *     TxfTransSetAttrSizes @ 0x1C0278AB8 (TxfTransSetAttrSizes.c)
 *     TxfTransSwitchLoggingMode @ 0x1C0279C74 (TxfTransSwitchLoggingMode.c)
 *     NtfsDeleteUsnSpecial @ 0x1C027E660 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsPurgeFileRecordCache(__int64 a1)
{
  unsigned int v1; // edx
  __int64 result; // rax
  void *v4; // rcx

  v1 = *(_DWORD *)(a1 + 288);
  while ( v1 )
  {
    *(_DWORD *)(a1 + 288) = --v1;
    result = 2 * (v1 + 19LL);
    v4 = *(void **)(a1 + 16 * (v1 + 19LL));
    if ( v4 )
    {
      CcUnpinData(v4);
      result = 2 * (*(unsigned int *)(a1 + 288) + 19LL);
      *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
      v1 = *(_DWORD *)(a1 + 288);
    }
  }
  return result;
}
