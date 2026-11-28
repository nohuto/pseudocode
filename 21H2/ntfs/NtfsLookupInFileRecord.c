/*
 * XREFs of NtfsLookupInFileRecord @ 0x1C00E9DA0
 * Callers:
 *     NtfsResidentWrite @ 0x1C0001F90 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0002500 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0005010 (NtfsLookupRealAllocationInternal.c)
 *     NtfsNonCachedResidentRead @ 0x1C0007168 (NtfsNonCachedResidentRead.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002EBD4 (NtfsUpgradeFileSecurity.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C002F350 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0031014 (NtfsSetVolumeInformationFlags.c)
 *     NtfsUpdateFcbAndScb @ 0x1C00538C4 (NtfsUpdateFcbAndScb.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0053D24 (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfOverwriteAttribute @ 0x1C0056D34 (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C005969C (TxfClearTxfDataAttribute.c)
 *     TxfResetRm @ 0x1C005A804 (TxfResetRm.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00CC870 (NtfsQueryFileLayoutWorker.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00CD1F0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsDefragFileInternal @ 0x1C00CF404 (NtfsDefragFileInternal.c)
 *     NtfsGetRetrievalPointers @ 0x1C00D1964 (NtfsGetRetrievalPointers.c)
 *     NtfsSetShortNameInfo @ 0x1C00D20E4 (NtfsSetShortNameInfo.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D33FC (NtfsUpdateFileNameFlags.c)
 *     NtfsFindNameViaFlags @ 0x1C00D38C4 (NtfsFindNameViaFlags.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C00D3B6C (NtfsQueryAlternateNameInfo.c)
 *     NtfsAddSparseAllocation @ 0x1C00D4824 (NtfsAddSparseAllocation.c)
 *     DeleteIndexBuffer @ 0x1C00D4F48 (DeleteIndexBuffer.c)
 *     NtfsSetAllocationInfo @ 0x1C00D52A4 (NtfsSetAllocationInfo.c)
 *     PushIndexRoot @ 0x1C00D69C0 (PushIndexRoot.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00D807C (NtfsUpdateRecordAllocationContext.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00D89AC (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00D8D24 (NtfsDeleteAllocationInternal.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C00D99C8 (NtfsUpdateFileRecordUsn.c)
 *     NtOfsSetLength @ 0x1C00DA524 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C00DADD8 (NtOfsPutData.c)
 *     NtfsConvertToNonresident @ 0x1C00DB4F4 (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DC5FC (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAllocation @ 0x1C00DD1E4 (NtfsAddAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DED2C (NtfsAddAttributeAllocation.c)
 *     FindMoveableIndexRoot @ 0x1C00E2AD0 (FindMoveableIndexRoot.c)
 *     NtfsQueryDirectory @ 0x1C00E31E0 (NtfsQueryDirectory.c)
 *     NtfsWalkUpTree @ 0x1C00E6550 (NtfsWalkUpTree.c)
 *     FindFirstIndexEntry @ 0x1C00E7280 (FindFirstIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00E87F0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsDeleteFile @ 0x1C00EB8A0 (NtfsDeleteFile.c)
 *     NtfsUpdateStandardInformation @ 0x1C00ECFF0 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F0940 (NtfsSetEndOfFileInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F2600 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F2C10 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00F31E0 (NtfsUpdateFileNameInParent.c)
 *     NtfsReadUsnWorker @ 0x1C00FBEF0 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C00FC35C (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C00FCA30 (NtfsPrefetchFile.c)
 *     NtfsOpenFile @ 0x1C01007E0 (NtfsOpenFile.c)
 *     NtfsQueryStandardInfo @ 0x1C01032D8 (NtfsQueryStandardInfo.c)
 *     NtfsGetReparsePointValue @ 0x1C01100C0 (NtfsGetReparsePointValue.c)
 *     NtfsReallocateRange @ 0x1C0113510 (NtfsReallocateRange.c)
 *     NtfsDeallocateMftRecord @ 0x1C011810C (NtfsDeallocateMftRecord.c)
 *     NtfsAllocateMftRecord @ 0x1C011F4F4 (NtfsAllocateMftRecord.c)
 *     NtfsAddNameToParent @ 0x1C0121364 (NtfsAddNameToParent.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0121DC0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttribute @ 0x1C012251C (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0128B60 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0136E68 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C0137784 (NtfsRenameLinkInDir.c)
 *     NtfsGetAttributeListSize @ 0x1C01380E0 (NtfsGetAttributeListSize.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0138308 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C0138708 (NtfsRemoveLink.c)
 *     NtfsGetObjectIdInternal @ 0x1C013C55C (NtfsGetObjectIdInternal.c)
 *     NtfsModifySecurity @ 0x1C013CD24 (NtfsModifySecurity.c)
 *     NtfsMoveQuotaOwner @ 0x1C013D344 (NtfsMoveQuotaOwner.c)
 *     NtfsSetObjectIdInternal @ 0x1C013D3B0 (NtfsSetObjectIdInternal.c)
 *     NtfsCommonSetEa @ 0x1C013F670 (NtfsCommonSetEa.c)
 *     NtfsReplaceFileEas @ 0x1C0140A98 (NtfsReplaceFileEas.c)
 *     NtfsRemoveDataAttributes @ 0x1C01411B0 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceAttribute @ 0x1C0141984 (NtfsReplaceAttribute.c)
 *     NtfsOverwriteAttr @ 0x1C01425C0 (NtfsOverwriteAttr.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0143814 (NtfsIsSparseStreamRemaining.c)
 *     NtfsPurgeKernelEA @ 0x1C0143AD0 (NtfsPurgeKernelEA.c)
 *     NtfsChangeAttributeCompression @ 0x1C014A554 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C014AE24 (NtfsSetTotalAllocatedField.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C014D5E0 (NtfsGetPurgeKernelEAState.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C014DAB0 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsLookupEasOnFile @ 0x1C014ECB0 (NtfsLookupEasOnFile.c)
 *     NtfsMapExistingEas @ 0x1C014F280 (NtfsMapExistingEas.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0151944 (NtfsGetAllocatedClustersCount.c)
 *     NtfsUpdateNormalizedName @ 0x1C01550D0 (NtfsUpdateNormalizedName.c)
 *     NtfsIsFileDeleteable @ 0x1C0156F88 (NtfsIsFileDeleteable.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C01576F8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsFlushFcbFileRecords @ 0x1C01586B4 (NtfsFlushFcbFileRecords.c)
 *     NtfsQueryEaInfo @ 0x1C0158DB4 (NtfsQueryEaInfo.c)
 *     NtfsQueryStreamsInfo @ 0x1C015ACA4 (NtfsQueryStreamsInfo.c)
 *     NtfsLookupPrimaryLink @ 0x1C015D8D4 (NtfsLookupPrimaryLink.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0160548 (NtfsLoadSecurityDescriptor.c)
 *     NtfsNameIsStillPresent @ 0x1C0160598 (NtfsNameIsStillPresent.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C01609B0 (NtfsDeleteObjectIdInternal.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0161664 (NtfsQueryCompressedFileSize.c)
 *     NtfsIsVolumeDirty @ 0x1C0161EF8 (NtfsIsVolumeDirty.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01718D0 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C017244C (TxfAddTxfDataAttributeInternal.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0175638 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsGrowStandardInformation @ 0x1C0178C00 (NtfsGrowStandardInformation.c)
 *     SplitFileRecord @ 0x1C017B9E4 (SplitFileRecord.c)
 *     NtfsSetFsLabelInfo @ 0x1C0183828 (NtfsSetFsLabelInfo.c)
 *     NtfsAddToAttributeList @ 0x1C01839AC (NtfsAddToAttributeList.c)
 *     NtfsResizeCorruptLog @ 0x1C0184470 (NtfsResizeCorruptLog.c)
 *     NtfsQueryLinksInfo @ 0x1C01845B4 (NtfsQueryLinksInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0185888 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsDeleteFromAttributeList @ 0x1C0185FC4 (NtfsDeleteFromAttributeList.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0187124 (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTxfDataAttribute @ 0x1C0188120 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0188364 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTopsMetadataStream @ 0x1C01890F8 (TxfReadTopsMetadataStream.c)
 *     NtfsInitializeExtendDirectory @ 0x1C018D1F8 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C018D7C0 (NtfsUpgradeSecurity.c)
 *     TxfInitializeRootDirScb @ 0x1C018DBE0 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018E2A8 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C018E61C (TxfInitializeTxfDir.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018F0B0 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C018F300 (NtfsInitializeDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C01903EC (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C0190C00 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191014 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C01919AC (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C0193720 (NtOfsCreateAttributeEx.c)
 *     NtOfsCreateIndex @ 0x1C0195730 (NtOfsCreateIndex.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C019A6B0 (NtfsInitializeUpcaseInfo.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C019D690 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsScanMftBitmap @ 0x1C01ACB48 (NtfsScanMftBitmap.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01AD29C (NtfsUpdateVolumeInfo.c)
 *     NtfsGetVolumeInformation @ 0x1C01AD520 (NtfsGetVolumeInformation.c)
 *     NtfsInitializeStorageReserve @ 0x1C01AD9E0 (NtfsInitializeStorageReserve.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01AE290 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01AE580 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsSetupUsnJournal @ 0x1C01B04A0 (NtfsSetupUsnJournal.c)
 *     NtfsMoveAllocationRange @ 0x1C01ED228 (NtfsMoveAllocationRange.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EDDE4 (MoveAttributeToOwnRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01EEBD4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C01EF300 (NtfsCleanAttributeList.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01EFC70 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F03D0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords @ 0x1C01F2270 (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F2DF0 (NtfsMergeFileRecords2.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F4350 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01F4F98 (NtfsRedoAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C01F5370 (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C01F5C80 (NtfsScanFileMetadataUsage.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01F619C (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsZeroRangeInStream @ 0x1C01F66D0 (NtfsZeroRangeInStream.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F8458 (NtfsBlockMftRecordAllocation.c)
 *     NtfsRemoveReparsePoint @ 0x1C0208620 (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C020C460 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020D868 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsStreamRename @ 0x1C0211CE4 (NtfsStreamRename.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C021383C (NtfsAddLinkInformationToBuffer.c)
 *     NtfsChangeVolumeSize @ 0x1C021411C (NtfsChangeVolumeSize.c)
 *     NtfsLookupLcnWorker @ 0x1C021BA60 (NtfsLookupLcnWorker.c)
 *     NtfsQueryBadRanges @ 0x1C021E204 (NtfsQueryBadRanges.c)
 *     NtfsRearrangeFile @ 0x1C02227B8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1C0223F94 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C02264F0 (NtfsScrubDataInternal.c)
 *     NtfsSetEncryption @ 0x1C0228408 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C022BE94 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C022C4CC (NtfsShuffleFile.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022E4C8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C02391A8 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C0239AE0 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C023D3C8 (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C023E4B4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023FEE8 (NtfsSetReparsePointInternal.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C0244430 (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0246460 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C02484CC (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C024965C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C024A28C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C024B0D4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C025ADD8 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1C025BC20 (TxfCreateBackupAttr.c)
 *     TxfGetBackupFcb @ 0x1C025D4D8 (TxfGetBackupFcb.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025E048 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025F050 (TxfPrepareToMoveAttribute.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C0264444 (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenNamedAttribute @ 0x1C02658C0 (TxfOpenNamedAttribute.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026DD84 (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C026F4A8 (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C0274BF0 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0275D54 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C027666C (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02773D8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0278A14 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C027A518 (TxfResolveShortNameConflict.c)
 *     TxfUndoCreateAttr @ 0x1C027F208 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C02809AC (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0282090 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnWorker @ 0x1C0283ED0 (NtfsDeleteUsnWorker.c)
 *     NtOfsDeleteAttribute @ 0x1C0284300 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C0285490 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_1183725882__private_IsEnabledDeviceUsage @ 0x1C0033D58 (Feature_1183725882__private_IsEnabledDeviceUsage.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadFileRecord @ 0x1C00EA4C0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00EA670 (NtfsFindInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsMapStream @ 0x1C011538C (NtfsMapStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C0236810 (NtfsRaiseFsLimitationStatusInternal.c)
 */

char __fastcall NtfsLookupInFileRecord(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        int a4,
        PCUNICODE_STRING a5,
        __int64 a6,
        char a7,
        void *a8,
        int Size,
        __int64 a10)
{
  unsigned __int64 *v10; // rdi
  char v12; // al
  int v13; // r13d
  __int64 v16; // rcx
  _DWORD *v17; // rbx
  unsigned __int64 v18; // rdx
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // r14
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rcx
  unsigned __int64 *v25; // r15
  unsigned int v26; // ecx
  __int64 Scb; // r13
  __int64 v28; // r9
  unsigned __int64 v29; // rbx
  unsigned __int64 v30; // r15
  bool i; // zf
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  void *v34; // rcx
  __int64 v35; // rbp
  __int64 v36; // rbp
  int ConstantNameB; // [rsp+28h] [rbp-80h]
  char v38; // [rsp+30h] [rbp-78h]
  void *Source1; // [rsp+38h] [rbp-70h]
  __int64 v40; // [rsp+50h] [rbp-58h] BYREF
  __int64 v41; // [rsp+58h] [rbp-50h] BYREF
  __int64 v42; // [rsp+60h] [rbp-48h] BYREF
  __int128 v43; // [rsp+68h] [rbp-40h] BYREF

  v10 = (unsigned __int64 *)a10;
  v12 = 0;
  v13 = a4;
  v16 = *(_QWORD *)(a10 + 16);
  if ( v16 )
  {
    v12 = *(_BYTE *)(a10 + 25);
    if ( !v12 )
    {
      v17 = *(_DWORD **)a10;
      if ( !*(_BYTE *)(a10 + 24) )
        v17 = (_DWORD *)((char *)v17 + (unsigned int)v17[1]);
      v18 = *(_QWORD *)(a10 + 8);
      if ( (unsigned __int64)v17 < v18 || (unsigned __int64)v17 >= v18 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
      {
        v35 = a2 + 8;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218398, a4, v35, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA80003551ELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218398LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v35, 0, 218398LL);
      }
      *(_BYTE *)(a10 + 24) = 0;
      if ( *v17 == -1 )
        return 0;
      if ( !v17[1] )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218413, a4, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, (__int64)v17, (_LIST_ENTRY *)0x500003552DLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218413LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218413LL);
      }
      if ( !a4 )
        goto LABEL_11;
      return NtfsFindInFileRecord(a1, a2, (int)v17, (int)v10, v13, a5, a7, a8, Size, 0LL);
    }
  }
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  if ( v12 )
  {
    v17 = *(_DWORD **)a10;
    v20 = *(_QWORD *)(a10 + 8);
    v21 = (unsigned __int64)v17;
    v41 = v20;
    v22 = (__int64)v17;
    *(_BYTE *)(a10 + 25) = 0;
    v40 = v16;
  }
  else
  {
    NtfsReadFileRecord(a1, *(_QWORD *)(a10 + 80), (__int64)&v40, (__int64)&v41, (__int64)&v42);
    v21 = v42;
    v17 = (_DWORD *)v42;
    v20 = v41;
    v22 = v42;
    v10[2] = v40;
    v10[1] = v20;
    v10[5] = 0LL;
    v10[6] = 0LL;
  }
  if ( a3 && *a3 != *(_DWORD *)(a2 + 8) && v13 == 16 && *v17 == 16 )
  {
LABEL_11:
    *v10 = (unsigned __int64)v17;
    return 1;
  }
  v23 = *(_DWORD *)v21;
  if ( *(_DWORD *)v21 > 0x20u )
  {
LABEL_26:
    if ( v13 && (v13 != 16 || *v17 != 16) )
      return NtfsFindInFileRecord(a1, a2, (int)v17, (int)v10, v13, a5, a7, a8, Size, 0LL);
    goto LABEL_11;
  }
  while ( 1 )
  {
    v24 = *(unsigned int *)(v21 + 4);
    if ( !(_DWORD)v24 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218277, a4, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v21, (_LIST_ENTRY *)0x4F000354A5LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218277LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218277LL);
    }
    if ( v23 == 32 )
      break;
    v21 = v22 + v24;
    v22 = v21;
    if ( v21 < v20 || v21 >= v20 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
    {
      v36 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218370, a4, v36, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035502LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218370LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v36, 0, 218370LL);
    }
    v23 = *(_DWORD *)v21;
    if ( *(_DWORD *)v21 > 0x20u )
      goto LABEL_26;
  }
  *v10 = v21;
  if ( v13 == 32 )
    return 1;
  v10[6] = v21;
  v43 = 0LL;
  LOBYTE(a10) = 0;
  v25 = v10 + 7;
  if ( *(_BYTE *)(v21 + 8) )
  {
    LOWORD(v43) = 2 * *(unsigned __int8 *)(v21 + 9);
    WORD1(v43) = v43;
    *((_QWORD *)&v43 + 1) = v21 + *(unsigned __int16 *)(v21 + 10);
    Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v21, (unsigned int)&v43, 0, 0LL, (__int64)&a10);
    if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, Scb, v21);
    NtfsCreateInternalAttributeStream(a1, (__int64)L"&(", 0LL);
    v28 = *(unsigned int *)(v21 + 48);
    if ( (unsigned int)v28 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 201056LL);
      NtfsRaiseFsLimitationStatusInternal(3, a1, a2, *(_QWORD *)(v21 + 48), 201056LL, ConstantNameB, v38);
      __debugbreak();
    }
    NtfsMapStream(a1, Scb, 0LL, v28, v10 + 5, v10 + 7);
    v26 = *(_DWORD *)(v21 + 48);
    v13 = a4;
  }
  else
  {
    *v25 = v21 + *(unsigned __int16 *)(v21 + 20);
    v26 = *(_DWORD *)(v21 + 16);
    v10[5] = v10[2];
    v10[2] = 0LL;
  }
  v29 = *v25;
  v30 = *v25 + v26;
  v10[4] = v29;
  v10[8] = v30;
  for ( i = v29 == v30; v29 < v30; i = v29 == v30 )
  {
    if ( (unsigned int)Feature_1183725882__private_IsEnabledDeviceUsage() )
    {
      if ( (unsigned int)(v30 - v29) < 0x1A )
        goto LABEL_72;
      v32 = *(unsigned __int16 *)(v29 + 4);
      if ( v32 != ((v32 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
        || (unsigned int)v32 < 0x1A
        || *(_BYTE *)(v29 + 7) != 26
        || ((2LL * *(unsigned __int8 *)(v29 + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL) > v32 )
      {
        goto LABEL_72;
      }
    }
    else
    {
      v33 = *(unsigned __int16 *)(v29 + 4);
      if ( (unsigned int)v33 < 0x1A
        || *(_BYTE *)(v29 + 7) != 26
        || 2 * (unsigned __int64)*(unsigned __int8 *)(v29 + 6) + 26 > v33 )
      {
        goto LABEL_72;
      }
      LOWORD(v32) = *(_WORD *)(v29 + 4);
    }
    v29 += (unsigned __int16)v32;
  }
  if ( !i )
  {
LABEL_72:
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218326, a4, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x215000354D6LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218326LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218326LL);
  }
  if ( *(_BYTE *)(v21 + 8) )
  {
    v10[9] = v10[5];
    v10[5] = v10[2];
LABEL_55:
    v10[2] = 0LL;
    goto LABEL_56;
  }
  v34 = (void *)v10[2];
  if ( v34 )
  {
    CcUnpinData(v34);
    goto LABEL_55;
  }
LABEL_56:
  LODWORD(Source1) = Size;
  return NtfsLookupExternalAttribute(a1, a2, v13, a5, a6, a7, a8, (size_t)Source1, (__int64)v10);
}
