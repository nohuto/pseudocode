/*
 * XREFs of NtfsAcquireSharedFcb @ 0x1C0002F30
 * Callers:
 *     NtfsLookupAllocation @ 0x1C0004D28 (NtfsLookupAllocation.c)
 *     NtfsReserveClusters @ 0x1C000AE7C (NtfsReserveClusters.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0024C08 (NtfsPrepareComplexBuffers.c)
 *     NtfsVolumeDasdIo @ 0x1C002E168 (NtfsVolumeDasdIo.c)
 *     TxfClearDir @ 0x1C0059A20 (TxfClearDir.c)
 *     NtfsGatherAllocationInformationEx @ 0x1C005FB38 (NtfsGatherAllocationInformationEx.c)
 *     NtfsHandlePosixDeleteOfMemoryMappedFile @ 0x1C00CB254 (NtfsHandlePosixDeleteOfMemoryMappedFile.c)
 *     NtfsGetVolumeBitmap @ 0x1C00D11D8 (NtfsGetVolumeBitmap.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E1700 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00E31E0 (NtfsQueryDirectory.c)
 *     NtfsWalkUpTree @ 0x1C00E6550 (NtfsWalkUpTree.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00EB640 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsOplockRequest @ 0x1C00FB280 (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C00FBC88 (NtfsReadFileUsnData.c)
 *     NtfsGetReparsePoint @ 0x1C00FC35C (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C00FCA30 (NtfsPrefetchFile.c)
 *     NtfsOpenFile @ 0x1C01007E0 (NtfsOpenFile.c)
 *     NtfsCommonQueryInformation @ 0x1C01084E0 (NtfsCommonQueryInformation.c)
 *     NtfsGetReparsePointValue @ 0x1C01100C0 (NtfsGetReparsePointValue.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsGetAttributeListSize @ 0x1C01380E0 (NtfsGetAttributeListSize.c)
 *     NtfsGetObjectIdInternal @ 0x1C013C55C (NtfsGetObjectIdInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C013C70C (NtfsGetObjectIdExtendedInfo.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C013DB58 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtOfsReadRecords @ 0x1C013E1D8 (NtOfsReadRecords.c)
 *     NtfsCommonQueryEa @ 0x1C014E680 (NtfsCommonQueryEa.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C01507A0 (NtfsTelemetryVolumeInfo.c)
 *     NtfsFastLock @ 0x1C0157290 (NtfsFastLock.c)
 *     NtfsAcquireAllFiles @ 0x1C0159D10 (NtfsAcquireAllFiles.c)
 *     NtfsQueryUsnJournal @ 0x1C015D5E8 (NtfsQueryUsnJournal.c)
 *     NtfsNotifyChangeDirectory @ 0x1C015DC58 (NtfsNotifyChangeDirectory.c)
 *     NtfsGetCompression @ 0x1C016101C (NtfsGetCompression.c)
 *     NtfsIsVolumeDirty @ 0x1C0161EF8 (NtfsIsVolumeDirty.c)
 *     NtfsOpenFcbById @ 0x1C0163154 (NtfsOpenFcbById.c)
 *     NtfsTryOpenFcb @ 0x1C0163BF4 (NtfsTryOpenFcb.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C0164890 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsGatherAllocationInformation @ 0x1C0164E20 (NtfsGatherAllocationInformation.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0165540 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0165E2C (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01661E4 (NtfsPrepareForCriticalIo.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01718D0 (TxfPrepareFileForTxfLogging.c)
 *     NtfsQueryFileRegions @ 0x1C0177BE4 (NtfsQueryFileRegions.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C0179200 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlQueryRmInformation @ 0x1C017A47C (TxfFsctlQueryRmInformation.c)
 *     TxfCreateTxfVscb @ 0x1C017DC74 (TxfCreateTxfVscb.c)
 *     TxfMakeRmLive @ 0x1C01888E4 (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C0188F24 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfScanForHighestTxfFileId @ 0x1C0189348 (TxfScanForHighestTxfFileId.c)
 *     TxfStartRm @ 0x1C018A594 (TxfStartRm.c)
 *     NtfsInitializeSecurity @ 0x1C0195430 (NtfsInitializeSecurity.c)
 *     NtOfsFindLastRecord @ 0x1C0195A9C (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C0195D88 (NtfsGetOwnerId.c)
 *     NtfsQueryViewIndex @ 0x1C01A6AA0 (NtfsQueryViewIndex.c)
 *     TxfScavengeTxfIds @ 0x1C01A8ABC (TxfScavengeTxfIds.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01AE290 (NtfsGrowMftsAttributeListAllocation.c)
 *     TxfCleanTxfDir @ 0x1C01BA954 (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C01BBD04 (TxfEnumerateTxfDir.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C01FD738 (NtfsCorruptLogPeekRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0202F34 (NtfsBuildNormalizedName2.c)
 *     NtfsLookupObjectId @ 0x1C0207CEC (NtfsLookupObjectId.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020D868 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsReadFromPlex @ 0x1C020E9F4 (NtfsReadFromPlex.c)
 *     NtfsGetMftRecord @ 0x1C021A4F8 (NtfsGetMftRecord.c)
 *     NtfsQueryBadRanges @ 0x1C021E204 (NtfsQueryBadRanges.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C021F788 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsRollBackPageFileSize @ 0x1C02251B0 (NtfsRollBackPageFileSize.c)
 *     NtfsSparseOverAllocate @ 0x1C022DEA4 (NtfsSparseOverAllocate.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C0232784 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsCommonLockControl @ 0x1C0233080 (NtfsCommonLockControl.c)
 *     NtfsGetRemainingQuota @ 0x1C023B144 (NtfsGetRemainingQuota.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C02454F0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0246460 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C02484CC (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C024A28C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C024B0D4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C0253CBC (NtfsVerifyAndFixSecurityId.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C0262688 (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlReadBackupInformation @ 0x1C02634A8 (TxfFsctlReadBackupInformation.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C0264E88 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C02655B0 (TxfOpenFileCheckIdNoncached.c)
 *     TxfLogOldStreamData @ 0x1C02694E4 (TxfLogOldStreamData.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C02727E8 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C0273A3C (TxfRedoCreateBackupFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsAcquireSharedFcb(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v8; // r15d
  int v9; // esi
  BOOLEAN v10; // dl
  __int64 v11; // rcx
  struct _ERESOURCE *v13; // rcx

  v8 = -1073741608;
  v9 = a4 & 2;
  if ( (a4 & 2) != 0 )
  {
    v10 = 0;
  }
  else if ( (a4 & 4) != 0 )
  {
    v10 = 1;
  }
  else
  {
    v10 = *(_BYTE *)(a1 + 12) & 1;
  }
  if ( *(_WORD *)a2 == 1794 )
    v11 = a2;
  else
    v11 = *(_QWORD *)(a2 + 168);
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 104) + 64LL), v10) )
  {
    if ( v9 )
      return 0;
LABEL_16:
    if ( NtfsStatusDebugFlags && v8 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(0LL, v8, 1902787LL);
    if ( NtfsStatusDebugFlags && v8 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(a1, v8, 1902789LL);
    NtfsRaiseStatusInternal(a1, v8, 0, 0, 1902789LL);
  }
  if ( (a4 & 1) == 0 && ((*(_DWORD *)(a2 + 4) & 1) != 0 || a3 && (*(_DWORD *)(a3 + 496) & 0x40) != 0) )
  {
    if ( *(_WORD *)a2 == 1794 )
      v13 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
    else
      v13 = *(struct _ERESOURCE **)(a2 + 8);
    ExReleaseResourceLite(v13);
    v8 = -1073741533;
    goto LABEL_16;
  }
  if ( *(_QWORD *)(a2 + 80) )
    ++*(_WORD *)(a2 + 32);
  return 1;
}
