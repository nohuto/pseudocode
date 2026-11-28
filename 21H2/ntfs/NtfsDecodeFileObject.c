/*
 * XREFs of NtfsDecodeFileObject @ 0x1C0018160
 * Callers:
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     NtfsGetRepairState @ 0x1C005108C (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C0051348 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C0052E84 (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C00540CC (NtfsWaitForRepair.c)
 *     NtfsQueryFileLayout @ 0x1C00CE144 (NtfsQueryFileLayout.c)
 *     NtfsDefragFile @ 0x1C00CF184 (NtfsDefragFile.c)
 *     NtfsGetVolumeBitmap @ 0x1C00D11D8 (NtfsGetVolumeBitmap.c)
 *     NtfsQueryStorageClasses @ 0x1C00D465C (NtfsQueryStorageClasses.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C00D4AF8 (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsSetPurgeFailureMode @ 0x1C00F9FA8 (NtfsSetPurgeFailureMode.c)
 *     NtfsPrefetchFile @ 0x1C00FCA30 (NtfsPrefetchFile.c)
 *     NtfsReadUsnJournal @ 0x1C00FD3CC (NtfsReadUsnJournal.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FEC50 (NtfsCommonFlushBuffers.c)
 *     NtfsFsdCreate @ 0x1C0106670 (NtfsFsdCreate.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsFindTargetElements @ 0x1C013C064 (NtfsFindTargetElements.c)
 *     NtfsCreateOrGetObjectId @ 0x1C013C168 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C013C880 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonSetEa @ 0x1C013F670 (NtfsCommonSetEa.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C013FF40 (NtfsWriteUsnCloseRecord.c)
 *     NtfsOffloadRead @ 0x1C0147404 (NtfsOffloadRead.c)
 *     NtfsFileLevelTrim @ 0x1C0148988 (NtfsFileLevelTrim.c)
 *     NtfsSetSparse @ 0x1C014A25C (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C014B83C (NtfsSetCompression.c)
 *     NtfsIsVolumeMounted @ 0x1C015B4F0 (NtfsIsVolumeMounted.c)
 *     NtfsQueryUsnJournal @ 0x1C015D5E8 (NtfsQueryUsnJournal.c)
 *     NtfsQueryAllocatedRanges @ 0x1C015EF28 (NtfsQueryAllocatedRanges.c)
 *     NtfsDeleteObjectId @ 0x1C016083C (NtfsDeleteObjectId.c)
 *     NtfsGetCompression @ 0x1C016101C (NtfsGetCompression.c)
 *     NtfsGetObjectId @ 0x1C01611A0 (NtfsGetObjectId.c)
 *     NtfsQueryStorageReserve @ 0x1C01619E4 (NtfsQueryStorageReserve.c)
 *     NtfsIsVolumeDirty @ 0x1C0161EF8 (NtfsIsVolumeDirty.c)
 *     NtfsGetVolumeData @ 0x1C0162228 (NtfsGetVolumeData.c)
 *     NtfsSendFileTypeNotification @ 0x1C01659C8 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0166550 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C0166870 (NtfsSetBootloaderAccessed.c)
 *     NtfsCorruptionHandling @ 0x1C0167700 (NtfsCorruptionHandling.c)
 *     NtfsLockVolume @ 0x1C01686C8 (NtfsLockVolume.c)
 *     NtfsUnlockVolume @ 0x1C0168A00 (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C0168F34 (NtfsDismountVolume.c)
 *     NtfsGetStatistics @ 0x1C0176AC0 (NtfsGetStatistics.c)
 *     NtfsQueryFileRegions @ 0x1C0177BE4 (NtfsQueryFileRegions.c)
 *     TxfFsctl @ 0x1C0178F6C (TxfFsctl.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0183590 (NtfsCommonSetVolumeInfo.c)
 *     NtfsDefineStorageReserve @ 0x1C0184CCC (NtfsDefineStorageReserve.c)
 *     NtfsSetExtendedDasdIo @ 0x1C0185914 (NtfsSetExtendedDasdIo.c)
 *     NtfsMarkHandle @ 0x1C01A959C (NtfsMarkHandle.c)
 *     TxfCleanTxfDir @ 0x1C01BA954 (TxfCleanTxfDir.c)
 *     NtfsDeleteUsnJournal @ 0x1C01BB3E4 (NtfsDeleteUsnJournal.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C020825C (NtfsPostProcessEncryptedCreate.c)
 *     NtfsCommonDeviceControl @ 0x1C0209170 (NtfsCommonDeviceControl.c)
 *     NtfsPerformHotFix @ 0x1C020C460 (NtfsPerformHotFix.c)
 *     NtfsReadFromPlex @ 0x1C020E9F4 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C021411C (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C02173A4 (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C021766C (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C0217B6C (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C0218418 (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C02194F4 (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0219B9C (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C021A268 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C021A4F8 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C021AC24 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C021AEBC (NtfsGetStatisticsEx.c)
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
 *     NtfsDeleteReparsePoint @ 0x1C023E4B4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C023F6C0 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C023FAB0 (NtfsSetReparsePointEx.c)
 *     NtfsGlobalSdUpdate @ 0x1C02436A4 (NtfsGlobalSdUpdate.c)
 *     NtfsDeleteStorageReserve @ 0x1C02557CC (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0256468 (NtfsRepairStorageReserve.c)
 *     TxfRedoCreateAttr @ 0x1C02731E4 (TxfRedoCreateAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0275D54 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C027666C (TxfRedoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1C027F208 (TxfUndoCreateAttr.c)
 *     TxfUndoRenameStream @ 0x1C0282090 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 */

__int64 __fastcall NtfsDecodeFileObject(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v7; // rax
  int v10; // ecx

  v7 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)a5 = v7;
  if ( v7 )
  {
    *(_QWORD *)a3 = *(_QWORD *)(v7 + 176);
    *(_QWORD *)a6 = *(_QWORD *)(a2 + 32);
    *a4 = *(_QWORD *)(*(_QWORD *)a5 + 168LL);
    if ( a7 )
    {
      v10 = *(_DWORD *)(*(_QWORD *)a3 + 4LL);
      if ( (v10 & 1) == 0 && (!*(_QWORD *)a6 || *(_BYTE *)(*(_QWORD *)a6 + 88LL) != 4 || (v10 & 2) == 0) )
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( *(_QWORD *)a6 )
      return *(unsigned __int8 *)(*(_QWORD *)a6 + 88LL);
    else
      return 5LL;
  }
  else
  {
    *(_QWORD *)a6 = 0LL;
    return 1LL;
  }
}
