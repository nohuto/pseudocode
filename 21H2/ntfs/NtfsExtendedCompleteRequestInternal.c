/*
 * XREFs of NtfsExtendedCompleteRequestInternal @ 0x1C000E490
 * Callers:
 *     NtfsSetInformationOplockComplete @ 0x1C0001C40 (NtfsSetInformationOplockComplete.c)
 *     NtfsFsdRead @ 0x1C0007480 (NtfsFsdRead.c)
 *     NtfsCommonRead @ 0x1C00078B0 (NtfsCommonRead.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000D270 (NtfsPreRequestProcessingExtend.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     NtfsAddToWorkqueInternal @ 0x1C0011F5C (NtfsAddToWorkqueInternal.c)
 *     NtfsNonCachedIo @ 0x1C00152D0 (NtfsNonCachedIo.c)
 *     NtfsFsdWrite @ 0x1C0017BC0 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C00218B0 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsFspDispatch @ 0x1C0026F50 (NtfsFspDispatch.c)
 *     NtfsCompleteReadRequest @ 0x1C002A47C (NtfsCompleteReadRequest.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C002F600 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsPagingFileIo @ 0x1C0033320 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C0047C34 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C004A940 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsRepairObjectId @ 0x1C004F170 (NtfsRepairObjectId.c)
 *     NtfsCommonReadOnNewStack @ 0x1C004FC7C (NtfsCommonReadOnNewStack.c)
 *     NtfsGetRepairState @ 0x1C005108C (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C0051348 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C0052E84 (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C00540CC (NtfsWaitForRepair.c)
 *     NtfsCancelDeleteUsnJournal @ 0x1C005EA00 (NtfsCancelDeleteUsnJournal.c)
 *     NtfsCancelReadUsnJournal @ 0x1C005EAD0 (NtfsCancelReadUsnJournal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005F7A4 (NtfsVerifyVolumeRequest.c)
 *     NtfsAddToNewThread @ 0x1C006008C (NtfsAddToNewThread.c)
 *     NtfsCancelOverflowRequest @ 0x1C0060240 (NtfsCancelOverflowRequest.c)
 *     NtfsQueryFileLayout @ 0x1C00CE144 (NtfsQueryFileLayout.c)
 *     NtfsIterateMft @ 0x1C00CEB88 (NtfsIterateMft.c)
 *     NtfsDefragFile @ 0x1C00CF184 (NtfsDefragFile.c)
 *     NtfsDefragFileInternal @ 0x1C00CF404 (NtfsDefragFileInternal.c)
 *     NtfsGetVolumeBitmap @ 0x1C00D11D8 (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00D1964 (NtfsGetRetrievalPointers.c)
 *     NtfsQueryStorageClasses @ 0x1C00D465C (NtfsQueryStorageClasses.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E1700 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonDirectoryControl @ 0x1C00E2004 (NtfsCommonDirectoryControl.c)
 *     NtfsQueryDirectory @ 0x1C00E31E0 (NtfsQueryDirectory.c)
 *     NtfsCommonSetInformation @ 0x1C00EF6A0 (NtfsCommonSetInformation.c)
 *     NtfsSetPurgeFailureMode @ 0x1C00F9FA8 (NtfsSetPurgeFailureMode.c)
 *     NtfsFsdDeviceControl @ 0x1C00FA410 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C00FA590 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 *     NtfsOplockRequest @ 0x1C00FB280 (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C00FBC88 (NtfsReadFileUsnData.c)
 *     NtfsGetReparsePoint @ 0x1C00FC35C (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C00FCA30 (NtfsPrefetchFile.c)
 *     NtOfsPostNewLength @ 0x1C00FD0D0 (NtOfsPostNewLength.c)
 *     NtfsReadUsnJournal @ 0x1C00FD3CC (NtfsReadUsnJournal.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FEC50 (NtfsCommonFlushBuffers.c)
 *     NtfsFspCloseInternal @ 0x1C0102CD0 (NtfsFspCloseInternal.c)
 *     NtfsCommonClose @ 0x1C0104BC0 (NtfsCommonClose.c)
 *     NtfsFsdClose @ 0x1C0105830 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C01061D0 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C0106670 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C0107790 (NtfsFsdDispatchSwitch.c)
 *     NtfsCommonQueryInformation @ 0x1C01084E0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsCreateOrGetObjectId @ 0x1C013C168 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C013C880 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonSetEa @ 0x1C013F670 (NtfsCommonSetEa.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C013FF40 (NtfsWriteUsnCloseRecord.c)
 *     NtfsOffloadRead @ 0x1C0147404 (NtfsOffloadRead.c)
 *     NtfsFileLevelTrim @ 0x1C0148988 (NtfsFileLevelTrim.c)
 *     NtfsSetSparse @ 0x1C014A25C (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C014B83C (NtfsSetCompression.c)
 *     NtfsCommonQueryEa @ 0x1C014E680 (NtfsCommonQueryEa.c)
 *     NtfsCompleteCleanupRequest @ 0x1C0155C80 (NtfsCompleteCleanupRequest.c)
 *     NtfsCommonFileSystemControl @ 0x1C015A1C4 (NtfsCommonFileSystemControl.c)
 *     NtfsCommonCreateOnNewStack @ 0x1C015A3A8 (NtfsCommonCreateOnNewStack.c)
 *     NtfsCommonFlushBuffersOnNewStack @ 0x1C015B394 (NtfsCommonFlushBuffersOnNewStack.c)
 *     NtfsIsVolumeMounted @ 0x1C015B4F0 (NtfsIsVolumeMounted.c)
 *     NtfsCommonVolumeOpen @ 0x1C015B604 (NtfsCommonVolumeOpen.c)
 *     NtfsQueryUsnJournal @ 0x1C015D5E8 (NtfsQueryUsnJournal.c)
 *     NtfsNotifyChangeDirectory @ 0x1C015DC58 (NtfsNotifyChangeDirectory.c)
 *     NtfsCommonCleanupOnNewStack @ 0x1C015EDC8 (NtfsCommonCleanupOnNewStack.c)
 *     NtfsQueryAllocatedRanges @ 0x1C015EF28 (NtfsQueryAllocatedRanges.c)
 *     NtfsCommonDispatchOnNewStack @ 0x1C015FF44 (NtfsCommonDispatchOnNewStack.c)
 *     NtfsDeleteObjectId @ 0x1C016083C (NtfsDeleteObjectId.c)
 *     NtfsGetCompression @ 0x1C016101C (NtfsGetCompression.c)
 *     NtfsGetObjectId @ 0x1C01611A0 (NtfsGetObjectId.c)
 *     NtfsQueryStorageReserve @ 0x1C01619E4 (NtfsQueryStorageReserve.c)
 *     NtfsIsVolumeDirty @ 0x1C0161EF8 (NtfsIsVolumeDirty.c)
 *     NtfsGetVolumeData @ 0x1C0162228 (NtfsGetVolumeData.c)
 *     NtfsTryOpenFcb @ 0x1C0163BF4 (NtfsTryOpenFcb.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C0164890 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0165540 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsSendFileTypeNotification @ 0x1C01659C8 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0166550 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C0166870 (NtfsSetBootloaderAccessed.c)
 *     NtfsCorruptionHandling @ 0x1C0167700 (NtfsCorruptionHandling.c)
 *     NtfsFsdPnp @ 0x1C01679E0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C0167C0C (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C01686C8 (NtfsLockVolume.c)
 *     NtfsUnlockVolume @ 0x1C0168A00 (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C0168F34 (NtfsDismountVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0169FD8 (NtfsPerformDismountOnVcb.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016D3B8 (TxfTransMgrPrepareCommit.c)
 *     NtfsGetStatistics @ 0x1C0176AC0 (NtfsGetStatistics.c)
 *     NtfsQueryFileRegions @ 0x1C0177BE4 (NtfsQueryFileRegions.c)
 *     TxfFsctl @ 0x1C0178F6C (TxfFsctl.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0183590 (NtfsCommonSetVolumeInfo.c)
 *     NtfsDefineStorageReserve @ 0x1C0184CCC (NtfsDefineStorageReserve.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C01857C0 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsSetExtendedDasdIo @ 0x1C0185914 (NtfsSetExtendedDasdIo.c)
 *     NtfsSpecialDispatch @ 0x1C019E210 (NtfsSpecialDispatch.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsQueryViewIndex @ 0x1C01A6AA0 (NtfsQueryViewIndex.c)
 *     NtfsMarkHandle @ 0x1C01A959C (NtfsMarkHandle.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01B3520 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsDeleteUsnJournal @ 0x1C01BB3E4 (NtfsDeleteUsnJournal.c)
 *     NtfsCompleteMdl @ 0x1C01FAE24 (NtfsCompleteMdl.c)
 *     NtfsCompleteCreateRequest @ 0x1C02079D8 (NtfsCompleteCreateRequest.c)
 *     NtfsCommonDeviceControl @ 0x1C0209170 (NtfsCommonDeviceControl.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C020C460 (NtfsPerformHotFix.c)
 *     NtfsReadFromPlex @ 0x1C020E9F4 (NtfsReadFromPlex.c)
 *     NtfsCommonSetInformationOnNewStack @ 0x1C0210634 (NtfsCommonSetInformationOnNewStack.c)
 *     NtfsChangeVolumeSize @ 0x1C021411C (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C02173A4 (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C021766C (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C0217B6C (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C0218418 (NtfsEncryptionFsctl.c)
 *     NtfsEncryptionKeyCtl @ 0x1C0218CD0 (NtfsEncryptionKeyCtl.c)
 *     NtfsEnumerateUsnData @ 0x1C02194F4 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0219B9C (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C021A268 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C021A4F8 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C021AC24 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C021AEBC (NtfsGetStatisticsEx.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C021B5D0 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C021B7D0 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C021BEE0 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C021C590 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C021C9D8 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C021E204 (NtfsQueryBadRanges.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C021F28C (NtfsQueryDirectAccessExtents.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C021F788 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C02205D8 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryRegionInfo @ 0x1C0220A14 (NtfsQueryRegionInfo.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C0220F28 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C02212E8 (NtfsReadRawEncrypted.c)
 *     NtfsRearrangeFile @ 0x1C02227B8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1C022364C (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C0224EB8 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C0225234 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C0227A98 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0227BB0 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C0228408 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C022B504 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C022BB14 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C022BE94 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C022C4CC (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C022DEA4 (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C022E358 (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022E4C8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C022F378 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C0230DB4 (NtfsWriteUsnReason.c)
 *     NtfsZeroRange @ 0x1C0231300 (NtfsZeroRange.c)
 *     NtfsCommonLockControl @ 0x1C0233080 (NtfsCommonLockControl.c)
 *     NtfsSetObjectId @ 0x1C0237370 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C023766C (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsCommonQueryQuota @ 0x1C0238740 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0238C70 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0239458 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0239C94 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C023A2A4 (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C023D2E4 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C023DE90 (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C023E4B4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C023F6C0 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C023FAB0 (NtfsSetReparsePointEx.c)
 *     NtfsGlobalSdUpdate @ 0x1C02436A4 (NtfsGlobalSdUpdate.c)
 *     NtfsRepairItem @ 0x1C024D748 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C0254F10 (NtfsFsdShutdown.c)
 *     NtfsDeleteStorageReserve @ 0x1C02557CC (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0256468 (NtfsRepairStorageReserve.c)
 *     TxfRollbackToSavepoint @ 0x1C027A8FC (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C027D094 (TxfTransMgrAbort.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0283530 (NtfsDeleteUsnSpecial.c)
 *     NtfsOplockComplete @ 0x1C02861F0 (NtfsOplockComplete.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     TxfProcessCancelList @ 0x1C0011D34 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupList @ 0x1C001225C (TxfProcessTxfFcbCleanupList.c)
 *     NtfsTelemetryCollectReadWritePerfData @ 0x1C001F970 (NtfsTelemetryCollectReadWritePerfData.c)
 *     WPP_SF_LDqqd @ 0x1C004EE40 (WPP_SF_LDqqd.c)
 *     NtfsCommitCurrentTransaction @ 0x1C010AE20 (NtfsCommitCurrentTransaction.c)
 *     TxfCleanupIsoSnapshots @ 0x1C016DD98 (TxfCleanupIsoSnapshots.c)
 *     TxfDereferenceTransaction @ 0x1C01897E4 (TxfDereferenceTransaction.c)
 *     NtfsOnDiskFull @ 0x1C01ED928 (NtfsOnDiskFull.c)
 *     NtfsOnFsLimitation @ 0x1C02366BC (NtfsOnFsLimitation.c)
 *     TxfRestoreIsoSnapshots @ 0x1C025FAFC (TxfRestoreIsoSnapshots.c)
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
