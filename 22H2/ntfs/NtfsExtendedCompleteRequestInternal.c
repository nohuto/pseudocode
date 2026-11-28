/*
 * XREFs of NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0
 * Callers:
 *     NtfsSetInformationOplockComplete @ 0x1C0001C40 (NtfsSetInformationOplockComplete.c)
 *     NtfsCommonRead @ 0x1C0006A20 (NtfsCommonRead.c)
 *     NtfsFsdRead @ 0x1C0009070 (NtfsFsdRead.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0009990 (NtfsPreRequestProcessingExtend.c)
 *     NtfsNonCachedIo @ 0x1C000C460 (NtfsNonCachedIo.c)
 *     NtfsProcessException @ 0x1C0016298 (NtfsProcessException.c)
 *     NtfsAddToWorkqueInternal @ 0x1C001815C (NtfsAddToWorkqueInternal.c)
 *     NtfsFsdWrite @ 0x1C001AF30 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C00217D0 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsFspDispatch @ 0x1C0025DB0 (NtfsFspDispatch.c)
 *     NtfsCompleteReadRequest @ 0x1C0029A2C (NtfsCompleteReadRequest.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C002E160 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsPagingFileIo @ 0x1C00324A0 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0046584 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0049290 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsRepairObjectId @ 0x1C004DAC0 (NtfsRepairObjectId.c)
 *     NtfsCommonReadOnNewStack @ 0x1C004E59C (NtfsCommonReadOnNewStack.c)
 *     NtfsGetRepairState @ 0x1C004F990 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C004FC4C (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C0051794 (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C0052988 (NtfsWaitForRepair.c)
 *     NtfsCancelDeleteUsnJournal @ 0x1C005D2A0 (NtfsCancelDeleteUsnJournal.c)
 *     NtfsCancelReadUsnJournal @ 0x1C005D370 (NtfsCancelReadUsnJournal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005E044 (NtfsVerifyVolumeRequest.c)
 *     NtfsAddToNewThread @ 0x1C005E92C (NtfsAddToNewThread.c)
 *     NtfsCancelOverflowRequest @ 0x1C005EAE0 (NtfsCancelOverflowRequest.c)
 *     NtfsQueryFileLayout @ 0x1C00CBFC4 (NtfsQueryFileLayout.c)
 *     NtfsIterateMft @ 0x1C00CCA08 (NtfsIterateMft.c)
 *     NtfsDefragFile @ 0x1C00CD004 (NtfsDefragFile.c)
 *     NtfsDefragFileInternal @ 0x1C00CD284 (NtfsDefragFileInternal.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CF058 (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CF7E4 (NtfsGetRetrievalPointers.c)
 *     NtfsQueryStorageClasses @ 0x1C00D24DC (NtfsQueryStorageClasses.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00D36BC (NtfsWriteUsnCloseRecord.c)
 *     NtfsTryOpenFcb @ 0x1C00D5388 (NtfsTryOpenFcb.c)
 *     NtfsQueryDirectory @ 0x1C00DE420 (NtfsQueryDirectory.c)
 *     NtfsCommonDirectoryControl @ 0x1C00E1DD4 (NtfsCommonDirectoryControl.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E2210 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsFsdClose @ 0x1C00EB1A0 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00EBB40 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00EBFE0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00ED100 (NtfsFsdDispatchSwitch.c)
 *     NtfsCommonQueryInformation @ 0x1C00EDE50 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00F0790 (NtfsCommonCreate.c)
 *     NtfsCommonClose @ 0x1C00F4F40 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     NtfsCreateOrGetObjectId @ 0x1C0104010 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C01046B0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonSetEa @ 0x1C01071D0 (NtfsCommonSetEa.c)
 *     NtfsSetCompression @ 0x1C0108448 (NtfsSetCompression.c)
 *     NtfsFspCloseInternal @ 0x1C010B670 (NtfsFspCloseInternal.c)
 *     NtfsQueryUsnJournal @ 0x1C010BB28 (NtfsQueryUsnJournal.c)
 *     NtfsCommonQueryEa @ 0x1C010CBB0 (NtfsCommonQueryEa.c)
 *     NtfsFsdDeviceControl @ 0x1C010DF90 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C010E110 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 *     NtfsOplockRequest @ 0x1C010EE00 (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C010F808 (NtfsReadFileUsnData.c)
 *     NtfsGetReparsePoint @ 0x1C010FEDC (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C01105B0 (NtfsPrefetchFile.c)
 *     NtfsSetPurgeFailureMode @ 0x1C0110C50 (NtfsSetPurgeFailureMode.c)
 *     NtOfsPostNewLength @ 0x1C0110F24 (NtOfsPostNewLength.c)
 *     NtfsReadUsnJournal @ 0x1C0111220 (NtfsReadUsnJournal.c)
 *     NtfsCommonFlushBuffers @ 0x1C01124F4 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonSetInformation @ 0x1C0120E90 (NtfsCommonSetInformation.c)
 *     NtfsSetSparse @ 0x1C01424F4 (NtfsSetSparse.c)
 *     NtfsFileLevelTrim @ 0x1C0149468 (NtfsFileLevelTrim.c)
 *     NtfsOffloadRead @ 0x1C014A9D8 (NtfsOffloadRead.c)
 *     NtfsCompleteCleanupRequest @ 0x1C014D4D0 (NtfsCompleteCleanupRequest.c)
 *     NtfsCommonFileSystemControl @ 0x1C0153674 (NtfsCommonFileSystemControl.c)
 *     NtfsCommonCreateOnNewStack @ 0x1C0153858 (NtfsCommonCreateOnNewStack.c)
 *     NtfsCommonFlushBuffersOnNewStack @ 0x1C0154844 (NtfsCommonFlushBuffersOnNewStack.c)
 *     NtfsIsVolumeMounted @ 0x1C01549A0 (NtfsIsVolumeMounted.c)
 *     NtfsCommonVolumeOpen @ 0x1C0154AB4 (NtfsCommonVolumeOpen.c)
 *     NtfsQueryStorageReserve @ 0x1C01558C4 (NtfsQueryStorageReserve.c)
 *     NtfsNotifyChangeDirectory @ 0x1C015C068 (NtfsNotifyChangeDirectory.c)
 *     NtfsCommonCleanupOnNewStack @ 0x1C015C728 (NtfsCommonCleanupOnNewStack.c)
 *     NtfsQueryAllocatedRanges @ 0x1C015C7F4 (NtfsQueryAllocatedRanges.c)
 *     NtfsCommonDispatchOnNewStack @ 0x1C015D7E4 (NtfsCommonDispatchOnNewStack.c)
 *     NtfsDeleteObjectId @ 0x1C015DDFC (NtfsDeleteObjectId.c)
 *     NtfsGetCompression @ 0x1C015E64C (NtfsGetCompression.c)
 *     NtfsGetObjectId @ 0x1C015E7D0 (NtfsGetObjectId.c)
 *     NtfsIsVolumeDirty @ 0x1C015F264 (NtfsIsVolumeDirty.c)
 *     NtfsGetVolumeData @ 0x1C015F508 (NtfsGetVolumeData.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C015FE40 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0160BC0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsSendFileTypeNotification @ 0x1C0161048 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0161BD0 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C0161EF0 (NtfsSetBootloaderAccessed.c)
 *     NtfsCorruptionHandling @ 0x1C0162D80 (NtfsCorruptionHandling.c)
 *     NtfsFsdPnp @ 0x1C0163060 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C016328C (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C0164BC0 (NtfsLockVolume.c)
 *     NtfsUnlockVolume @ 0x1C0164EF8 (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C016542C (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01664D0 (NtfsPerformDismountOnVcb.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016954C (TxfTransMgrPrepareCommit.c)
 *     NtfsGetStatistics @ 0x1C016D7BC (NtfsGetStatistics.c)
 *     NtfsQueryFileRegions @ 0x1C016E8D4 (NtfsQueryFileRegions.c)
 *     TxfFsctl @ 0x1C016FC5C (TxfFsctl.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0175E60 (NtfsCommonSetVolumeInfo.c)
 *     NtfsDefineStorageReserve @ 0x1C017774C (NtfsDefineStorageReserve.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C0178240 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsSetExtendedDasdIo @ 0x1C01784C0 (NtfsSetExtendedDasdIo.c)
 *     NtfsSpecialDispatch @ 0x1C01857D0 (NtfsSpecialDispatch.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     NtfsQueryViewIndex @ 0x1C019BBF8 (NtfsQueryViewIndex.c)
 *     NtfsMarkHandle @ 0x1C01A003C (NtfsMarkHandle.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01A8EC0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsDeleteUsnJournal @ 0x1C01B0C40 (NtfsDeleteUsnJournal.c)
 *     NtfsCompleteMdl @ 0x1C01F7210 (NtfsCompleteMdl.c)
 *     NtfsCompleteCreateRequest @ 0x1C0203E58 (NtfsCompleteCreateRequest.c)
 *     NtfsCommonDeviceControl @ 0x1C02055C0 (NtfsCommonDeviceControl.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0205FD0 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C02088B0 (NtfsPerformHotFix.c)
 *     NtfsReadFromPlex @ 0x1C020AE44 (NtfsReadFromPlex.c)
 *     NtfsCommonSetInformationOnNewStack @ 0x1C020CA04 (NtfsCommonSetInformationOnNewStack.c)
 *     NtfsChangeVolumeSize @ 0x1C02104A4 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C021372C (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C02139F4 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C0213EF4 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C02147A0 (NtfsEncryptionFsctl.c)
 *     NtfsEncryptionKeyCtl @ 0x1C0215058 (NtfsEncryptionKeyCtl.c)
 *     NtfsEnumerateUsnData @ 0x1C0215874 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0215F1C (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C02165E8 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C0216878 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C0216FA4 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C021723C (NtfsGetStatisticsEx.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C0217950 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C0217B50 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C0218260 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C0218878 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C0218CC0 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C021A4EC (NtfsQueryBadRanges.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C021B574 (NtfsQueryDirectAccessExtents.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C021BA70 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C021C8C8 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryRegionInfo @ 0x1C021CD04 (NtfsQueryRegionInfo.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C021D218 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C021D5D8 (NtfsReadRawEncrypted.c)
 *     NtfsRearrangeFile @ 0x1C021EAA8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1C021F93C (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C02211A8 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C0221524 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C0223C40 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0223D58 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C02245B0 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C02276AC (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C0227CBC (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C022803C (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C0228674 (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C022A04C (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C022A500 (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022A670 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C022B520 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C022CF5C (NtfsWriteUsnReason.c)
 *     NtfsZeroRange @ 0x1C022D4A8 (NtfsZeroRange.c)
 *     NtfsCommonLockControl @ 0x1C022F228 (NtfsCommonLockControl.c)
 *     NtfsSetObjectId @ 0x1C0233520 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C023381C (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsCommonQueryQuota @ 0x1C02348E0 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0234E10 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C02355F8 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0235DE4 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C02363BC (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C02391A8 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C0239C6C (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C023A1D4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C023B350 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C023B740 (NtfsSetReparsePointEx.c)
 *     NtfsGlobalSdUpdate @ 0x1C023EEE4 (NtfsGlobalSdUpdate.c)
 *     NtfsRepairItem @ 0x1C0248BF4 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C02500D0 (NtfsFsdShutdown.c)
 *     NtfsDeleteStorageReserve @ 0x1C025098C (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0251628 (NtfsRepairStorageReserve.c)
 *     TxfRollbackToSavepoint @ 0x1C0275A20 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C02781B8 (TxfTransMgrAbort.c)
 *     NtfsDeleteUsnSpecial @ 0x1C027E660 (NtfsDeleteUsnSpecial.c)
 *     NtfsOplockComplete @ 0x1C0281230 (NtfsOplockComplete.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000AE20 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C00144D0 (NtfsTelemetryCollectReadWritePerfData.c)
 *     TxfProcessCancelList @ 0x1C0017F34 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupList @ 0x1C001845C (TxfProcessTxfFcbCleanupList.c)
 *     WPP_SF_LDqqd @ 0x1C004D790 (WPP_SF_LDqqd.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F4330 (NtfsCommitCurrentTransaction.c)
 *     TxfCleanupIsoSnapshots @ 0x1C0169F2C (TxfCleanupIsoSnapshots.c)
 *     TxfDereferenceTransaction @ 0x1C0197EF4 (TxfDereferenceTransaction.c)
 *     NtfsOnDiskFull @ 0x1C01E9FB8 (NtfsOnDiskFull.c)
 *     NtfsOnFsLimitation @ 0x1C023286C (NtfsOnFsLimitation.c)
 *     TxfRestoreIsoSnapshots @ 0x1C025AC7C (TxfRestoreIsoSnapshots.c)
 */

void __fastcall NtfsExtendedCompleteRequestInternal(__int64 a1, unsigned __int64 a2, int a3, __int64 a4, int a5)
{
  __int64 v5; // r15
  unsigned __int8 v6; // r12
  _IRP *v8; // rsi
  unsigned __int8 *v10; // r14
  _DWORD *v11; // rcx
  __int64 v12; // rax
  void *v13; // rcx
  bool v14; // sf
  void *v15; // rcx
  void *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  void *v20; // rcx

  v5 = 0LL;
  v6 = a4;
  v8 = (_IRP *)a2;
  v10 = 0LL;
  if ( a2 )
  {
    v10 = *(unsigned __int8 **)(a2 + 184);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000000) != 0 )
    {
      a2 = *v10;
      if ( !(_BYTE)a2 || (_BYTE)a2 == 13 && *((_DWORD *)v10 + 6) == 590039 )
        v19 = 3LL;
      else
        v19 = 4LL;
      if ( *((unsigned __int8 *)WPP_GLOBAL_Control + 41) >= (unsigned int)v19
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_LDqqd(*((_QWORD *)WPP_GLOBAL_Control + 3), a2, v19, *v10, v10[1], v8, a1, a3);
      }
    }
  }
  if ( a1 )
  {
    v11 = *(_DWORD **)(a1 + 488);
    if ( v11 )
    {
      a2 = (unsigned int)(*v11 - 1);
      if ( *v11 == 1 )
      {
        if ( v8 )
          NtfsOnDiskFull(a1, a2);
      }
      else if ( *v11 == 2 )
      {
        NtfsOnFsLimitation(a1);
      }
      v20 = *(void **)(a1 + 488);
      if ( v20 )
      {
        ExFreePoolWithTag(v20, 0);
        *(_QWORD *)(a1 + 488) = 0LL;
      }
    }
    if ( *(_DWORD *)(a1 + 24) )
      NtfsCommitCurrentTransaction(a1);
    v12 = *(_QWORD *)(a1 + 136);
    if ( a1 != v12 && *(int *)(v12 + 20) >= 0 && a3 < 0 && *(_BYTE *)(a1 + 28) != 3 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)a3 < 0xFFFFFFED
        && a3 != -1073741802
        && (unsigned int)(a3 + 2147483643) > 1
        && a3 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)a3, 1643404LL);
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = a3;
      *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 0x8000000u;
    }
    v13 = *(void **)(a1 + 416);
    if ( v13 )
    {
      v14 = a3 < 0;
      if ( !a3 )
        goto LABEL_11;
      TxfRestoreIsoSnapshots(v13);
      *(_QWORD *)(a1 + 416) = 0LL;
    }
    v14 = a3 < 0;
LABEL_11:
    if ( !v14 && (unsigned __int8)(*(_BYTE *)(a1 + 28) - 3) <= 1u && (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 )
    {
      if ( v8 )
      {
        v18 = *(_QWORD *)(a1 + 96);
        if ( *(_QWORD *)(v18 + 8496) )
        {
          if ( *(__int64 *)(*(_QWORD *)(a1 + 200) + 80LL) > 19 )
            NtfsTelemetryCollectReadWritePerfData(v18, v8);
        }
      }
    }
    if ( *(_QWORD *)(a1 + 408) )
    {
      LOBYTE(a2) = a5 == 0;
      TxfProcessCancelList(a1, a2);
    }
    v15 = *(void **)(a1 + 416);
    if ( v15 && !a5 )
    {
      TxfRestoreIsoSnapshots(v15);
      *(_QWORD *)(a1 + 416) = 0LL;
    }
    if ( *(_QWORD *)(a1 + 432) )
      TxfProcessTxfFcbCleanupList(a1, a5 == 0, v6, 0LL);
    if ( a5 )
    {
      if ( !v6 )
      {
LABEL_26:
        NtfsCleanupIrpContext(a1, 1LL);
        goto LABEL_27;
      }
    }
    else if ( !v6 )
    {
LABEL_22:
      v16 = *(void **)(a1 + 416);
      if ( v16 )
      {
        TxfCleanupIsoSnapshots(v16);
        *(_QWORD *)(a1 + 416) = 0LL;
      }
      if ( *(_QWORD *)(a1 + 392) )
      {
        LOBYTE(a2) = 1;
        TxfDereferenceTransaction(a1 + 392, a2);
      }
      goto LABEL_26;
    }
    if ( *(_QWORD *)(a1 + 432) )
    {
      LOBYTE(a4) = 1;
      TxfProcessTxfFcbCleanupList(a1, 0LL, 1LL, a4);
    }
    goto LABEL_22;
  }
LABEL_27:
  if ( v8 )
  {
    v17 = *((_QWORD *)v10 + 6);
    if ( v17 )
      v5 = *(_QWORD *)(v17 + 24);
    *((_DWORD *)v8 + 12) = a3;
    if ( (unsigned __int8)(*v10 - 3) <= 1u
      && a3 == -1073741670
      && v5
      && (*(_DWORD *)(*(_QWORD *)(v5 + 168) + 4LL) & 4) != 0
      && IoIsOperationSynchronous(v8) )
    {
      ++NtfsFailedPagingFileOps;
    }
    if ( *v10 == 3 && a3 == -1073741670 && (*((_DWORD *)v8 + 4) & 2) != 0 )
      ++NtfsFailedPagingReads;
    IofCompleteRequest(v8, 1);
  }
}
