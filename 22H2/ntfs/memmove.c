/*
 * XREFs of memmove @ 0x1C0034580
 * Callers:
 *     NtfsInsertNewRange @ 0x1C00015AC (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C0001978 (NtfsGrowMcbArray.c)
 *     NtfsCheckMappingPairs @ 0x1C0002C90 (NtfsCheckMappingPairs.c)
 *     NtfsTransformUsaBlock @ 0x1C0002ED0 (NtfsTransformUsaBlock.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C00036A0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0004160 (NtfsLookupRealAllocationInternal.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0005DF4 (NtfsDefineNtfsMcbRange.c)
 *     NtfsNonCachedResidentRead @ 0x1C0006468 (NtfsNonCachedResidentRead.c)
 *     NtfsUpdateCcbsForLcbMove @ 0x1C000E308 (NtfsUpdateCcbsForLcbMove.c)
 *     NtfsReserveClusters @ 0x1C000F668 (NtfsReserveClusters.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C0011CEC (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     LfsFlushLfcb @ 0x1C00149A0 (LfsFlushLfcb.c)
 *     NtfsResidentWrite @ 0x1C0020820 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0020D90 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0024374 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsFinishBuffers @ 0x1C002783C (NtfsFinishBuffers.c)
 *     NtfsExtendRestartTable @ 0x1C0028E6C (NtfsExtendRestartTable.c)
 *     NtfsTransferMaxDataSetRanges @ 0x1C0029B44 (NtfsTransferMaxDataSetRanges.c)
 *     TxfCheckName @ 0x1C002C644 (TxfCheckName.c)
 *     TxfAddSavedDeletedLink @ 0x1C002E980 (TxfAddSavedDeletedLink.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x1C00303E0 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     DplWrapProtect @ 0x1C0031638 (DplWrapProtect.c)
 *     InitializeTelemetryAssertsKM @ 0x1C0032B38 (InitializeTelemetryAssertsKM.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C0041A40 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsBuildAlignedMdl @ 0x1C0044E64 (NtfsBuildAlignedMdl.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C0045514 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsCopyFromMdl @ 0x1C00456C4 (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C0045968 (NtfsCopyIntoMdl.c)
 *     NtfsCollapseRanges @ 0x1C004B190 (NtfsCollapseRanges.c)
 *     NtfsMoveMcbPartition @ 0x1C004B7F4 (NtfsMoveMcbPartition.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x1C004C03C (NtfsMftViewExpandCounterArrayHeads.c)
 *     NtfsAppendNameToParent @ 0x1C004C3B8 (NtfsAppendNameToParent.c)
 *     NtfsOplockFillStackModuleInfo @ 0x1C004C710 (NtfsOplockFillStackModuleInfo.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0051088 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsRepairTrackFileName @ 0x1C00516C4 (NtfsRepairTrackFileName.c)
 *     NtfsSortFileRecord @ 0x1C0051F20 (NtfsSortFileRecord.c)
 *     NtfsFileNameViaLcb @ 0x1C0052F5C (NtfsFileNameViaLcb.c)
 *     TxfClearDir @ 0x1C00582C0 (TxfClearDir.c)
 *     TxfExtendTopsStream @ 0x1C0059D54 (TxfExtendTopsStream.c)
 *     TxfCollapseWriteEntries @ 0x1C005C578 (TxfCollapseWriteEntries.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C005C9B8 (TxfPTRDORCheckBufferSize.c)
 *     NtfsLogEvent @ 0x1C005D8B8 (NtfsLogEvent.c)
 *     DplWrapDeriveKey @ 0x1C0060218 (DplWrapDeriveKey.c)
 *     DplWrapUnprotect @ 0x1C006054C (DplWrapUnprotect.c)
 *     EfspConstructNewPfileHeader @ 0x1C00617C0 (EfspConstructNewPfileHeader.c)
 *     rijndaelKeySched @ 0x1C00641DC (rijndaelKeySched.c)
 *     CreateNewEventEntry @ 0x1C00654C8 (CreateNewEventEntry.c)
 *     NtfsHandlePosixDeleteOfMemoryMappedFile @ 0x1C00C90D4 (NtfsHandlePosixDeleteOfMemoryMappedFile.c)
 *     NtfsPersistStorageReserveChanges @ 0x1C00CA250 (NtfsPersistStorageReserveChanges.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00CB0B0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsQueryFileLayout @ 0x1C00CBFC4 (NtfsQueryFileLayout.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CF058 (NtfsGetVolumeBitmap.c)
 *     NtfsSetShortNameInfo @ 0x1C00CFF64 (NtfsSetShortNameInfo.c)
 *     NtfsFindNameViaFlags @ 0x1C00D1744 (NtfsFindNameViaFlags.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C00D19EC (NtfsQueryAlternateNameInfo.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D3FE0 (NtfsUpdateNormalizedName.c)
 *     NtfsFindPrefix @ 0x1C00D6210 (NtfsFindPrefix.c)
 *     NtfsCreateLcb @ 0x1C00D8A10 (NtfsCreateLcb.c)
 *     NtfsQueryNameInfo @ 0x1C00D8EC0 (NtfsQueryNameInfo.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00D9C98 (NtfsCacheSharedSecurityBySecurityId.c)
 *     FindFirstIndexEntry @ 0x1C00DADB0 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1C00DB240 (BinarySearchIndex.c)
 *     NtfsReadMftRecord @ 0x1C00DD800 (NtfsReadMftRecord.c)
 *     NtfsQueryDirectory @ 0x1C00DE420 (NtfsQueryDirectory.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00E0FB0 (NtfsContinueIndexEnumeration.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00E26A8 (NtfsDeleteAttributeRecord.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00E3230 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00E4870 (NtfsUpdateFileNameInIndex.c)
 *     NtfsWriteLog @ 0x1C00E5130 (NtfsWriteLog.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00E6680 (LfsWriteLogRecordIntoLogPage.c)
 *     NtfsCheckpointVolume @ 0x1C00E7C80 (NtfsCheckpointVolume.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00EEC90 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindStartingNode @ 0x1C00EFA10 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00F0790 (NtfsCommonCreate.c)
 *     NtfsSetLinkInfo @ 0x1C00FC06C (NtfsSetLinkInfo.c)
 *     NtfsMoveLcb @ 0x1C00FF2D8 (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1C00FFAA0 (NtfsRenameLcb.c)
 *     NtfsReserveCcbNamesInLcb @ 0x1C00FFC20 (NtfsReserveCcbNamesInLcb.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0100174 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C0100574 (NtfsRemoveLink.c)
 *     NtfsSetRenameInfo @ 0x1C0100C6C (NtfsSetRenameInfo.c)
 *     NtfsLookupEntry @ 0x1C0103D0C (NtfsLookupEntry.c)
 *     NtOfsReadRecords @ 0x1C0105D94 (NtOfsReadRecords.c)
 *     NtfsRenameToPrivateDir @ 0x1C01062FC (NtfsRenameToPrivateDir.c)
 *     NtfsCommonSetEa @ 0x1C01071D0 (NtfsCommonSetEa.c)
 *     NtfsAppendEa @ 0x1C01082FC (NtfsAppendEa.c)
 *     NtfsCommonQueryEa @ 0x1C010CBB0 (NtfsCommonQueryEa.c)
 *     NtfsQueryEaUserEaList @ 0x1C010D284 (NtfsQueryEaUserEaList.c)
 *     NtfsReadUsnWorker @ 0x1C010FA70 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C010FEDC (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C01105B0 (NtfsPrefetchFile.c)
 *     NtfsReadUsnJournal @ 0x1C0111220 (NtfsReadUsnJournal.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C011447C (NtfsAddRecentlyDeallocated.c)
 *     NtfsAddDelWindow @ 0x1C01189B0 (NtfsAddDelWindow.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C0118B50 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C0118F4C (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsGrowLengthInCachedLcn @ 0x1C011953C (NtfsGrowLengthInCachedLcn.c)
 *     NtfsDeleteDelWindow @ 0x1C0119CF0 (NtfsDeleteDelWindow.c)
 *     NtfsCompactCachedRuns @ 0x1C0119EA4 (NtfsCompactCachedRuns.c)
 *     NtOfsPutData @ 0x1C011AED0 (NtOfsPutData.c)
 *     LfsWriteRestartArea @ 0x1C011BF4C (LfsWriteRestartArea.c)
 *     LfsAllocateLbcb @ 0x1C011CE4C (LfsAllocateLbcb.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x1C011EED0 (FsLibTelemetryAddDeleteFileTableEntry.c)
 *     NtfsUpdateStandardInformation @ 0x1C0123B80 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C0123FB0 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteFile @ 0x1C01262F0 (NtfsDeleteFile.c)
 *     DeleteFromIndex @ 0x1C0127AA4 (DeleteFromIndex.c)
 *     DeleteSimple @ 0x1C0127FB4 (DeleteSimple.c)
 *     InsertSimpleAllocation @ 0x1C0128210 (InsertSimpleAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C01283D0 (NtfsAddAttributeAllocation.c)
 *     NtfsGetHighestVcn @ 0x1C0129D8C (NtfsGetHighestVcn.c)
 *     NtfsDeallocateRecord @ 0x1C012A5BC (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C012F7B0 (NtfsAllocateRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0131E10 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0138B30 (NtfsOpenAttributeInExistingFile.c)
 *     TxfOpenFileProcessing @ 0x1C013D6A0 (TxfOpenFileProcessing.c)
 *     NtfsPurgeKernelEA @ 0x1C0140B40 (NtfsPurgeKernelEA.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0140EB0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsRestartRemoveAttribute @ 0x1C0142814 (NtfsRestartRemoveAttribute.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142888 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0143158 (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartChangeValue @ 0x1C01436C4 (NtfsRestartChangeValue.c)
 *     NtfsConvertToNonresident @ 0x1C0144014 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C0144788 (NtfsCreateNonresidentWithValue.c)
 *     NtfsRestartInsertAttribute @ 0x1C01456DC (NtfsRestartInsertAttribute.c)
 *     InsertWithBufferSplit @ 0x1C0146100 (InsertWithBufferSplit.c)
 *     NtfsRestartChangeMapping @ 0x1C01474E8 (NtfsRestartChangeMapping.c)
 *     PushIndexRoot @ 0x1C01475C0 (PushIndexRoot.c)
 *     NtfsAddDeallocatedRecords @ 0x1C0148F7C (NtfsAddDeallocatedRecords.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C014A898 (NtfsSendTrimRequestToStorage.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C014C1E0 (NtfsBuildBufferedDeviceControlIrp.c)
 *     NtfsBuildRelativeName @ 0x1C014C3A0 (NtfsBuildRelativeName.c)
 *     NtfsGetReparsePointValue @ 0x1C014DA18 (NtfsGetReparsePointValue.c)
 *     FsLibSummarizeVolumePerfData @ 0x1C014FE58 (FsLibSummarizeVolumePerfData.c)
 *     FsLibSummarizeVolumeIoTypeGroupPerfData @ 0x1C0150128 (FsLibSummarizeVolumeIoTypeGroupPerfData.c)
 *     NtfsRestartIndexEnumeration @ 0x1C0150338 (NtfsRestartIndexEnumeration.c)
 *     NtfsParseNameForCreate @ 0x1C01517AC (NtfsParseNameForCreate.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C0151EF4 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C0152204 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C0152324 (NtfsRestartChangeAttributeSize.c)
 *     NtfsQueryStreamsInfo @ 0x1C0154154 (NtfsQueryStreamsInfo.c)
 *     NtfsQueryStorageReserve @ 0x1C01558C4 (NtfsQueryStorageReserve.c)
 *     FsLibTelemetrySummarizeDeleteFileTable @ 0x1C015AEDC (FsLibTelemetrySummarizeDeleteFileTable.c)
 *     NtfsGenerateDosName @ 0x1C015B7BC (NtfsGenerateDosName.c)
 *     NtfsGrowCachedRuns @ 0x1C015D550 (NtfsGrowCachedRuns.c)
 *     NtfsQueryEaSimpleScan @ 0x1C015D90C (NtfsQueryEaSimpleScan.c)
 *     NtfsLogIoLatencySummary @ 0x1C015F1B8 (NtfsLogIoLatencySummary.c)
 *     NtfsDeleteEa @ 0x1C015FCF8 (NtfsDeleteEa.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C015FE40 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C0160640 (NtfsQueryFsAttributeInfo.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1C016BC48 (TxfAllocateFullFilePathForChangeNotify.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C016C430 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C016D038 (TxfSaveUsnJournalEntryForCommit.c)
 *     NtfsGetStatistics @ 0x1C016D7BC (NtfsGetStatistics.c)
 *     TxfCheckPathComponent @ 0x1C016DDD8 (TxfCheckPathComponent.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1C016EFE4 (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsGrowStandardInformation @ 0x1C016F8F0 (NtfsGrowStandardInformation.c)
 *     TxfFsctlQueryRmInformation @ 0x1C017116C (TxfFsctlQueryRmInformation.c)
 *     SplitFileRecord @ 0x1C0172298 (SplitFileRecord.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C0172AB4 (NtfsRestartWriteEndOfFileRecord.c)
 *     CreateAttributeList @ 0x1C0172EFC (CreateAttributeList.c)
 *     LfsReadPage @ 0x1C0173D14 (LfsReadPage.c)
 *     TxfAllocateTxfScb @ 0x1C01745B0 (TxfAllocateTxfScb.c)
 *     DoAction @ 0x1C0174F68 (DoAction.c)
 *     NtfsSetFsLabelInfo @ 0x1C01760F8 (NtfsSetFsLabelInfo.c)
 *     NtfsAddToAttributeList @ 0x1C017627C (NtfsAddToAttributeList.c)
 *     NtfsQueryLinksInfo @ 0x1C0176D24 (NtfsQueryLinksInfo.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C017C16C (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C017C7C0 (TxfBuildNameWalkUpFunction.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C017D52C (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfInsertIsoNames @ 0x1C017D9B8 (TxfInsertIsoNames.c)
 *     InitializeRestartState @ 0x1C017E4A0 (InitializeRestartState.c)
 *     LfsReadRestartArea @ 0x1C017F814 (LfsReadRestartArea.c)
 *     LfsOpenLogFile @ 0x1C017FCE8 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C018009C (LfsRestartLogFile.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C0184EA4 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsCreatePrerestartScb @ 0x1C0186114 (NtfsCreatePrerestartScb.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     NtfsInitializeDirectory @ 0x1C018FE28 (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191EB0 (NtfsInitializeFileInDirectory.c)
 *     TxfStartRm @ 0x1C0198CA4 (TxfStartRm.c)
 *     NtfsQueryViewIndex @ 0x1C019BBF8 (NtfsQueryViewIndex.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C019C938 (NtfsInitializeViewIndexSearchKey.c)
 *     NtfsGetOwnerId @ 0x1C019DDD4 (NtfsGetOwnerId.c)
 *     TxfSortedArrayAddItem @ 0x1C019E454 (TxfSortedArrayAddItem.c)
 *     EfspVolumeGetName @ 0x1C01A30F4 (EfspVolumeGetName.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01A3E0C (NtfsUpdateVolumeInfo.c)
 *     NtfsGetVolumeInformation @ 0x1C01A4090 (NtfsGetVolumeInformation.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A44B0 (NtfsInitializeStorageReserve.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C01A59E8 (NtfsGetPositionInSharedResourceList.c)
 *     NtfsSetupUsnJournal @ 0x1C01A6000 (NtfsSetupUsnJournal.c)
 *     NtfsTelemetryReadIoPerfRegistry @ 0x1C01A8CF0 (NtfsTelemetryReadIoPerfRegistry.c)
 *     LfsFindLastLsn @ 0x1C01AE044 (LfsFindLastLsn.c)
 *     TxfCleanTxfDir @ 0x1C01B0210 (TxfCleanTxfDir.c)
 *     LfsCopyReadLogRecord @ 0x1C01B0950 (LfsCopyReadLogRecord.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EA474 (MoveAttributeToOwnRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01EB264 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanFileRecordAlready @ 0x1C01EC7C4 (NtfsCleanFileRecordAlready.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EC890 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords @ 0x1C01EE6DC (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F07BC (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01F1404 (NtfsRedoAttribute.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F4844 (NtfsBlockMftRecordAllocation.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C01FDF8C (NtfsBuildCorruptionDescSimple.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1C01FE050 (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1C01FE138 (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C01FE248 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1C01FE310 (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1C01FE424 (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1C01FE530 (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1C01FE620 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsBuildCorruptionDesc_IndexSort @ 0x1C01FE6E8 (NtfsBuildCorruptionDesc_IndexSort.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C01FE7D4 (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C01FFB28 (NtfsBuildPathNameForEventLog.c)
 *     NtfsInitializeCorruptionReference @ 0x1C02011A0 (NtfsInitializeCorruptionReference.c)
 *     NtfsLookupModuleForAddress @ 0x1C0201DE4 (NtfsLookupModuleForAddress.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C0202560 (NtfsResizeCorruptionBuffer.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C020EBE8 (NtfsWalkDownTreeOnDisk.c)
 *     NtfsAddLcnMatchToList @ 0x1C020F828 (NtfsAddLcnMatchToList.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C020FBC4 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C020FF48 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsFindBySidWorker @ 0x1C0215D80 (NtfsFindBySidWorker.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0215F1C (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C0216878 (NtfsGetMftRecord.c)
 *     NtfsGetStatisticsEx @ 0x1C021723C (NtfsGetStatisticsEx.c)
 *     NtfsLookupStreamFromCluster @ 0x1C0218260 (NtfsLookupStreamFromCluster.c)
 *     NtfsQueryBadRanges @ 0x1C021A4EC (NtfsQueryBadRanges.c)
 *     NtfsQueryGlobalCorruptionStateWorker @ 0x1C021C6C0 (NtfsQueryGlobalCorruptionStateWorker.c)
 *     NtfsQueryRegionInfo @ 0x1C021CD04 (NtfsQueryRegionInfo.c)
 *     NtfsRepairCopies @ 0x1C021F93C (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C0220284 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C0221524 (NtfsScrubData.c)
 *     NtfsWriteRawEncrypted @ 0x1C022B520 (NtfsWriteRawEncrypted.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C022E92C (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsGrowLookupStack @ 0x1C022EE4C (NtfsGrowLookupStack.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C022F174 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsGrowNameBuffer @ 0x1C02305F4 (NtfsGrowNameBuffer.c)
 *     NtfsPostOplockBreakTimeoutRecord @ 0x1C0230D28 (NtfsPostOplockBreakTimeoutRecord.c)
 *     NtfsPutBlackboxRecord @ 0x1C02315C4 (NtfsPutBlackboxRecord.c)
 *     NtfsReadUserStackThread @ 0x1C0231BF0 (NtfsReadUserStackThread.c)
 *     NtfsWriteBlackboxRegion @ 0x1C0232238 (NtfsWriteBlackboxRegion.c)
 *     WppTraceCallback @ 0x1C02332A0 (WppTraceCallback.c)
 *     NtfsCommonQueryQuota @ 0x1C02348E0 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0234E10 (NtfsCommonSetQuota.c)
 *     NtfsPackQuotaInfo @ 0x1C02378F4 (NtfsPackQuotaInfo.c)
 *     NtfsPrepareForDelete @ 0x1C0237C14 (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C0238F08 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C02398F4 (NtfsUpdateQuotaDefaults.c)
 *     AnalysisPass @ 0x1C023CDE4 (AnalysisPass.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C024033C (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0240C1C (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0244D88 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsReduceFRNArray @ 0x1C0247534 (NtfsReduceFRNArray.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C0247EC0 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddData @ 0x1C0249968 (NtfsRepairLogAddData.c)
 *     NtfsRepairLogAddMsg @ 0x1C0249AC4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairLogGrowBuffer @ 0x1C024AD5C (NtfsRepairLogGrowBuffer.c)
 *     NtfsRepairSwapAttributes @ 0x1C024B784 (NtfsRepairSwapAttributes.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C024BC04 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C024C108 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C024C6B4 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C024CAC4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C024CF58 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAttributeRecord @ 0x1C024F0E4 (NtfsVerifyAttributeRecord.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1C025071C (NtfsAdjustStorageReserveClusterCount.c)
 *     NtfsRepairStorageReserve @ 0x1C0251628 (NtfsRepairStorageReserve.c)
 *     TxfAsynchronousRmShutdown @ 0x1C0255C40 (TxfAsynchronousRmShutdown.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0255F98 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMakeSpaceInStreamIsoInfo @ 0x1C0258F3C (TxfMakeSpaceInStreamIsoInfo.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C025DB7C (TxfFsctlListTransLockedFiles.c)
 *     TxfOpenFileCheckId @ 0x1C0260294 (TxfOpenFileCheckId.c)
 *     TxfFilterDirectoryQuery @ 0x1C0261840 (TxfFilterDirectoryQuery.c)
 *     TxfLogOldStreamData @ 0x1C0264664 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C026774C (TxfCLRAndUndoWriteFile.c)
 *     TxfCopyDataRange @ 0x1C026883C (TxfCopyDataRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0268F04 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C026AA38 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C026C0E4 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRedoRenameStream @ 0x1C0271790 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02724FC (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoWriteFile @ 0x1C02740DC (TxfRedoWriteFile.c)
 *     TxfTransSetAttrSizes @ 0x1C0278AB8 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C027D1B4 (TxfUndoRenameStream.c)
 *     NtfsLogEventInternal @ 0x1C027F900 (NtfsLogEventInternal.c)
 *     NtOfsUpdateRecord @ 0x1C028095C (NtOfsUpdateRecord.c)
 *     SetKeyTable @ 0x1C0282354 (SetKeyTable.c)
 *     EfsFileControl @ 0x1C0282900 (EfsFileControl.c)
 *     EfsSetEfsStreamInfo @ 0x1C0284210 (EfsSetEfsStreamInfo.c)
 *     EfspValidateAndParseFsctl @ 0x1C02850AC (EfspValidateAndParseFsctl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C02860B8 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EdppCreateContextBlock @ 0x1C0286798 (EdppCreateContextBlock.c)
 *     EfsReadEfsData @ 0x1C0288354 (EfsReadEfsData.c)
 *     EfspCopyAesKeyBlob @ 0x1C0289148 (EfspCopyAesKeyBlob.c)
 *     EfspCopyEfsKeyBlob @ 0x1C0289428 (EfspCopyEfsKeyBlob.c)
 *     EfspCreateStreamTransitionMetadata @ 0x1C02894B8 (EfspCreateStreamTransitionMetadata.c)
 *     EfspGetFilePathExtension @ 0x1C0289664 (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x1C028984C (EfspGetRequestorProcessName.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x1C0289D74 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     FsLibTelemetrySummarizeDeleteFileTableForEventLog @ 0x1C028C9E8 (FsLibTelemetrySummarizeDeleteFileTableForEventLog.c)
 *     FsLibRangeTrackGrowArray @ 0x1C028E684 (FsLibRangeTrackGrowArray.c)
 *     FsLibRangeTrackInsertNewRange @ 0x1C028E888 (FsLibRangeTrackInsertNewRange.c)
 *     FsLibIssueDeviceIoControl @ 0x1C028F4A8 (FsLibIssueDeviceIoControl.c)
 *     NtfsInitializeBlackbox @ 0x1C0295930 (NtfsInitializeBlackbox.c)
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
