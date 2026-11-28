/*
 * XREFs of NtfsAcquireExclusiveFcb @ 0x1C000C180
 * Callers:
 *     NtfsAcquireFcbWithPaging @ 0x1C000BF10 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsTeardownFromLcb @ 0x1C00191A0 (NtfsTeardownFromLcb.c)
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C002224C (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0028FF0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029FD0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002D770 (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C002F8E8 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0052634 (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfResetRm @ 0x1C00590A4 (TxfResetRm.c)
 *     NtfsDefragFileInternal @ 0x1C00CD284 (NtfsDefragFileInternal.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CF7E4 (NtfsGetRetrievalPointers.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D2F20 (NtfsRemoveSupersededTarget.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00D3AB8 (NtfsAcquireParentForSystemFile.c)
 *     NtfsWalkUpTree @ 0x1C00DA080 (NtfsWalkUpTree.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00E2210 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryInformation @ 0x1C00EDE50 (NtfsCommonQueryInformation.c)
 *     NtfsCommonClose @ 0x1C00F4F40 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     NtfsChangeStorageReserveId @ 0x1C00FDC94 (NtfsChangeStorageReserveId.c)
 *     NtfsSetRenameInfo @ 0x1C0100C6C (NtfsSetRenameInfo.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C01046B0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsSetObjectIdInternal @ 0x1C010504C (NtfsSetObjectIdInternal.c)
 *     NtfsRenameToPrivateDir @ 0x1C01062FC (NtfsRenameToPrivateDir.c)
 *     NtfsSetCompression @ 0x1C0108448 (NtfsSetCompression.c)
 *     NtfsTrimUsnJournal @ 0x1C0109C08 (NtfsTrimUsnJournal.c)
 *     NtfsFlushUserStream @ 0x1C010D75C (NtfsFlushUserStream.c)
 *     NtfsOplockRequest @ 0x1C010EE00 (NtfsOplockRequest.c)
 *     NtfsCommonFlushBuffers @ 0x1C01124F4 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonSetInformation @ 0x1C0120E90 (NtfsCommonSetInformation.c)
 *     NtfsCreateFcb @ 0x1C01354F0 (NtfsCreateFcb.c)
 *     NtfsPurgeKernelEA @ 0x1C0140B40 (NtfsPurgeKernelEA.c)
 *     NtfsFastLock @ 0x1C0150D80 (NtfsFastLock.c)
 *     NtfsAcquireAllFiles @ 0x1C01529F0 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireSystemFile @ 0x1C0152CC4 (NtfsAcquireSystemFile.c)
 *     NtfsCommonVolumeOpen @ 0x1C0154AB4 (NtfsCommonVolumeOpen.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0157234 (NtfsGetAllocatedClustersCount.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C01578BC (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C015DF70 (NtfsDeleteObjectIdInternal.c)
 *     NtfsFlushVolume @ 0x1C0161FD8 (NtfsFlushVolume.c)
 *     NtfsDeleteVcb @ 0x1C0163CE0 (NtfsDeleteVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01664D0 (NtfsPerformDismountOnVcb.c)
 *     NtOfsCloseIndexSafe @ 0x1C0167760 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C01677C8 (NtfsCloseCorruptLog.c)
 *     TxfShutdownVolume @ 0x1C0167E3C (TxfShutdownVolume.c)
 *     TxfShutdownRm @ 0x1C0168140 (TxfShutdownRm.c)
 *     TxfActOnFile @ 0x1C016A730 (TxfActOnFile.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C016BE28 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfCreateAndAcquireFcb @ 0x1C016D644 (TxfCreateAndAcquireFcb.c)
 *     TxfFsctlModifyRm @ 0x1C01700E8 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C0171D6C (TxfIoCreateFile.c)
 *     TxfDeleteFile @ 0x1C01731D8 (TxfDeleteFile.c)
 *     NtfsDefineStorageReserve @ 0x1C017774C (NtfsDefineStorageReserve.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0179EC8 (TxfPrepareFileForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x1C017C7C0 (TxfBuildNameWalkUpFunction.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C017DC38 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191EB0 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C019558C (TxfInitializeRootDirScb.c)
 *     TxfTransMgrCheckpoint @ 0x1C0195E4C (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C0196FF4 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C0198CA4 (TxfStartRm.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C019CD1C (NtfsInitializeObjectIdIndex.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C019CE08 (NtfsInitializeReparsePointIndex.c)
 *     NtOfsCreateIndex @ 0x1C019D77C (NtOfsCreateIndex.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A44B0 (NtfsInitializeStorageReserve.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01A54C8 (NtfsCloseAttributesFromRestart.c)
 *     TxfCleanTxfDir @ 0x1C01B0210 (TxfCleanTxfDir.c)
 *     NtfsZeroDaxRange @ 0x1C01F80A0 (NtfsZeroDaxRange.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01FA01C (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01FA398 (NtfsCorruptLogPutRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1C01FF474 (NtfsBuildNormalizedName2.c)
 *     NtfsCompleteLargeAllocation @ 0x1C0203F8C (NtfsCompleteLargeAllocation.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C02046AC (NtfsPostProcessEncryptedCreate.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0205FD0 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C02088B0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C02104A4 (NtfsChangeVolumeSize.c)
 *     NtfsRepairCopiesInternal @ 0x1C0220284 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C02227E0 (NtfsScrubDataInternal.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022A670 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCommonLockControl @ 0x1C022F228 (NtfsCommonLockControl.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C0233B0C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0240C1C (NtfsProcessRepairVerbBadFRS.c)
 *     TxfFreezeRmForSnapshot @ 0x1C0257EE8 (TxfFreezeRmForSnapshot.c)
 *     TxfGetBackupFcb @ 0x1C0258698 (TxfGetBackupFcb.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C025D37C (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlTransactionActive @ 0x1C025F3A8 (TxfFsctlTransactionActive.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C025F5C4 (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenNamedAttribute @ 0x1C0260A40 (TxfOpenNamedAttribute.c)
 *     TxfRedoAddTxfFileId @ 0x1C0260CFC (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C026106C (TxfUndoAddTxfFileId.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0268A94 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C026AA38 (TxfDoSetShortNameWork.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C026CEB4 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C026D134 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateAttr @ 0x1C026E308 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C026EB60 (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C026F3D4 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C026FD14 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0270E78 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0271790 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02724FC (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfTransSetAttrSizes @ 0x1C0278AB8 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C027A32C (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C027BAD0 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C027D1B4 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C027E290 (TxfUndoTempBitChangeFile.c)
 *     NtfsDeleteUsnSpecial @ 0x1C027E660 (NtfsDeleteUsnSpecial.c)
 *     NtOfsDeleteAttribute @ 0x1C027F430 (NtOfsDeleteAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C027F5E4 (NtOfsMarkFileModified.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000E484 (NtfsGetNextChildScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00E73A8 (NtfsPreloadAllocationInternal.c)
 */

char __fastcall NtfsAcquireExclusiveFcb(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  int v6; // r12d
  int v7; // r14d
  BOOLEAN v8; // r15
  __int64 v9; // rcx
  BOOLEAN v10; // al
  bool v11; // zf
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  char v16; // al
  struct _ERESOURCE *v17; // rcx
  unsigned int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rdi
  __int64 NextChildScb; // rax
  unsigned int v24; // [rsp+98h] [rbp+20h]

  v24 = 1;
  v6 = 0;
  v7 = a4 & 2;
  if ( (a4 & 2) == 0 )
  {
    if ( (a4 & 4) != 0 )
    {
      v8 = 1;
      goto LABEL_5;
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
    {
      v8 = 1;
      goto LABEL_5;
    }
  }
  v8 = 0;
  if ( (a4 & 0x40) != 0 )
    v24 = 10;
LABEL_5:
  while ( 1 )
  {
    v9 = *(_WORD *)a2 == 1794 ? a2 : *(_QWORD *)(a2 + 168);
    v10 = ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 104) + 64LL), v8);
    v11 = v10 == 0;
    if ( v10 )
      break;
    if ( ++v6 >= v24 )
    {
      v11 = 1;
      break;
    }
    KeDelayExecutionThread(0, 0, &NtfsShortDelay);
  }
  if ( v11 )
  {
    if ( v7 )
      return 0;
    v18 = -1073741608;
LABEL_26:
    if ( NtfsStatusDebugFlags && v18 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(0LL, v18, 1902665LL);
    if ( NtfsStatusDebugFlags && v18 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(a1, v18, 1902667LL);
    NtfsRaiseStatusInternal(a1, v18, 0, 0, 1902667LL);
    __debugbreak();
  }
  if ( (a4 & 1) == 0 && ((*(_DWORD *)(a2 + 4) & 1) != 0 || a3 && (*(_DWORD *)(a3 + 496) & 0x40) != 0) )
  {
    v16 = *(_BYTE *)(a1 + 28);
    if ( (v16 & 0xED) != 0 || v16 == 16 )
    {
      if ( *(_WORD *)a2 == 1794 )
        v17 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
      else
        v17 = *(struct _ERESOURCE **)(a2 + 8);
      ExReleaseResourceLite(v17);
      v18 = -1073741533;
      goto LABEL_26;
    }
  }
  v12 = (_QWORD *)(a2 + 80);
  if ( !*(_QWORD *)(a2 + 80) )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x100) != 0 && (!a3 || (*(_DWORD *)(a3 + 496) & 0x10000) == 0) )
    {
      v19 = *(_QWORD *)(a2 + 96);
      if ( (*(_DWORD *)(v19 + 4) & 0x10000001) == 0x10000001
        && (*(_QWORD *)(*(_QWORD *)(v19 + 72) + 168LL) == a2 || *(_QWORD *)(*(_QWORD *)(v19 + 48) + 168LL) == a2)
        && (a4 & 8) == 0 )
      {
        goto LABEL_15;
      }
    }
    v13 = (_QWORD *)(a1 + 144);
    v14 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(v14 + 8) != a1 + 144 )
      __fastfail(3u);
    *v12 = v14;
    *(_QWORD *)(a2 + 88) = v13;
    *(_QWORD *)(v14 + 8) = v12;
    *v13 = v12;
  }
  ++*(_WORD *)(a2 + 32);
LABEL_15:
  if ( *(int *)(a2 + 176) < 0 )
    *(_DWORD *)(a1 + 428) |= 0x8000u;
  if ( (*(_DWORD *)(a2 + 4) & 0x20000) != 0 )
  {
    v20 = 0LL;
    while ( 1 )
    {
      NextChildScb = NtfsGetNextChildScb(a2, v20, 1LL);
      v20 = NextChildScb;
      if ( !NextChildScb )
        break;
      if ( (*(_DWORD *)(NextChildScb + 184) & 0x10000) != 0 )
        NtfsPreloadAllocationInternal(a1, NextChildScb, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    }
  }
  return 1;
}
