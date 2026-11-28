/*
 * XREFs of NtfsLookupInFileRecord @ 0x1C00DD050
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x1C0004160 (NtfsLookupRealAllocationInternal.c)
 *     NtfsNonCachedResidentRead @ 0x1C0006468 (NtfsNonCachedResidentRead.c)
 *     NtfsResidentWrite @ 0x1C0020820 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0020D90 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002D270 (NtfsUpgradeFileSecurity.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C002DE64 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002EAC0 (NtfsSetVolumeInformationFlags.c)
 *     NtfsUpdateFcbAndScb @ 0x1C00521D4 (NtfsUpdateFcbAndScb.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0052634 (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfOverwriteAttribute @ 0x1C00555D4 (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C0057F3C (TxfClearTxfDataAttribute.c)
 *     TxfResetRm @ 0x1C00590A4 (TxfResetRm.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00CA730 (NtfsQueryFileLayoutWorker.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00CB0B0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsDefragFileInternal @ 0x1C00CD284 (NtfsDefragFileInternal.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CF7E4 (NtfsGetRetrievalPointers.c)
 *     NtfsSetShortNameInfo @ 0x1C00CFF64 (NtfsSetShortNameInfo.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D127C (NtfsUpdateFileNameFlags.c)
 *     NtfsFindNameViaFlags @ 0x1C00D1744 (NtfsFindNameViaFlags.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C00D19EC (NtfsQueryAlternateNameInfo.c)
 *     NtfsAddSparseAllocation @ 0x1C00D26A4 (NtfsAddSparseAllocation.c)
 *     NtfsNameIsStillPresent @ 0x1C00D2AA0 (NtfsNameIsStillPresent.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D3FE0 (NtfsUpdateNormalizedName.c)
 *     NtfsOpenFile @ 0x1C00D7210 (NtfsOpenFile.c)
 *     NtfsWalkUpTree @ 0x1C00DA080 (NtfsWalkUpTree.c)
 *     FindFirstIndexEntry @ 0x1C00DADB0 (FindFirstIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBAA0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsQueryDirectory @ 0x1C00DE420 (NtfsQueryDirectory.c)
 *     FindMoveableIndexRoot @ 0x1C00E1B98 (FindMoveableIndexRoot.c)
 *     NtfsWriteFileSizes @ 0x1C00E2AB0 (NtfsWriteFileSizes.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00E3230 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E3840 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00E3E10 (NtfsUpdateFileNameInParent.c)
 *     NtfsQueryStandardInfo @ 0x1C00EA458 (NtfsQueryStandardInfo.c)
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00FECD4 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00FF5F0 (NtfsRenameLinkInDir.c)
 *     NtfsGetAttributeListSize @ 0x1C00FFF4C (NtfsGetAttributeListSize.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0100174 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C0100574 (NtfsRemoveLink.c)
 *     NtfsGetObjectIdInternal @ 0x1C0104404 (NtfsGetObjectIdInternal.c)
 *     NtfsModifySecurity @ 0x1C0104B54 (NtfsModifySecurity.c)
 *     NtfsMoveQuotaOwner @ 0x1C0104FE0 (NtfsMoveQuotaOwner.c)
 *     NtfsSetObjectIdInternal @ 0x1C010504C (NtfsSetObjectIdInternal.c)
 *     NtfsCommonSetEa @ 0x1C01071D0 (NtfsCommonSetEa.c)
 *     NtfsReplaceFileEas @ 0x1C0107A44 (NtfsReplaceFileEas.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C010A040 (NtfsGetPurgeKernelEAState.c)
 *     NtfsLookupEasOnFile @ 0x1C010D1E0 (NtfsLookupEasOnFile.c)
 *     NtfsMapExistingEas @ 0x1C010D614 (NtfsMapExistingEas.c)
 *     NtfsReadUsnWorker @ 0x1C010FA70 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C010FEDC (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C01105B0 (NtfsPrefetchFile.c)
 *     NtfsReallocateRange @ 0x1C01140A0 (NtfsReallocateRange.c)
 *     NtfsAddAllocation @ 0x1C01158A4 (NtfsAddAllocation.c)
 *     NtOfsPutData @ 0x1C011AED0 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C011B5EC (NtOfsSetLength.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C011BEA0 (NtfsUpdateFileRecordUsn.c)
 *     NtfsIsFileDeleteable @ 0x1C011F028 (NtfsIsFileDeleteable.c)
 *     NtfsSetAllocationInfo @ 0x1C011FAB4 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0122130 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C0123B80 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C0123FB0 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteFile @ 0x1C01262F0 (NtfsDeleteFile.c)
 *     NtfsAddAttributeAllocation @ 0x1C01283D0 (NtfsAddAttributeAllocation.c)
 *     NtfsDeallocateMftRecord @ 0x1C012A148 (NtfsDeallocateMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C012F544 (NtfsAllocateMftRecord.c)
 *     NtfsAddNameToParent @ 0x1C01313B4 (NtfsAddNameToParent.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0131E10 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttribute @ 0x1C013256C (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0138B30 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOverwriteAttr @ 0x1C013F648 (NtfsOverwriteAttr.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0140884 (NtfsIsSparseStreamRemaining.c)
 *     NtfsPurgeKernelEA @ 0x1C0140B40 (NtfsPurgeKernelEA.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142888 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0143158 (NtfsSetTotalAllocatedField.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C0143940 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsConvertToNonresident @ 0x1C0144014 (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C0144FE4 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0145830 (NtfsDeleteAllocationInternal.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C0146F14 (NtfsUpdateRecordAllocationContext.c)
 *     PushIndexRoot @ 0x1C01475C0 (PushIndexRoot.c)
 *     NtfsReplaceAttribute @ 0x1C0147FE4 (NtfsReplaceAttribute.c)
 *     DeleteIndexBuffer @ 0x1C01490CC (DeleteIndexBuffer.c)
 *     NtfsGetReparsePointValue @ 0x1C014DA18 (NtfsGetReparsePointValue.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C01511E8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsFlushFcbFileRecords @ 0x1C01525EC (NtfsFlushFcbFileRecords.c)
 *     NtfsQueryEaInfo @ 0x1C0152894 (NtfsQueryEaInfo.c)
 *     NtfsRemoveDataAttributes @ 0x1C0152DB4 (NtfsRemoveDataAttributes.c)
 *     NtfsQueryStreamsInfo @ 0x1C0154154 (NtfsQueryStreamsInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0157234 (NtfsGetAllocatedClustersCount.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C01578BC (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsLookupPrimaryLink @ 0x1C015BCE0 (NtfsLookupPrimaryLink.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C015DD38 (NtfsLoadSecurityDescriptor.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C015DF70 (NtfsDeleteObjectIdInternal.c)
 *     NtfsQueryCompressedFileSize @ 0x1C015EC94 (NtfsQueryCompressedFileSize.c)
 *     NtfsIsVolumeDirty @ 0x1C015F264 (NtfsIsVolumeDirty.c)
 *     NtfsGrowStandardInformation @ 0x1C016F8F0 (NtfsGrowStandardInformation.c)
 *     SplitFileRecord @ 0x1C0172298 (SplitFileRecord.c)
 *     NtfsSetFsLabelInfo @ 0x1C01760F8 (NtfsSetFsLabelInfo.c)
 *     NtfsAddToAttributeList @ 0x1C017627C (NtfsAddToAttributeList.c)
 *     NtfsResizeCorruptLog @ 0x1C0176BE0 (NtfsResizeCorruptLog.c)
 *     NtfsQueryLinksInfo @ 0x1C0176D24 (NtfsQueryLinksInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0178434 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsDeleteFromAttributeList @ 0x1C0178B74 (NtfsDeleteFromAttributeList.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0179EC8 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C017AA44 (TxfAddTxfDataAttributeInternal.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C017DC38 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0181EC4 (NtfsInitializeUpcaseInfo.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C0184EA4 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     NtfsUpgradeSecurity @ 0x1C018E2A4 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeExtendDirectory @ 0x1C018E6C4 (NtfsInitializeExtendDirectory.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018EC8C (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C018FE28 (NtfsInitializeDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0190270 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C0191288 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C0191A9C (NtfsCreateCorruptLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191EB0 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C0192848 (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C01945BC (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfDir @ 0x1C0194AF8 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C019558C (TxfInitializeRootDirScb.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0195834 (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTxfDataAttribute @ 0x1C0196830 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196A74 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTopsMetadataStream @ 0x1C0197808 (TxfReadTopsMetadataStream.c)
 *     NtOfsCreateIndex @ 0x1C019D77C (NtOfsCreateIndex.c)
 *     NtfsScanMftBitmap @ 0x1C01A36B8 (NtfsScanMftBitmap.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01A3E0C (NtfsUpdateVolumeInfo.c)
 *     NtfsGetVolumeInformation @ 0x1C01A4090 (NtfsGetVolumeInformation.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A44B0 (NtfsInitializeStorageReserve.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01A4D60 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01A5050 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsSetupUsnJournal @ 0x1C01A6000 (NtfsSetupUsnJournal.c)
 *     NtfsMoveAllocationRange @ 0x1C01E98B8 (NtfsMoveAllocationRange.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EA474 (MoveAttributeToOwnRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01EB264 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C01EB990 (NtfsCleanAttributeList.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01EC130 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EC890 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords @ 0x1C01EE6DC (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01EF25C (NtfsMergeFileRecords2.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F07BC (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01F1404 (NtfsRedoAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C01F17DC (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C01F20EC (NtfsScanFileMetadataUsage.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01F2588 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsZeroRangeInStream @ 0x1C01F2ABC (NtfsZeroRangeInStream.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F4844 (NtfsBlockMftRecordAllocation.c)
 *     NtfsRemoveReparsePoint @ 0x1C0204A70 (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0205FD0 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C02088B0 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C0209CB8 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsStreamRename @ 0x1C020E06C (NtfsStreamRename.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C020FBC4 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsChangeVolumeSize @ 0x1C02104A4 (NtfsChangeVolumeSize.c)
 *     NtfsLookupLcnWorker @ 0x1C0217DE0 (NtfsLookupLcnWorker.c)
 *     NtfsQueryBadRanges @ 0x1C021A4EC (NtfsQueryBadRanges.c)
 *     NtfsRearrangeFile @ 0x1C021EAA8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1C0220284 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C02227E0 (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C02245B0 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C022803C (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C0228674 (NtfsShuffleFile.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022A670 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C0235348 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C0235C30 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C023928C (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C023A1D4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023BB78 (NtfsSetReparsePointInternal.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C023FBB0 (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0241B8C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0243BF8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0244D88 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C02459B8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0246800 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0255F98 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1C0256DE0 (TxfCreateBackupAttr.c)
 *     TxfGetBackupFcb @ 0x1C0258698 (TxfGetBackupFcb.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0259208 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025A1D0 (TxfPrepareToMoveAttribute.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C025F5C4 (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenNamedAttribute @ 0x1C0260A40 (TxfOpenNamedAttribute.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0268F04 (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C026A628 (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C026FD14 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0270E78 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0271790 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02724FC (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0273B38 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C027563C (TxfResolveShortNameConflict.c)
 *     TxfUndoCreateAttr @ 0x1C027A32C (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C027BAD0 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C027D1B4 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnWorker @ 0x1C027F000 (NtfsDeleteUsnWorker.c)
 *     NtOfsDeleteAttribute @ 0x1C027F430 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C0280594 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9850 (NtfsLookupExternalAttribute.c)
 *     NtfsReadFileRecord @ 0x1C00DD430 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00DD5E0 (NtfsFindInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011328C (NtfsCreateInternalAttributeStream.c)
 *     NtfsMapStream @ 0x1C01187E0 (NtfsMapStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C02329C0 (NtfsRaiseFsLimitationStatusInternal.c)
 */

char __fastcall NtfsLookupInFileRecord(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        unsigned int a4,
        PCUNICODE_STRING ConstantNameB,
        _QWORD *a6,
        char a7,
        void *a8,
        int a9,
        __int64 a10)
{
  unsigned __int64 *v10; // rbx
  char v11; // r10
  __int64 v16; // rax
  unsigned __int64 v17; // r15
  _DWORD *v18; // rdi
  unsigned __int64 v19; // r8
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rcx
  unsigned __int64 v24; // rdx
  unsigned __int64 *v25; // r13
  unsigned __int64 *v26; // r14
  unsigned int v27; // edx
  unsigned __int64 v28; // rax
  void *v29; // rcx
  __int64 Scb; // rcx
  __int64 v31; // r9
  __int64 v32; // rsi
  __int64 v33; // rsi
  void *Source1; // [rsp+38h] [rbp-70h]
  __int64 v35; // [rsp+50h] [rbp-58h] BYREF
  __int64 v36; // [rsp+58h] [rbp-50h] BYREF
  __int64 v37; // [rsp+60h] [rbp-48h] BYREF
  __int128 v38; // [rsp+68h] [rbp-40h] BYREF

  v10 = (unsigned __int64 *)a10;
  v11 = 0;
  v16 = *(_QWORD *)(a10 + 16);
  if ( !v16 || (v11 = *(_BYTE *)(a10 + 25)) != 0 )
  {
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    if ( v11 )
    {
      v18 = *(_DWORD **)a10;
      v19 = *(_QWORD *)(a10 + 8);
      v17 = (unsigned __int64)v18;
      v36 = v19;
      v20 = (__int64)v18;
      *(_BYTE *)(a10 + 25) = 0;
      v35 = v16;
    }
    else
    {
      NtfsReadFileRecord(a1, *(_QWORD *)(a10 + 80), (__int64)&v35, (__int64)&v36, (__int64)&v37);
      v17 = v37;
      v18 = (_DWORD *)v37;
      v19 = v36;
      v20 = v37;
      v10[2] = v35;
      v10[1] = v19;
      v10[5] = 0LL;
      v10[6] = 0LL;
    }
    if ( !a3 || *a3 == *(_DWORD *)(a2 + 8) || a4 != 16 || *v18 != 16 )
    {
      v21 = *(_DWORD *)v17;
      if ( *(_DWORD *)v17 <= 0x20u )
      {
        while ( 1 )
        {
          v22 = *(unsigned int *)(v17 + 4);
          if ( !(_DWORD)v22 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218098, a4, a2 + 8, a2, 0);
            NtfsAttachRepairInfoPriv(a1, 256, v17, (_LIST_ENTRY *)0x4F000353F2LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218098LL);
            NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218098LL);
          }
          if ( v21 == 32 )
            break;
          v17 = v20 + v22;
          v20 = v17;
          if ( v17 < v19 || v17 >= v19 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
          {
            v33 = a2 + 8;
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218176, a4, v33, 0LL, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035440LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218176LL);
            NtfsRaiseStatusInternal(a1, -1073741566, v33, 0, 218176LL);
          }
          v21 = *(_DWORD *)v17;
          if ( *(_DWORD *)v17 > 0x20u )
            goto LABEL_12;
        }
        *v10 = v17;
        if ( a4 == 32 )
          return 1;
        v10[6] = v17;
        v38 = 0LL;
        LOBYTE(a10) = 0;
        v25 = v10 + 5;
        v26 = v10 + 7;
        if ( *(_BYTE *)(v17 + 8) )
        {
          LOWORD(v38) = 2 * *(unsigned __int8 *)(v17 + 9);
          WORD1(v38) = v38;
          *((_QWORD *)&v38 + 1) = v17 + *(unsigned __int16 *)(v17 + 10);
          Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v17, (unsigned int)&v38, 0, 0LL, (__int64)&a10);
          v37 = Scb;
          if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
            NtfsUpdateScbFromAttribute(a1, Scb, v17);
          NtfsCreateInternalAttributeStream(a1, (__int64)L"&(", 0LL);
          v31 = *(unsigned int *)(v17 + 48);
          if ( (unsigned int)v31 > 0x40000 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 201035LL);
            NtfsRaiseFsLimitationStatusInternal(3, a1, a2, *(_QWORD *)(v17 + 48), 201035LL);
            __debugbreak();
          }
          NtfsMapStream(a1, v37, 0LL, v31, v10 + 5, v10 + 7);
          v27 = *(_DWORD *)(v17 + 48);
        }
        else
        {
          *v26 = v17 + *(unsigned __int16 *)(v17 + 20);
          v27 = *(_DWORD *)(v17 + 16);
          *v25 = v10[2];
          v10[2] = 0LL;
        }
        v28 = *v26 + v27;
        v10[4] = *v26;
        v10[8] = v28;
        if ( *(_BYTE *)(v17 + 8) )
        {
          v10[9] = *v25;
          *v25 = v10[2];
        }
        else
        {
          v29 = (void *)v10[2];
          if ( !v29 )
          {
LABEL_33:
            LODWORD(Source1) = a9;
            return NtfsLookupExternalAttribute(a1, a2, a4, ConstantNameB, a6, a7, a8, (size_t)Source1, (__int64)v10);
          }
          CcUnpinData(v29);
        }
        v10[2] = 0LL;
        goto LABEL_33;
      }
LABEL_12:
      if ( a4 && (a4 != 16 || *v18 != 16) )
        return NtfsFindInFileRecord(a1, a2, (int)v18, (int)v10, a4, ConstantNameB, a7, a8, a9, 0LL);
    }
LABEL_23:
    *v10 = (unsigned __int64)v18;
    return 1;
  }
  v18 = *(_DWORD **)a10;
  if ( !*(_BYTE *)(a10 + 24) )
    v18 = (_DWORD *)((char *)v18 + (unsigned int)v18[1]);
  v24 = *(_QWORD *)(a10 + 8);
  if ( (unsigned __int64)v18 < v24 || (unsigned __int64)v18 >= v24 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
  {
    v32 = a2 + 8;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218204, a4, v32, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA80003545CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218204LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v32, 0, 218204LL);
  }
  *(_BYTE *)(a10 + 24) = 0;
  if ( *v18 != -1 )
  {
    if ( !v18[1] )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218219, a4, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, (__int64)v18, (_LIST_ENTRY *)0x500003546BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218219LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218219LL);
    }
    if ( !a4 )
      goto LABEL_23;
    return NtfsFindInFileRecord(a1, a2, (int)v18, (int)v10, a4, ConstantNameB, a7, a8, a9, 0LL);
  }
  return 0;
}
