/*
 * XREFs of memmove @ 0x1C00369C0
 * Callers:
 *     NtfsInsertNewRange @ 0x1C00015AC (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C0001978 (NtfsGrowMcbArray.c)
 *     NtfsResidentWrite @ 0x1C0001F90 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0002500 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsCheckMappingPairs @ 0x1C0003190 (NtfsCheckMappingPairs.c)
 *     NtfsTransformUsaBlock @ 0x1C0003300 (NtfsTransformUsaBlock.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0003F30 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0005010 (NtfsLookupRealAllocationInternal.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0006AF4 (NtfsDefineNtfsMcbRange.c)
 *     NtfsNonCachedResidentRead @ 0x1C0007168 (NtfsNonCachedResidentRead.c)
 *     NtfsReserveClusters @ 0x1C000AE7C (NtfsReserveClusters.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C0012FC8 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsUpdateCcbsForLcbMove @ 0x1C0016A58 (NtfsUpdateCcbsForLcbMove.c)
 *     LfsFlushLfcb @ 0x1C001FFB0 (LfsFlushLfcb.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0025264 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsFinishBuffers @ 0x1C00281AC (NtfsFinishBuffers.c)
 *     NtfsExtendRestartTable @ 0x1C00299C0 (NtfsExtendRestartTable.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C002A750 (NtfsTransferMaxDataSetRanges.c)
 *     TxfAddSavedDeletedLink @ 0x1C002D858 (TxfAddSavedDeletedLink.c)
 *     TxfCheckName @ 0x1C002DA9C (TxfCheckName.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C002FA54 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     DplWrapProtect @ 0x1C00324B4 (DplWrapProtect.c)
 *     InitializeTelemetryAssertsKM @ 0x1C00339B8 (InitializeTelemetryAssertsKM.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C00430B4 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsBuildAlignedMdl @ 0x1C0046514 (NtfsBuildAlignedMdl.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C0046BC4 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsCopyFromMdl @ 0x1C0046D74 (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C0047018 (NtfsCopyIntoMdl.c)
 *     NtfsCollapseRanges @ 0x1C004C840 (NtfsCollapseRanges.c)
 *     NtfsMoveMcbPartition @ 0x1C004CEA4 (NtfsMoveMcbPartition.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x1C004D6EC (NtfsMftViewExpandCounterArrayHeads.c)
 *     NtfsAppendNameToParent @ 0x1C004DA68 (NtfsAppendNameToParent.c)
 *     NtfsOplockFillStackModuleInfo @ 0x1C004DDC0 (NtfsOplockFillStackModuleInfo.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0052778 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsRepairTrackFileName @ 0x1C0052DB4 (NtfsRepairTrackFileName.c)
 *     NtfsSortFileRecord @ 0x1C0053610 (NtfsSortFileRecord.c)
 *     NtfsFileNameViaLcb @ 0x1C005469C (NtfsFileNameViaLcb.c)
 *     TxfClearDir @ 0x1C0059A20 (TxfClearDir.c)
 *     TxfExtendTopsStream @ 0x1C005B4B4 (TxfExtendTopsStream.c)
 *     TxfCollapseWriteEntries @ 0x1C005DCD8 (TxfCollapseWriteEntries.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C005E118 (TxfPTRDORCheckBufferSize.c)
 *     NtfsLogEvent @ 0x1C005F018 (NtfsLogEvent.c)
 *     DplWrapDeriveKey @ 0x1C0061988 (DplWrapDeriveKey.c)
 *     DplWrapUnprotect @ 0x1C0061CBC (DplWrapUnprotect.c)
 *     EfspConstructNewPfileHeader @ 0x1C0062F10 (EfspConstructNewPfileHeader.c)
 *     rijndaelKeySched @ 0x1C0065998 (rijndaelKeySched.c)
 *     CreateNewEventEntry @ 0x1C0066C84 (CreateNewEventEntry.c)
 *     NtfsHandlePosixDeleteOfMemoryMappedFile @ 0x1C00CB254 (NtfsHandlePosixDeleteOfMemoryMappedFile.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C00CC2A0 (NtfsPersistStorageReserveChanges.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00CD1F0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsQueryFileLayout @ 0x1C00CE144 (NtfsQueryFileLayout.c)
 *     NtfsGetVolumeBitmap @ 0x1C00D11D8 (NtfsGetVolumeBitmap.c)
 *     NtfsSetShortNameInfo @ 0x1C00D20E4 (NtfsSetShortNameInfo.c)
 *     NtfsFindNameViaFlags @ 0x1C00D38C4 (NtfsFindNameViaFlags.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C00D3B6C (NtfsQueryAlternateNameInfo.c)
 *     NtfsAddDeallocatedRecords @ 0x1C00D6324 (NtfsAddDeallocatedRecords.c)
 *     PushIndexRoot @ 0x1C00D69C0 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C00D70B0 (InsertWithBufferSplit.c)
 *     NtfsRestartChangeMapping @ 0x1C00D8650 (NtfsRestartChangeMapping.c)
 *     NtOfsPutData @ 0x1C00DADD8 (NtOfsPutData.c)
 *     NtfsConvertToNonresident @ 0x1C00DB4F4 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00DBC4C (NtfsCreateNonresidentWithValue.c)
 *     NtfsRestartInsertAttribute @ 0x1C00DBF78 (NtfsRestartInsertAttribute.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C00DCF70 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C00DD090 (NtfsRestartChangeAttributeSize.c)
 *     NtfsGetHighestVcn @ 0x1C00DE350 (NtfsGetHighestVcn.c)
 *     DeleteFromIndex @ 0x1C00DE400 (DeleteFromIndex.c)
 *     DeleteSimple @ 0x1C00DE910 (DeleteSimple.c)
 *     InsertSimpleAllocation @ 0x1C00DEB6C (InsertSimpleAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DED2C (NtfsAddAttributeAllocation.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00E0CB8 (NtfsRestartIndexEnumeration.c)
 *     NtfsQueryNameInfo @ 0x1C00E2140 (NtfsQueryNameInfo.c)
 *     NtfsQueryDirectory @ 0x1C00E31E0 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00E5D70 (NtfsContinueIndexEnumeration.c)
 *     FindFirstIndexEntry @ 0x1C00E7280 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00E7710 (BinarySearchIndex.c)
 *     NtfsReadMftRecord @ 0x1C00EA890 (NtfsReadMftRecord.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00EB640 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsDeleteFile @ 0x1C00EB8A0 (NtfsDeleteFile.c)
 *     NtfsUpdateStandardInformation @ 0x1C00ECFF0 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F2600 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00F3C40 (NtfsUpdateFileNameInIndex.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00F5B00 (LfsWriteLogRecordIntoLogPage.c)
 *     NtfsCheckpointVolume @ 0x1C00F7100 (NtfsCheckpointVolume.c)
 *     NtfsReadUsnWorker @ 0x1C00FBEF0 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C00FC35C (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C00FCA30 (NtfsPrefetchFile.c)
 *     NtfsReadUsnJournal @ 0x1C00FD3CC (NtfsReadUsnJournal.c)
 *     NtfsCreateLcb @ 0x1C0101FE0 (NtfsCreateLcb.c)
 *     NtfsFindPrefix @ 0x1C0103B50 (NtfsFindPrefix.c)
 *     NtfsFindPrefixHashEntry @ 0x1C0109320 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindStartingNode @ 0x1C010A0A0 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 *     NtfsGetReparsePointValue @ 0x1C01100C0 (NtfsGetReparsePointValue.c)
 *     NtfsCompactCachedRuns @ 0x1C0111098 (NtfsCompactCachedRuns.c)
 *     NtfsDeleteDelWindow @ 0x1C0112524 (NtfsDeleteDelWindow.c)
 *     NtfsAddDelWindow @ 0x1C0112D78 (NtfsAddDelWindow.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C01138F0 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C0114FCC (NtfsAddRecentlyDeallocated.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C0115B88 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C0116068 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsDeallocateRecord @ 0x1C0118580 (NtfsDeallocateRecord.c)
 *     TxfOpenFileProcessing @ 0x1C011B2A0 (TxfOpenFileProcessing.c)
 *     NtfsAllocateRecord @ 0x1C011F760 (NtfsAllocateRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0121DC0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0128B60 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsSetLinkInfo @ 0x1C0133620 (NtfsSetLinkInfo.c)
 *     NtfsMoveLcb @ 0x1C013746C (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1C0137C34 (NtfsRenameLcb.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C0137DB4 (NtfsReserveCcbNamesInLcb.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0138308 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C0138708 (NtfsRemoveLink.c)
 *     NtfsSetRenameInfo @ 0x1C0138DC4 (NtfsSetRenameInfo.c)
 *     NtfsLookupEntry @ 0x1C013BE64 (NtfsLookupEntry.c)
 *     NtOfsReadRecords @ 0x1C013E1D8 (NtOfsReadRecords.c)
 *     NtfsRenameToPrivateDir @ 0x1C013E790 (NtfsRenameToPrivateDir.c)
 *     NtfsCommonSetEa @ 0x1C013F670 (NtfsCommonSetEa.c)
 *     NtfsPurgeKernelEA @ 0x1C0143AD0 (NtfsPurgeKernelEA.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C0144DB4 (NtfsBuildBufferedDeviceControlIrp.c)
 *     LfsWriteRestartArea @ 0x1C0144EE0 (LfsWriteRestartArea.c)
 *     LfsAllocateLbcb @ 0x1C0145DE0 (LfsAllocateLbcb.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C0149DB8 (NtfsSendTrimRequestToStorage.c)
 *     NtfsDeleteEa @ 0x1C0149FD4 (NtfsDeleteEa.c)
 *     NtfsRestartRemoveAttribute @ 0x1C014A4E0 (NtfsRestartRemoveAttribute.c)
 *     NtfsChangeAttributeCompression @ 0x1C014A554 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C014AE24 (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartChangeValue @ 0x1C014B390 (NtfsRestartChangeValue.c)
 *     NtfsAppendEa @ 0x1C014B6F0 (NtfsAppendEa.c)
 *     NtfsCommonQueryEa @ 0x1C014E680 (NtfsCommonQueryEa.c)
 *     NtfsQueryEaUserEaList @ 0x1C014ED74 (NtfsQueryEaUserEaList.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0150014 (NtfsQueryEaSimpleScan.c)
 *     NtfsLogIoLatencySummary @ 0x1C0150214 (NtfsLogIoLatencySummary.c)
 *     FsLibSummarizeVolumePerfData @ 0x1C01502C0 (FsLibSummarizeVolumePerfData.c)
 *     FsLibSummarizeVolumeIoTypeGroupPerfData @ 0x1C0150590 (FsLibSummarizeVolumeIoTypeGroupPerfData.c)
 *     FsLibTelemetrySummarizeDeleteFileTable @ 0x1C0154CB8 (FsLibTelemetrySummarizeDeleteFileTable.c)
 *     NtfsUpdateNormalizedName @ 0x1C01550D0 (NtfsUpdateNormalizedName.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x1C0157114 (FsLibTelemetryAddDeleteFileTableEntry.c)
 *     NtfsParseNameForCreate @ 0x1C0157D5C (NtfsParseNameForCreate.c)
 *     NtfsQueryStreamsInfo @ 0x1C015ACA4 (NtfsQueryStreamsInfo.c)
 *     NtfsGenerateDosName @ 0x1C015C97C (NtfsGenerateDosName.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C015EE94 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsGrowCachedRuns @ 0x1C015FCA8 (NtfsGrowCachedRuns.c)
 *     NtfsQueryStorageReserve @ 0x1C01619E4 (NtfsQueryStorageReserve.c)
 *     NtfsBuildRelativeName @ 0x1C01629C0 (NtfsBuildRelativeName.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C0164890 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C0165090 (NtfsQueryFsAttributeInfo.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C016FAB4 (TxfAllocateFullFilePathForChangeNotify.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C017029C (TxfWriteUsnRecordsAtCommit.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C0173B74 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C01741C0 (TxfBuildNameWalkUpFunction.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C0174F2C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfInsertIsoNames @ 0x1C01753B8 (TxfInsertIsoNames.c)
 *     NtfsGetStatistics @ 0x1C0176AC0 (NtfsGetStatistics.c)
 *     TxfCheckPathComponent @ 0x1C01770DC (TxfCheckPathComponent.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C01782F4 (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsGrowStandardInformation @ 0x1C0178C00 (NtfsGrowStandardInformation.c)
 *     TxfFsctlQueryRmInformation @ 0x1C017A47C (TxfFsctlQueryRmInformation.c)
 *     SplitFileRecord @ 0x1C017B9E4 (SplitFileRecord.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C017C200 (NtfsRestartWriteEndOfFileRecord.c)
 *     CreateAttributeList @ 0x1C017C7D8 (CreateAttributeList.c)
 *     LfsReadPage @ 0x1C017D5F0 (LfsReadPage.c)
 *     TxfAllocateTxfScb @ 0x1C017DB44 (TxfAllocateTxfScb.c)
 *     DoAction @ 0x1C017EF3C (DoAction.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C018314C (TxfSaveUsnJournalEntryForCommit.c)
 *     NtfsSetFsLabelInfo @ 0x1C0183828 (NtfsSetFsLabelInfo.c)
 *     NtfsAddToAttributeList @ 0x1C01839AC (NtfsAddToAttributeList.c)
 *     NtfsQueryLinksInfo @ 0x1C01845B4 (NtfsQueryLinksInfo.c)
 *     TxfStartRm @ 0x1C018A594 (TxfStartRm.c)
 *     NtfsInitializeDirectory @ 0x1C018F300 (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191014 (NtfsInitializeFileInDirectory.c)
 *     NtfsGetOwnerId @ 0x1C0195D88 (NtfsGetOwnerId.c)
 *     InitializeRestartState @ 0x1C0196894 (InitializeRestartState.c)
 *     LfsReadRestartArea @ 0x1C0198160 (LfsReadRestartArea.c)
 *     LfsOpenLogFile @ 0x1C0198664 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C0198A18 (LfsRestartLogFile.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C019D690 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsCreatePrerestartScb @ 0x1C019EB54 (NtfsCreatePrerestartScb.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsQueryViewIndex @ 0x1C01A6AA0 (NtfsQueryViewIndex.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C01A7834 (NtfsInitializeViewIndexSearchKey.c)
 *     TxfSortedArrayAddItem @ 0x1C01A79B4 (TxfSortedArrayAddItem.c)
 *     EfspVolumeGetName @ 0x1C01AC584 (EfspVolumeGetName.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01AD29C (NtfsUpdateVolumeInfo.c)
 *     NtfsGetVolumeInformation @ 0x1C01AD520 (NtfsGetVolumeInformation.c)
 *     NtfsInitializeStorageReserve @ 0x1C01AD9E0 (NtfsInitializeStorageReserve.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C01AEF18 (NtfsGetPositionInSharedResourceList.c)
 *     NtfsSetupUsnJournal @ 0x1C01B04A0 (NtfsSetupUsnJournal.c)
 *     NtfsTelemetryReadIoPerfRegistry @ 0x1C01B3350 (NtfsTelemetryReadIoPerfRegistry.c)
 *     LfsFindLastLsn @ 0x1C01B86B4 (LfsFindLastLsn.c)
 *     TxfCleanTxfDir @ 0x1C01BA954 (TxfCleanTxfDir.c)
 *     LfsCopyReadLogRecord @ 0x1C01BB094 (LfsCopyReadLogRecord.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EDDE4 (MoveAttributeToOwnRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01EEBD4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanFileRecordAlready @ 0x1C01F0304 (NtfsCleanFileRecordAlready.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F03D0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords @ 0x1C01F2270 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F4350 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01F4F98 (NtfsRedoAttribute.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F8458 (NtfsBlockMftRecordAllocation.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C0201A4C (NtfsBuildCorruptionDescSimple.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1C0201B10 (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C0201BF8 (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C0201D08 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1C0201DD0 (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C0201EE4 (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1C0201FF0 (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1C02020E0 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsBuildCorruptionDesc_IndexSort @ 0x1C02021A8 (NtfsBuildCorruptionDesc_IndexSort.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C0202294 (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C02035E8 (NtfsBuildPathNameForEventLog.c)
 *     NtfsInitializeCorruptionReference @ 0x1C0204C60 (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupModuleForAddress @ 0x1C0205968 (NtfsLookupModuleForAddress.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C02060E4 (NtfsResizeCorruptionBuffer.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C0212860 (NtfsWalkDownTreeOnDisk.c)
 *     NtfsAddLcnMatchToList @ 0x1C02134A0 (NtfsAddLcnMatchToList.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C021383C (NtfsAddLinkInformationToBuffer.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0213BC0 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsFindBySidWorker @ 0x1C0219A00 (NtfsFindBySidWorker.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0219B9C (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C021A4F8 (NtfsGetMftRecord.c)
 *     NtfsGetStatisticsEx @ 0x1C021AEBC (NtfsGetStatisticsEx.c)
 *     NtfsLookupStreamFromCluster @ 0x1C021BEE0 (NtfsLookupStreamFromCluster.c)
 *     NtfsQueryBadRanges @ 0x1C021E204 (NtfsQueryBadRanges.c)
 *     NtfsQueryGlobalCorruptionStateWorker @ 0x1C02203D0 (NtfsQueryGlobalCorruptionStateWorker.c)
 *     NtfsQueryRegionInfo @ 0x1C0220A14 (NtfsQueryRegionInfo.c)
 *     NtfsRepairCopies @ 0x1C022364C (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C0223F94 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C0225234 (NtfsScrubData.c)
 *     NtfsWriteRawEncrypted @ 0x1C022F378 (NtfsWriteRawEncrypted.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C0232784 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsGrowLookupStack @ 0x1C0232CA4 (NtfsGrowLookupStack.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C0232FCC (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsGrowNameBuffer @ 0x1C0234444 (NtfsGrowNameBuffer.c)
 *     NtfsPostOplockBreakTimeoutRecord @ 0x1C0234B78 (NtfsPostOplockBreakTimeoutRecord.c)
 *     NtfsPutBlackboxRecord @ 0x1C0235414 (NtfsPutBlackboxRecord.c)
 *     NtfsReadUserStackThread @ 0x1C0235A40 (NtfsReadUserStackThread.c)
 *     NtfsWriteBlackboxRegion @ 0x1C0236088 (NtfsWriteBlackboxRegion.c)
 *     WppTraceCallback @ 0x1C02370F0 (WppTraceCallback.c)
 *     NtfsCommonQueryQuota @ 0x1C0238740 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0238C70 (NtfsCommonSetQuota.c)
 *     NtfsPackQuotaInfo @ 0x1C023B950 (NtfsPackQuotaInfo.c)
 *     NtfsPrepareForDelete @ 0x1C023BC70 (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C023CFD8 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C023DAA4 (NtfsUpdateQuotaDefaults.c)
 *     AnalysisPass @ 0x1C02411A4 (AnalysisPass.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C0244BBC (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C02454F0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C024965C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsReduceFRNArray @ 0x1C024C07C (NtfsReduceFRNArray.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C024CA08 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddData @ 0x1C024E4BC (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C024E618 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C024FA48 (NtfsRepairLogGrowBuffer.c)
 *     NtfsRepairSwapAttributes @ 0x1C02504BC (NtfsRepairSwapAttributes.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C025093C (NtfsRepairWriteEventWithLimit.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C0250E40 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C02513EC (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C02517FC (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0251C90 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAttributeRecord @ 0x1C0253E1C (NtfsVerifyAttributeRecord.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C025555C (NtfsAdjustStorageReserveClusterCount.c)
 *     NtfsRepairStorageReserve @ 0x1C0256468 (NtfsRepairStorageReserve.c)
 *     TxfAsynchronousRmShutdown @ 0x1C025AA80 (TxfAsynchronousRmShutdown.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C025ADD8 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMakeSpaceInStreamIsoInfo @ 0x1C025DD7C (TxfMakeSpaceInStreamIsoInfo.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C02629FC (TxfFsctlListTransLockedFiles.c)
 *     TxfOpenFileCheckId @ 0x1C0265114 (TxfOpenFileCheckId.c)
 *     TxfFilterDirectoryQuery @ 0x1C02666C0 (TxfFilterDirectoryQuery.c)
 *     TxfLogOldStreamData @ 0x1C02694E4 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C026C5CC (TxfCLRAndUndoWriteFile.c)
 *     TxfCopyDataRange @ 0x1C026D6BC (TxfCopyDataRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026DD84 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C026F914 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C0270FC0 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRedoRenameStream @ 0x1C027666C (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02773D8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoWriteFile @ 0x1C0278FB8 (TxfRedoWriteFile.c)
 *     TxfTransSetAttrSizes @ 0x1C027D994 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C0282090 (TxfUndoRenameStream.c)
 *     NtfsLogEventInternal @ 0x1C02847D0 (NtfsLogEventInternal.c)
 *     NtOfsUpdateRecord @ 0x1C0285858 (NtOfsUpdateRecord.c)
 *     SetKeyTable @ 0x1C0287314 (SetKeyTable.c)
 *     EfsFileControl @ 0x1C02878C0 (EfsFileControl.c)
 *     EfsSetEfsStreamInfo @ 0x1C02891D0 (EfsSetEfsStreamInfo.c)
 *     EfspValidateAndParseFsctl @ 0x1C028A06C (EfspValidateAndParseFsctl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C028B128 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EdppCreateContextBlock @ 0x1C028B808 (EdppCreateContextBlock.c)
 *     EfsReadEfsData @ 0x1C028D3C4 (EfsReadEfsData.c)
 *     EfspCopyAesKeyBlob @ 0x1C028E1B8 (EfspCopyAesKeyBlob.c)
 *     EfspCopyEfsKeyBlob @ 0x1C028E498 (EfspCopyEfsKeyBlob.c)
 *     EfspCreateStreamTransitionMetadata @ 0x1C028E528 (EfspCreateStreamTransitionMetadata.c)
 *     EfspGetFilePathExtension @ 0x1C028E6D4 (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C028E8BC (EfspGetRequestorProcessName.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C028EDEC (EfspGetSetEfsStreamTransitionMetadata.c)
 *     FsLibTelemetrySummarizeDeleteFileTableForEventLog @ 0x1C0291B40 (FsLibTelemetrySummarizeDeleteFileTableForEventLog.c)
 *     FsLibRangeTrackGrowArray @ 0x1C02937DC (FsLibRangeTrackGrowArray.c)
 *     FsLibRangeTrackInsertNewRange @ 0x1C02939E0 (FsLibRangeTrackInsertNewRange.c)
 *     FsLibIssueDeviceIoControl @ 0x1C0294600 (FsLibIssueDeviceIoControl.c)
 *     NtfsInitializeBlackbox @ 0x1C029A930 (NtfsInitializeBlackbox.c)
 * Callees:
 *     <none>
 */

void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  void *result; // rax
  __int64 v4; // r11
  __int64 v5; // rdx
  __int128 v6; // xmm1
  bool v7; // cf
  signed __int64 v8; // rdx
  char v9; // r11
  _BYTE *v10; // rcx
  char v11; // r11
  char *v12; // r11
  signed __int64 v13; // rdx
  __m128 v14; // xmm0
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __m128 v17; // xmm1
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __m128 v23; // xmm4
  unsigned __int64 j; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r9
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm4
  char *v31; // rcx
  __int128 v32; // xmm0
  unsigned __int64 v33; // rcx
  size_t v34; // r8
  _OWORD *v35; // r11
  __int128 v36; // xmm1
  size_t v37; // r9
  __int128 v38; // xmm1
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int128 v41; // xmm4
  size_t i; // r9
  size_t v43; // r8

  result = a1;
  if ( Size < 8 )
  {
    if ( Size )
    {
      v7 = Src < a1;
      v8 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 )
      {
        v10 = (char *)a1 + Size;
        do
        {
          v11 = v10[v8 - 1];
          --v10;
          --Size;
          *v10 = v11;
        }
        while ( Size );
      }
      else
      {
        do
        {
          v9 = *((_BYTE *)a1 + v8);
          a1 = (char *)a1 + 1;
          --Size;
          *((char *)a1 - 1) = v9;
        }
        while ( Size );
      }
    }
  }
  else if ( Size > 0x10 )
  {
    if ( Size > 0x20 )
    {
      v12 = (char *)Src + Size;
      v7 = Src < a1;
      v13 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 && v12 > a1 )
      {
        v31 = (char *)a1 + Size;
        v32 = *(_OWORD *)&v31[v13 - 16];
        v33 = (unsigned __int64)(v31 - 16);
        v34 = Size - 16;
        if ( (v33 & 0xF) != 0 )
        {
          v35 = (_OWORD *)v33;
          v33 &= 0xFFFFFFFFFFFFFFF0uLL;
          v36 = *(_OWORD *)(v33 + v13);
          *v35 = v32;
          v32 = v36;
          v34 = v33 - (_QWORD)result;
        }
        v37 = v34 >> 6;
        if ( v34 >> 6 )
        {
          v34 &= 0x3Fu;
          do
          {
            v38 = *(_OWORD *)(v33 + v13 - 16);
            v39 = *(_OWORD *)(v33 + v13 - 32);
            v40 = *(_OWORD *)(v33 + v13 - 48);
            v41 = *(_OWORD *)(v33 + v13 - 64);
            *(_OWORD *)v33 = v32;
            v33 -= 64LL;
            --v37;
            *(_OWORD *)(v33 + 48) = v38;
            *(_OWORD *)(v33 + 32) = v39;
            *(_OWORD *)(v33 + 16) = v40;
            v32 = v41;
          }
          while ( v37 );
        }
        for ( i = v34 >> 4; i; --i )
        {
          *(_OWORD *)v33 = v32;
          v32 = *(_OWORD *)(v33 + v13 - 16);
          v33 -= 16LL;
        }
        v43 = v34 & 0xF;
        if ( v43 )
          *(_OWORD *)(v33 - v43) = *(_OWORD *)(v33 - v43 + v13);
        *(_OWORD *)v33 = v32;
      }
      else
      {
        v14 = *(__m128 *)((char *)a1 + v13);
        v15 = (unsigned __int64)a1 + 16;
        if ( (v15 & 0xF) != 0 )
        {
          v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
          v17 = *(__m128 *)(v16 + v13);
          *(__m128 *)result = v14;
          v14 = v17;
          v15 = v16 + 16;
        }
        v18 = (unsigned __int64)result + Size - v15;
        v19 = v18 >> 6;
        if ( v18 >> 6 )
        {
          if ( v19 > 0x1000 )
          {
            v26 = v18 >> 6;
            v18 &= 0x3Fu;
            _mm_prefetch((const char *)(v15 + v13 + 64), 0);
            do
            {
              v27 = *(__m128 *)(v15 + v13);
              v28 = *(__m128 *)(v15 + v13 + 16);
              v29 = *(__m128 *)(v15 + v13 + 32);
              v30 = *(__m128 *)(v15 + v13 + 48);
              _mm_stream_ps((float *)(v15 - 16), v14);
              v15 += 64LL;
              _mm_prefetch((const char *)(v15 + v13 + 64), 0);
              --v26;
              _mm_stream_ps((float *)(v15 - 64), v27);
              _mm_stream_ps((float *)(v15 - 48), v28);
              _mm_stream_ps((float *)(v15 - 32), v29);
              v14 = v30;
            }
            while ( v26 );
            _mm_sfence();
          }
          else
          {
            v18 &= 0x3Fu;
            do
            {
              v20 = *(_OWORD *)(v15 + v13);
              v21 = *(_OWORD *)(v15 + v13 + 16);
              v22 = *(_OWORD *)(v15 + v13 + 32);
              v23 = *(__m128 *)(v15 + v13 + 48);
              *(__m128 *)(v15 - 16) = v14;
              v15 += 64LL;
              --v19;
              *(_OWORD *)(v15 - 64) = v20;
              *(_OWORD *)(v15 - 48) = v21;
              *(_OWORD *)(v15 - 32) = v22;
              v14 = v23;
            }
            while ( v19 );
          }
        }
        for ( j = v18 >> 4; j; --j )
        {
          *(__m128 *)(v15 - 16) = v14;
          v14 = *(__m128 *)(v15 + v13);
          v15 += 16LL;
        }
        v25 = v18 & 0xF;
        if ( v25 )
          *(_OWORD *)(v15 + v25 - 16) = *(_OWORD *)(v15 + v25 - 16 + v13);
        *(__m128 *)(v15 - 16) = v14;
      }
    }
    else
    {
      v6 = *(_OWORD *)((char *)Src + Size - 16);
      *(_OWORD *)a1 = *(_OWORD *)Src;
      *(_OWORD *)((char *)a1 + Size - 16) = v6;
    }
  }
  else
  {
    v4 = *(_QWORD *)Src;
    v5 = *(_QWORD *)((char *)Src + Size - 8);
    *(_QWORD *)a1 = v4;
    *(_QWORD *)((char *)a1 + Size - 8) = v5;
  }
  return result;
}
