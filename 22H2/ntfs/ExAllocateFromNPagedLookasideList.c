/*
 * XREFs of ExAllocateFromNPagedLookasideList @ 0x1C00117D4
 * Callers:
 *     NtfsInsertNewRange @ 0x1C00015AC (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C0001978 (NtfsGrowMcbArray.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C00056A0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C0011104 (NtfsAsyncCachedReadRequest.c)
 *     NtfsSendUnusedClustersHint @ 0x1C0022DC8 (NtfsSendUnusedClustersHint.c)
 *     FsLibLockRangeShared @ 0x1C0024F88 (FsLibLockRangeShared.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x1C00250CC (FsLibPrivateInsertRangeLockShared.c)
 *     FsLibLockRangeExclusive @ 0x1C00252B4 (FsLibLockRangeExclusive.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x1C00253EC (FsLibPrivateInsertRangeLockExclusive.c)
 *     FsLibPrivateInitializeRangeLock @ 0x1C00254EC (FsLibPrivateInitializeRangeLock.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C0029CD8 (NtfsAllocateSmallMarkUnusedContext.c)
 *     TxfCreateTxfFoForDefaultReader @ 0x1C002D960 (TxfCreateTxfFoForDefaultReader.c)
 *     NtfsBuildAlignedMdl @ 0x1C0044E64 (NtfsBuildAlignedMdl.c)
 *     TxfFsctlCreateMiniversion @ 0x1C00572FC (TxfFsctlCreateMiniversion.c)
 *     TxfAlreadyWroteClr @ 0x1C005C478 (TxfAlreadyWroteClr.c)
 *     NtfsCreateLcb @ 0x1C00D8A10 (NtfsCreateLcb.c)
 *     NtfsQueryDirectory @ 0x1C00DE420 (NtfsQueryDirectory.c)
 *     NtfsTrackOplockOwnerState @ 0x1C010F520 (NtfsTrackOplockOwnerState.c)
 *     NtfsCommonFlushBuffers @ 0x1C01124F4 (NtfsCommonFlushBuffers.c)
 *     NtfsGetDelayedAllocation @ 0x1C0113A10 (NtfsGetDelayedAllocation.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C011A884 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsDeleteFile @ 0x1C01262F0 (NtfsDeleteFile.c)
 *     NtfsReferenceMftView @ 0x1C01353C0 (NtfsReferenceMftView.c)
 *     TxfCreateTxfFcb @ 0x1C0135FE0 (TxfCreateTxfFcb.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 *     NtfsSetFileObject @ 0x1C013D4A0 (NtfsSetFileObject.c)
 *     TxfOpenFileProcessing @ 0x1C013D6A0 (TxfOpenFileProcessing.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C0144788 (NtfsCreateNonresidentWithValue.c)
 *     NtfsFileLevelTrim @ 0x1C0149468 (NtfsFileLevelTrim.c)
 *     NtfsOffloadRead @ 0x1C014A9D8 (NtfsOffloadRead.c)
 *     NtfsGetReparsePointValue @ 0x1C014DA18 (NtfsGetReparsePointValue.c)
 *     NtfsAllocateDeallocatedClusters @ 0x1C014E5F8 (NtfsAllocateDeallocatedClusters.c)
 *     NtfsAddScbToFspClose @ 0x1C014E67C (NtfsAddScbToFspClose.c)
 *     NtfsTagFileForStorageNotification @ 0x1C01614AC (NtfsTagFileForStorageNotification.c)
 *     TxfDeleteFile @ 0x1C01731D8 (TxfDeleteFile.c)
 *     TxfCreateTxfFo @ 0x1C0173E2C (TxfCreateTxfFo.c)
 *     TxfCreateTxfVscb @ 0x1C017401C (TxfCreateTxfVscb.c)
 *     TxfLoadVscbFileSizes @ 0x1C01742E0 (TxfLoadVscbFileSizes.c)
 *     NtfsCreateOffloadIoContext @ 0x1C0179770 (NtfsCreateOffloadIoContext.c)
 *     TxfTransWriteLogArray @ 0x1C017B1FC (TxfTransWriteLogArray.c)
 *     TxfMakeTxfFcbLarge @ 0x1C017D4CC (TxfMakeTxfFcbLarge.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C017D52C (TxfInsertNamesIntoParentIsoTree.c)
 *     NtfsCreatePrerestartScb @ 0x1C0186114 (NtfsCreatePrerestartScb.c)
 *     TxfTransAllocate @ 0x1C0198B68 (TxfTransAllocate.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A1750 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCreateRootFcb @ 0x1C01A23D8 (NtfsCreateRootFcb.c)
 *     NtfsCreateNonpagedFcb @ 0x1C01A2648 (NtfsCreateNonpagedFcb.c)
 *     NtfsCreateCcb @ 0x1C01A4C24 (NtfsCreateCcb.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F4844 (NtfsBlockMftRecordAllocation.c)
 *     NtfsSetTPMap @ 0x1C01F623C (NtfsSetTPMap.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C01F8660 (NtfsZeroDaxRangeInternal.c)
 *     AllocateLocalIndexCcb @ 0x1C020BCFC (AllocateLocalIndexCcb.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C020FF48 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsOffloadWrite @ 0x1C0218CC0 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C021A4EC (NtfsQueryBadRanges.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C0256A00 (TxfChargeQuotaToTxfFcb.c)
 *     TxfCreateBackupFile @ 0x1C02572E8 (TxfCreateBackupFile.c)
 *     TxfInitializeTxfQuotaControlBlock @ 0x1C0258D7C (TxfInitializeTxfQuotaControlBlock.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C025A880 (TxfPushNewTxfVscbQuotaInfo.c)
 *     TxfSetAttrSize @ 0x1C025AE9C (TxfSetAttrSize.c)
 *     TxfInsertNewTopsRange @ 0x1C0264558 (TxfInsertNewTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0268F04 (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C026D90C (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C026DC74 (TxfRebuildWriteFileIsolationDuringRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C026EB60 (TxfRedoCreateBackupFile.c)
 *     TxfSetSavepoint @ 0x1C027632C (TxfSetSavepoint.c)
 *     TxfTransDoNextUndo @ 0x1C0277048 (TxfTransDoNextUndo.c)
 *     TxfUndoCreateBackupFile @ 0x1C027B118 (TxfUndoCreateBackupFile.c)
 *     GetKeyBlobBufferEx @ 0x1C0281EE8 (GetKeyBlobBufferEx.c)
 *     EfsOpenFile @ 0x1C0283C20 (EfsOpenFile.c)
 *     EfsRefreshCache @ 0x1C028893C (EfsRefreshCache.c)
 *     FsLibAppendExtent @ 0x1C028CD64 (FsLibAppendExtent.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C028D3A0 (FsLibGroupSubExtentsByDanglingMdl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 */

PVOID __stdcall ExAllocateFromNPagedLookasideList(PNPAGED_LOOKASIDE_LIST Lookaside)
{
  PVOID result; // rax

  ++Lookaside->L.TotalAllocates;
  result = ExpInterlockedPopEntrySList(&Lookaside->L.ListHead);
  if ( !result )
  {
    ++Lookaside->L.AllocateMisses;
    return (PVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))Lookaside->L.AllocateEx)(
                    (unsigned int)Lookaside->L.Type,
                    Lookaside->L.Size,
                    Lookaside->L.Tag);
  }
  return result;
}
