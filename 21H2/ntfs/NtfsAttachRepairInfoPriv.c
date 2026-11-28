/*
 * XREFs of NtfsAttachRepairInfoPriv @ 0x1C0050A90
 * Callers:
 *     NtfsResidentWrite @ 0x1C0001F90 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0002500 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsCheckIndexEntryFileReference @ 0x1C0002ED0 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0003F30 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0005010 (NtfsLookupRealAllocationInternal.c)
 *     NtfsNonCachedResidentRead @ 0x1C0007168 (NtfsNonCachedResidentRead.c)
 *     NtfsSendUnusedClustersHint @ 0x1C000FB20 (NtfsSendUnusedClustersHint.c)
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     NtfsPlanComplexIoRuns @ 0x1C002561C (NtfsPlanComplexIoRuns.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0026688 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsFixDataError @ 0x1C002A030 (NtfsFixDataError.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C002F350 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsIsTransactionCommitted @ 0x1C0035B98 (NtfsIsTransactionCommitted.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C00430B4 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsInitiateRepair @ 0x1C0051348 (NtfsInitiateRepair.c)
 *     TxfOverwriteAttribute @ 0x1C0056D34 (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C005969C (TxfClearTxfDataAttribute.c)
 *     NtfsDefragFileInternal @ 0x1C00CF404 (NtfsDefragFileInternal.c)
 *     NtfsGetVolumeBitmap @ 0x1C00D11D8 (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00D1964 (NtfsGetRetrievalPointers.c)
 *     NtfsSetShortNameInfo @ 0x1C00D20E4 (NtfsSetShortNameInfo.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D33FC (NtfsUpdateFileNameFlags.c)
 *     NtfsFindNameViaFlags @ 0x1C00D38C4 (NtfsFindNameViaFlags.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C00D3E18 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsAddSparseAllocation @ 0x1C00D4824 (NtfsAddSparseAllocation.c)
 *     DeleteIndexBuffer @ 0x1C00D4F48 (DeleteIndexBuffer.c)
 *     NtfsSetAllocationInfo @ 0x1C00D52A4 (NtfsSetAllocationInfo.c)
 *     PushIndexRoot @ 0x1C00D69C0 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C00D70B0 (InsertWithBufferSplit.c)
 *     NtfsPreparePinWriteStream @ 0x1C00D7FF4 (NtfsPreparePinWriteStream.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C00D807C (NtfsUpdateRecordAllocationContext.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00D89AC (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00D8D24 (NtfsDeleteAllocationInternal.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C00D99C8 (NtfsUpdateFileRecordUsn.c)
 *     NtOfsSetLength @ 0x1C00DA524 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C00DADD8 (NtOfsPutData.c)
 *     NtfsConvertToNonresident @ 0x1C00DB4F4 (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DC5FC (NtfsCreateAttributeWithAllocation.c)
 *     InsertSimpleRoot @ 0x1C00DCCF4 (InsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C00DD090 (NtfsRestartChangeAttributeSize.c)
 *     NtfsAddAllocation @ 0x1C00DD1E4 (NtfsAddAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     PruneIndex @ 0x1C00DE1A0 (PruneIndex.c)
 *     NtfsGetHighestVcn @ 0x1C00DE350 (NtfsGetHighestVcn.c)
 *     DeleteFromIndex @ 0x1C00DE400 (DeleteFromIndex.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DED2C (NtfsAddAttributeAllocation.c)
 *     NtfsPinMappedData @ 0x1C00E0778 (NtfsPinMappedData.c)
 *     NtfsDeleteIndexEntry @ 0x1C00E07F0 (NtfsDeleteIndexEntry.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00E0CB8 (NtfsRestartIndexEnumeration.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00E2BF0 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry @ 0x1C00E6110 (FindNextIndexEntry.c)
 *     NtfsWalkUpTree @ 0x1C00E6550 (NtfsWalkUpTree.c)
 *     FindFirstIndexEntry @ 0x1C00E7280 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00E7710 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x1C00E7C60 (ReadIndexBuffer.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00E87F0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00EA4C0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00EA670 (NtfsFindInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00EA890 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00EADC0 (NtfsCheckFileRecord.c)
 *     NtfsDeleteFile @ 0x1C00EB8A0 (NtfsDeleteFile.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsUpdateStandardInformation @ 0x1C00ECFF0 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F0940 (NtfsSetEndOfFileInfo.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F2600 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F2C10 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00F31E0 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00F3C40 (NtfsUpdateFileNameInIndex.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsBuildMappingPairs @ 0x1C00F6AB4 (NtfsBuildMappingPairs.c)
 *     NtfsReadUsnWorker @ 0x1C00FBEF0 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C00FC35C (NtfsGetReparsePoint.c)
 *     NtfsOpenFile @ 0x1C01007E0 (NtfsOpenFile.c)
 *     NtfsCreateLcb @ 0x1C0101FE0 (NtfsCreateLcb.c)
 *     NtfsQueryStandardInfo @ 0x1C01032D8 (NtfsQueryStandardInfo.c)
 *     NtfsGetReparsePointValue @ 0x1C01100C0 (NtfsGetReparsePointValue.c)
 *     NtfsReallocateRange @ 0x1C0113510 (NtfsReallocateRange.c)
 *     NtfsMapStream @ 0x1C011538C (NtfsMapStream.c)
 *     NtfsAddCachedRun @ 0x1C0115E04 (NtfsAddCachedRun.c)
 *     NtfsDeallocateMftRecord @ 0x1C011810C (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C0118580 (NtfsDeallocateRecord.c)
 *     NtfsAllocateBitmapRun @ 0x1C011919C (NtfsAllocateBitmapRun.c)
 *     NtfsPinStream @ 0x1C0119910 (NtfsPinStream.c)
 *     NtfsPinMftRecord @ 0x1C011AC5C (NtfsPinMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C011B0DC (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsAllocateMftRecord @ 0x1C011F4F4 (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C011F760 (NtfsAllocateRecord.c)
 *     NtfsAddNameToParent @ 0x1C0121364 (NtfsAddNameToParent.c)
 *     NtfsAddIndexEntry @ 0x1C0121828 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0121DC0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttribute @ 0x1C012251C (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0127C30 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0128B60 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0136E68 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C0137784 (NtfsRenameLinkInDir.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0138308 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C0138708 (NtfsRemoveLink.c)
 *     NtfsMoveQuotaOwner @ 0x1C013D344 (NtfsMoveQuotaOwner.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C013DE3C (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsReplaceAttribute @ 0x1C0141984 (NtfsReplaceAttribute.c)
 *     NtfsOverwriteAttr @ 0x1C01425C0 (NtfsOverwriteAttr.c)
 *     NtfsFileLevelTrim @ 0x1C0148988 (NtfsFileLevelTrim.c)
 *     NtfsChangeAttributeCompression @ 0x1C014A554 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C014AE24 (NtfsSetTotalAllocatedField.c)
 *     NtfsMapExistingEas @ 0x1C014F280 (NtfsMapExistingEas.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0151944 (NtfsGetAllocatedClustersCount.c)
 *     NtfsUpdateNormalizedName @ 0x1C01550D0 (NtfsUpdateNormalizedName.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C01576F8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsFlushFcbFileRecords @ 0x1C01586B4 (NtfsFlushFcbFileRecords.c)
 *     NtfsLookupPrimaryLink @ 0x1C015D8D4 (NtfsLookupPrimaryLink.c)
 *     NtfsNameIsStillPresent @ 0x1C0160598 (NtfsNameIsStillPresent.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0161664 (NtfsQueryCompressedFileSize.c)
 *     NtfsIsVolumeDirty @ 0x1C0161EF8 (NtfsIsVolumeDirty.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C017244C (TxfAddTxfDataAttributeInternal.c)
 *     NtfsGrowStandardInformation @ 0x1C0178C00 (NtfsGrowStandardInformation.c)
 *     SplitFileRecord @ 0x1C017B9E4 (SplitFileRecord.c)
 *     UpdateAttributeListEntry @ 0x1C017C25C (UpdateAttributeListEntry.c)
 *     NtfsAbortTransaction @ 0x1C017E770 (NtfsAbortTransaction.c)
 *     OpenAttributeForRestart @ 0x1C0182444 (OpenAttributeForRestart.c)
 *     PinAttributeForRestart @ 0x1C0182ED8 (PinAttributeForRestart.c)
 *     NtfsAddToAttributeList @ 0x1C01839AC (NtfsAddToAttributeList.c)
 *     NtfsResizeCorruptLog @ 0x1C0184470 (NtfsResizeCorruptLog.c)
 *     NtfsDeleteFromAttributeList @ 0x1C0185FC4 (NtfsDeleteFromAttributeList.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0187124 (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTxfDataAttribute @ 0x1C0188120 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0188364 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTopsMetadataStream @ 0x1C01890F8 (TxfReadTopsMetadataStream.c)
 *     NtfsInitializeExtendDirectory @ 0x1C018D1F8 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C018D7C0 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeRepairLog @ 0x1C01903EC (NtfsInitializeRepairLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191014 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C01919AC (TxfInitializeTopsStream.c)
 *     NtfsInitializeReparseFile @ 0x1C0194BDC (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurity @ 0x1C0195430 (NtfsInitializeSecurity.c)
 *     NtOfsFindLastRecord @ 0x1C0195A9C (NtOfsFindLastRecord.c)
 *     NtfsInitializeObjectIdFile @ 0x1C0196508 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeQuotaFile @ 0x1C01965A8 (NtfsInitializeQuotaFile.c)
 *     InitializeRestartState @ 0x1C0196894 (InitializeRestartState.c)
 *     NtfsOpenSystemFile @ 0x1C019E68C (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsScanMftBitmap @ 0x1C01ACB48 (NtfsScanMftBitmap.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01AE580 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsSetupUsnJournal @ 0x1C01B04A0 (NtfsSetupUsnJournal.c)
 *     NtfsMoveAllocationRange @ 0x1C01ED228 (NtfsMoveAllocationRange.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EDDE4 (MoveAttributeToOwnRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01EEBD4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C01EF300 (NtfsCleanAttributeList.c)
 *     NtfsCleanChildFileRecord @ 0x1C01EF88C (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01EFC70 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsMergeFileRecords @ 0x1C01F2270 (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F2DF0 (NtfsMergeFileRecords2.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F4350 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01F4F98 (NtfsRedoAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C01F5370 (NtfsRenameAttributePriv.c)
 *     NtfsScanForFreeInstance @ 0x1C01F5F48 (NtfsScanForFreeInstance.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01F619C (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsZeroRangeInStream @ 0x1C01F66D0 (NtfsZeroRangeInStream.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01F8120 (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F8458 (NtfsBlockMftRecordAllocation.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C01FC270 (NtfsZeroDaxRangeInternal.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1C0200DE4 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0200FD8 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x1C02011B8 (NtfsAttachRepairInfo_IndexSort.c)
 *     NtfsRemoveReparsePoint @ 0x1C0208620 (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C020C460 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020D868 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsStreamRename @ 0x1C0211CE4 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C021411C (NtfsChangeVolumeSize.c)
 *     NtfsQueryBadRanges @ 0x1C021E204 (NtfsQueryBadRanges.c)
 *     NtfsRearrangeFile @ 0x1C02227B8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1C0223F94 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C02264F0 (NtfsScrubDataInternal.c)
 *     NtfsSetBitmapBits @ 0x1C02273A0 (NtfsSetBitmapBits.c)
 *     NtfsSetEncryption @ 0x1C0228408 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C022BE94 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C022C4CC (NtfsShuffleFile.c)
 *     NtfsCleanDirectory @ 0x1C0231780 (NtfsCleanDirectory.c)
 *     NtfsCleanIndexBuffer @ 0x1C0231BC8 (NtfsCleanIndexBuffer.c)
 *     NtfsCleanIndexEntry @ 0x1C0231FEC (NtfsCleanIndexEntry.c)
 *     NtfsCleanIndexRoot @ 0x1C023240C (NtfsCleanIndexRoot.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C02391A8 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C0239AE0 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C023D3C8 (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C023E4B4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023FEE8 (NtfsSetReparsePointInternal.c)
 *     AnalysisPass @ 0x1C02411A4 (AnalysisPass.c)
 *     OpenAttributesForRestart @ 0x1C0241BC4 (OpenAttributesForRestart.c)
 *     PageUpdateAnalysis @ 0x1C024224C (PageUpdateAnalysis.c)
 *     ReadRestartTable @ 0x1C02426FC (ReadRestartTable.c)
 *     RedoPass @ 0x1C0242988 (RedoPass.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C0244430 (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0246460 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C024965C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C024A28C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C0253814 (NtfsVerifyAndFixMftBitmap.c)
 *     TxfCreateBackupAttr @ 0x1C025BC20 (TxfCreateBackupAttr.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025E048 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025F050 (TxfPrepareToMoveAttribute.c)
 *     TxfFsctlReadBackupInformation @ 0x1C02634A8 (TxfFsctlReadBackupInformation.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026DD84 (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C026F4A8 (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C0274BF0 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C027666C (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02773D8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0278A14 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C027A518 (TxfResolveShortNameConflict.c)
 *     TxfUndoMoveAttr @ 0x1C02809AC (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0282090 (TxfUndoRenameStream.c)
 * Callees:
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsConstructFilePath @ 0x1C004E858 (NtfsConstructFilePath.c)
 *     NtfsFreeRepairItem @ 0x1C0051020 (NtfsFreeRepairItem.c)
 */

char __fastcall NtfsAttachRepairInfoPriv(__int64 a1, int a2, __int64 a3, _LIST_ENTRY *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v9; // r10
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rbx
  struct _KEVENT *v14; // rdi
  __int64 v15; // r9
  __int16 v16; // ax
  struct _KTHREAD *v17; // rcx
  void *v18; // rcx
  __int64 v19; // rcx
  volatile signed __int32 *v20; // rcx
  char v22[8]; // [rsp+30h] [rbp-38h] BYREF
  struct _KEVENT *PoolWithTag; // [rsp+38h] [rbp-30h]
  _QWORD v24[2]; // [rsp+40h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  CurrentThread = (struct _KTHREAD *)&retaddr;
  PoolWithTag = 0LL;
  v9 = *(_QWORD *)(a1 + 360);
  if ( v9 )
  {
    if ( (v10 = *(_QWORD *)(a1 + 96),
          LODWORD(CurrentThread) = *(_DWORD *)(v10 + 5612),
          ((unsigned __int8)CurrentThread & 2) != 0)
      && (dword_1C0097350 & 0x4000) == 0
      || (a2 & 0x800) != 0 && (*(_BYTE *)(v9 + 2) & 2) == 0 )
    {
      LOWORD(CurrentThread) = *(_WORD *)(v9 + 2);
      if ( ((unsigned __int8)CurrentThread & 8) == 0 )
      {
        LOBYTE(CurrentThread) = (unsigned __int8)CurrentThread & 0x42;
        if ( (_BYTE)CurrentThread != 66 && *(_WORD *)(v9 + 24) >= 3u && (*(_DWORD *)(v10 + 4) & 0x10000000) != 0 )
        {
          CurrentThread = KeGetCurrentThread();
          v24[1] = CurrentThread;
          if ( *(struct _KTHREAD **)(v10 + 5576) != CurrentThread || (a2 & 0x10000) != 0 )
          {
            LODWORD(CurrentThread) = *(_DWORD *)(v10 + 24);
            if ( (char)CurrentThread >= 0 )
            {
              if ( !*(_DWORD *)(v10 + 276)
                || (LODWORD(CurrentThread) = *(_DWORD *)(v10 + 6484), ((unsigned __int8)CurrentThread & 2) == 0)
                || (CurrentThread = *(struct _KTHREAD **)(v10 + 6296)) == 0LL
                || (LODWORD(CurrentThread) = *((_DWORD *)CurrentThread + 34),
                    ((unsigned __int16)CurrentThread & 0x4000) == 0) )
              {
                if ( *(int *)(a1 + 20) >= 0 )
                {
                  if ( a3 )
                    v11 = *(unsigned __int8 *)(a3 + 9);
                  else
                    v11 = 0LL;
                  PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, v11 + 200, 0x4846744Eu);
                  memset(PoolWithTag, 0, v11 + 200);
                  _InterlockedIncrement((volatile signed __int32 *)&xmmword_1C00967E0);
                  v12 = *(_QWORD *)(a1 + 360);
                  if ( *(_WORD *)(v12 + 24) == 3 )
                    v13 = *(_QWORD *)(v12 + 32);
                  else
                    v13 = InvalidFileReference;
                  v24[0] = v13;
                  v14 = PoolWithTag;
                  KeInitializeEvent(PoolWithTag + 1, NotificationEvent, 0);
                  LODWORD(PoolWithTag->Header.WaitListHead.Blink) |= a2;
                  v14[2].Header.WaitListHead.Flink = (_LIST_ENTRY *)v13;
                  *(_OWORD *)&v14[4].Header.Lock = *(_OWORD *)(a1 + 360);
                  *(_OWORD *)(a1 + 360) = 0LL;
                  if ( a3 )
                  {
                    v14[3].Header.LockNV = *(_DWORD *)a3;
                    v16 = *(unsigned __int8 *)(a3 + 9);
                    if ( (_BYTE)v16 )
                    {
                      WORD1(v14[3].Header.WaitListHead.Flink) = v16;
                      LOWORD(v14[3].Header.WaitListHead.Flink) = v16;
                      v14[3].Header.WaitListHead.Blink = &v14[8].Header.WaitListHead;
                      memmove(
                        &v14[8].Header.WaitListHead,
                        (const void *)(a3 + *(unsigned __int16 *)(a3 + 10)),
                        *(unsigned __int8 *)(a3 + 9));
                    }
                  }
                  CurrentThread = *(struct _KTHREAD **)(a1 + 104);
                  if ( CurrentThread
                    && (v17 = (struct _KTHREAD *)*((_QWORD *)CurrentThread + 19)) != 0LL
                    && (LOBYTE(CurrentThread) = IoIsSystemThread(v17), !(_BYTE)CurrentThread) )
                  {
                    v18 = *(void **)(*(_QWORD *)(a1 + 104) + 152LL);
                    *(_QWORD *)&v14[6].Header.Lock = v18;
                    LOBYTE(CurrentThread) = ObfReferenceObject(v18);
                  }
                  else
                  {
                    *(_QWORD *)&v14[6].Header.Lock = 0LL;
                  }
                  v14[6].Header.WaitListHead.Flink = a4;
                  if ( v13 != InvalidFileReference )
                  {
                    v22[0] = 0;
                    LOBYTE(CurrentThread) = NtfsConstructFilePath(
                                              a1,
                                              (_UNICODE_STRING *)&v14[6].Header.WaitListHead.Blink,
                                              v24,
                                              v15,
                                              v22);
                    if ( (_BYTE)CurrentThread )
                    {
                      if ( v22[0] )
                        LODWORD(v14->Header.WaitListHead.Blink) |= 0x2000u;
                    }
                  }
                  v19 = *(_QWORD *)(a1 + 376);
                  if ( v19 && (v19 & 2) != 0 )
                  {
                    v20 = (volatile signed __int32 *)(v19 & 0xFFFFFFFFFFFFFFFCuLL);
                    LODWORD(CurrentThread) = _InterlockedCompareExchange(v20 + 5, 0, 1);
                    if ( !(_DWORD)CurrentThread )
                      LOBYTE(CurrentThread) = NtfsFreeRepairItem((PVOID)v20);
                    v14 = PoolWithTag;
                  }
                  *(_QWORD *)(a1 + 376) = v14;
                }
              }
            }
          }
        }
      }
    }
  }
  return (char)CurrentThread;
}
