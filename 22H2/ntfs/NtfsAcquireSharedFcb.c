/*
 * XREFs of NtfsAcquireSharedFcb @ 0x1C0002AE0
 * Callers:
 *     NtfsLookupAllocation @ 0x1C0003E70 (NtfsLookupAllocation.c)
 *     NtfsReserveClusters @ 0x1C000F668 (NtfsReserveClusters.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0023D18 (NtfsPrepareComplexBuffers.c)
 *     NtfsVolumeDasdIo @ 0x1C002CD08 (NtfsVolumeDasdIo.c)
 *     TxfClearDir @ 0x1C00582C0 (TxfClearDir.c)
 *     NtfsGatherAllocationInformationEx @ 0x1C005E3D8 (NtfsGatherAllocationInformationEx.c)
 *     NtfsHandlePosixDeleteOfMemoryMappedFile @ 0x1C00C90D4 (NtfsHandlePosixDeleteOfMemoryMappedFile.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CF058 (NtfsGetVolumeBitmap.c)
 *     NtfsOpenFcbById @ 0x1C00D48E8 (NtfsOpenFcbById.c)
 *     NtfsTryOpenFcb @ 0x1C00D5388 (NtfsTryOpenFcb.c)
 *     NtfsOpenFile @ 0x1C00D7210 (NtfsOpenFile.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00D9C98 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsWalkUpTree @ 0x1C00DA080 (NtfsWalkUpTree.c)
 *     NtfsQueryDirectory @ 0x1C00DE420 (NtfsQueryDirectory.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E2210 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00E73A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCommonQueryInformation @ 0x1C00EDE50 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     NtfsGetAttributeListSize @ 0x1C00FFF4C (NtfsGetAttributeListSize.c)
 *     NtfsGetObjectIdInternal @ 0x1C0104404 (NtfsGetObjectIdInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C0104568 (NtfsGetObjectIdExtendedInfo.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C01057F4 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtOfsReadRecords @ 0x1C0105D94 (NtOfsReadRecords.c)
 *     NtfsQueryUsnJournal @ 0x1C010BB28 (NtfsQueryUsnJournal.c)
 *     NtfsCommonQueryEa @ 0x1C010CBB0 (NtfsCommonQueryEa.c)
 *     NtfsOplockRequest @ 0x1C010EE00 (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C010F808 (NtfsReadFileUsnData.c)
 *     NtfsGetReparsePoint @ 0x1C010FEDC (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C01105B0 (NtfsPrefetchFile.c)
 *     NtfsGetReparsePointValue @ 0x1C014DA18 (NtfsGetReparsePointValue.c)
 *     NtfsFastLock @ 0x1C0150D80 (NtfsFastLock.c)
 *     NtfsAcquireAllFiles @ 0x1C01529F0 (NtfsAcquireAllFiles.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C0156090 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetCompression @ 0x1C015E64C (NtfsGetCompression.c)
 *     NtfsIsVolumeDirty @ 0x1C015F264 (NtfsIsVolumeDirty.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C015FE40 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsGatherAllocationInformation @ 0x1C01603D0 (NtfsGatherAllocationInformation.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0160BC0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsTagFileForStorageNotification @ 0x1C01614AC (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0161864 (NtfsPrepareForCriticalIo.c)
 *     NtfsQueryFileRegions @ 0x1C016E8D4 (NtfsQueryFileRegions.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C016FEF0 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlQueryRmInformation @ 0x1C017116C (TxfFsctlQueryRmInformation.c)
 *     TxfCreateTxfVscb @ 0x1C017401C (TxfCreateTxfVscb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0179EC8 (TxfPrepareFileForTxfLogging.c)
 *     TxfMakeRmLive @ 0x1C0196FF4 (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C0197634 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfScanForHighestTxfFileId @ 0x1C0197A58 (TxfScanForHighestTxfFileId.c)
 *     TxfStartRm @ 0x1C0198CA4 (TxfStartRm.c)
 *     NtfsQueryViewIndex @ 0x1C019BBF8 (NtfsQueryViewIndex.c)
 *     NtfsInitializeSecurity @ 0x1C019D47C (NtfsInitializeSecurity.c)
 *     NtOfsFindLastRecord @ 0x1C019DAE8 (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C019DDD4 (NtfsGetOwnerId.c)
 *     TxfScavengeTxfIds @ 0x1C019F55C (TxfScavengeTxfIds.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01A4D60 (NtfsGrowMftsAttributeListAllocation.c)
 *     TxfCleanTxfDir @ 0x1C01B0210 (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C01B1560 (TxfEnumerateTxfDir.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C01F9CA8 (NtfsCorruptLogPeekRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1C01FF474 (NtfsBuildNormalizedName2.c)
 *     NtfsLookupObjectId @ 0x1C020416C (NtfsLookupObjectId.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0205FD0 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C0209CB8 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsReadFromPlex @ 0x1C020AE44 (NtfsReadFromPlex.c)
 *     NtfsGetMftRecord @ 0x1C0216878 (NtfsGetMftRecord.c)
 *     NtfsQueryBadRanges @ 0x1C021A4EC (NtfsQueryBadRanges.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C021BA70 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsRollBackPageFileSize @ 0x1C02214A0 (NtfsRollBackPageFileSize.c)
 *     NtfsSparseOverAllocate @ 0x1C022A04C (NtfsSparseOverAllocate.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C022E92C (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsCommonLockControl @ 0x1C022F228 (NtfsCommonLockControl.c)
 *     NtfsGetRemainingQuota @ 0x1C0237180 (NtfsGetRemainingQuota.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0240C1C (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0241B8C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C0243BF8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C02459B8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0246800 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C024EF84 (NtfsVerifyAndFixSecurityId.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C025D808 (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlReadBackupInformation @ 0x1C025E628 (TxfFsctlReadBackupInformation.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C0260008 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C0260730 (TxfOpenFileCheckIdNoncached.c)
 *     TxfLogOldStreamData @ 0x1C0264664 (TxfLogOldStreamData.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C026D90C (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C026EB60 (TxfRedoCreateBackupFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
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
    __debugbreak();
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
