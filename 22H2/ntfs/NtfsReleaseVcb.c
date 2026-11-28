/*
 * XREFs of NtfsReleaseVcb @ 0x1C000BAE0
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C0009990 (NtfsPreRequestProcessingExtend.c)
 *     NtfsProcessException @ 0x1C0016298 (NtfsProcessException.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0028FF0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsUnlockVolumeInternal @ 0x1C002AE00 (NtfsUnlockVolumeInternal.c)
 *     NtfsAcquireSharedVcbMounted @ 0x1C002C8B0 (NtfsAcquireSharedVcbMounted.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002CB00 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsVolumeDasdIo @ 0x1C002CD08 (NtfsVolumeDasdIo.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002F0BC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004A8E8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsRepairObjectId @ 0x1C004DAC0 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C004E234 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsGetRepairState @ 0x1C004F990 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C004FC4C (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C0051794 (NtfsSetRepairState.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0052634 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsWaitForRepair @ 0x1C0052988 (NtfsWaitForRepair.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x1C0058248 (NtfsAcquireExclusiveVcbMounted.c)
 *     TxfResetRm @ 0x1C00590A4 (TxfResetRm.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005E044 (NtfsVerifyVolumeRequest.c)
 *     NtfsCleanupOplockPrePostIrp @ 0x1C005ECB0 (NtfsCleanupOplockPrePostIrp.c)
 *     NtfsQueryFileLayout @ 0x1C00CBFC4 (NtfsQueryFileLayout.c)
 *     NtfsIterateMft @ 0x1C00CCA08 (NtfsIterateMft.c)
 *     NtfsDefragFileInternal @ 0x1C00CD284 (NtfsDefragFileInternal.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C00CED88 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsGetVolumeBitmap @ 0x1C00CF058 (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00CF7E4 (NtfsGetRetrievalPointers.c)
 *     NtfsQueryDirectory @ 0x1C00DE420 (NtfsQueryDirectory.c)
 *     NtfsCheckpointVolume @ 0x1C00E7C80 (NtfsCheckpointVolume.c)
 *     NtfsCommonQueryInformation @ 0x1C00EDE50 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00F0790 (NtfsCommonCreate.c)
 *     NtfsCommonClose @ 0x1C00F4F40 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C01046B0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsTrimUsnJournal @ 0x1C0109C08 (NtfsTrimUsnJournal.c)
 *     NtfsForEachVcb @ 0x1C010B30C (NtfsForEachVcb.c)
 *     NtfsQueryUsnJournal @ 0x1C010BB28 (NtfsQueryUsnJournal.c)
 *     NtfsGetReparsePoint @ 0x1C010FEDC (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C01105B0 (NtfsPrefetchFile.c)
 *     NtfsReadUsnJournal @ 0x1C0111220 (NtfsReadUsnJournal.c)
 *     NtfsCommonFlushBuffers @ 0x1C01124F4 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonSetInformation @ 0x1C0120E90 (NtfsCommonSetInformation.c)
 *     NtfsReleaseAllFiles @ 0x1C0153B6C (NtfsReleaseAllFiles.c)
 *     NtfsIsVolumeMounted @ 0x1C01549A0 (NtfsIsVolumeMounted.c)
 *     NtfsCommonVolumeOpen @ 0x1C0154AB4 (NtfsCommonVolumeOpen.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C0156090 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0157234 (NtfsGetAllocatedClustersCount.c)
 *     NtfsNotifyChangeDirectory @ 0x1C015C068 (NtfsNotifyChangeDirectory.c)
 *     NtfsGetVolumeData @ 0x1C015F508 (NtfsGetVolumeData.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C015FE40 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsFlushVolume @ 0x1C0161FD8 (NtfsFlushVolume.c)
 *     NtfsCorruptionHandling @ 0x1C0162D80 (NtfsCorruptionHandling.c)
 *     NtfsQueryVolumeCorruptionState @ 0x1C0162F34 (NtfsQueryVolumeCorruptionState.c)
 *     NtfsCommonPnp @ 0x1C016328C (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C0164BC0 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C0164FD8 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C016542C (NtfsDismountVolume.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C0167990 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     TxfShutdownVolume @ 0x1C0167E3C (TxfShutdownVolume.c)
 *     TxfShutdownRm @ 0x1C0168140 (TxfShutdownRm.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C016BE28 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016C8AC (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C016CE48 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfFsctlQueryRmInformation @ 0x1C017116C (TxfFsctlQueryRmInformation.c)
 *     TxfIoCreateFile @ 0x1C0171D6C (TxfIoCreateFile.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0175E60 (NtfsCommonSetVolumeInfo.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0188D6C (NtfsFillVcbVolumeGuid.c)
 *     TxfInitializeVolume @ 0x1C01905E4 (TxfInitializeVolume.c)
 *     TxfMakeRmLive @ 0x1C0196FF4 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C0198CA4 (TxfStartRm.c)
 *     TxfScavengeTxfIds @ 0x1C019F55C (TxfScavengeTxfIds.c)
 *     NtfsMarkHandle @ 0x1C01A003C (NtfsMarkHandle.c)
 *     NtfsDeleteUsnJournal @ 0x1C01B0C40 (NtfsDeleteUsnJournal.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EC890 (NtfsConsolidateAllFileRecords.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C01F5FAC (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsBuildNormalizedName2 @ 0x1C01FF474 (NtfsBuildNormalizedName2.c)
 *     NtfsCorruptionWorker @ 0x1C01FFD50 (NtfsCorruptionWorker.c)
 *     NtfsEventLogCorruption @ 0x1C0200388 (NtfsEventLogCorruption.c)
 *     NtfsOplockPrePostIrp @ 0x1C0204360 (NtfsOplockPrePostIrp.c)
 *     NtfsCommonDeviceControl @ 0x1C02055C0 (NtfsCommonDeviceControl.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0205FD0 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C02088B0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C02104A4 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C0213EF4 (NtfsCreateUsnJournal.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0215F1C (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C02165E8 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C0216878 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C0216FA4 (NtfsGetRetrievalPointerBase.c)
 *     NtfsLookupStreamFromCluster @ 0x1C0218260 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C0218878 (NtfsMarkVolumeDirty.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C021C8C8 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C021D218 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsRearrangeFile @ 0x1C021EAA8 (NtfsRearrangeFile.c)
 *     NtfsScrubData @ 0x1C0221524 (NtfsScrubData.c)
 *     NtfsSetEncryption @ 0x1C02245B0 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C02276AC (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C0227CBC (NtfsSetShortNameBehavior.c)
 *     NtfsShuffleFile @ 0x1C0228674 (NtfsShuffleFile.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022A670 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCleanLogFileMetadata @ 0x1C022FD38 (NtfsCleanLogFileMetadata.c)
 *     NtfsCommonQueryQuota @ 0x1C02348E0 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0234E10 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C02355F8 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0235DE4 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C02363BC (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1C02375A0 (NtfsMarkUserLimit.c)
 *     NtfsRepairQuotaIndex @ 0x1C02385B0 (NtfsRepairQuotaIndex.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C02391A8 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C0239C6C (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C023A1D4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C023B350 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C023B740 (NtfsSetReparsePointEx.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C023F8F4 (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1C0248BF4 (NtfsRepairItem.c)
 *     NtfsShutdownVolume @ 0x1C02503C4 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C02505E8 (TxfShutdownVolumeNoRaise.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C025D37C (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C025DB7C (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlTransactionActive @ 0x1C025F3A8 (TxfFsctlTransactionActive.c)
 *     TxfOpenNamedAttribute @ 0x1C0260A40 (TxfOpenNamedAttribute.c)
 *     TxfRedoAddTxfFileId @ 0x1C0260CFC (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C026106C (TxfUndoAddTxfFileId.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C0266E98 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0268A94 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoModifySecurityWork @ 0x1C026A628 (TxfDoModifySecurityWork.c)
 *     TxfDoSetShortNameWork @ 0x1C026AA38 (TxfDoSetShortNameWork.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C026BBE0 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C026D134 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C026EB60 (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C026F3D4 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C026FD14 (TxfRedoMoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02724FC (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0272F60 (TxfRedoUndoFileRename.c)
 *     TxfUndoMoveAttr @ 0x1C027BAD0 (TxfUndoMoveAttr.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C027E578 (NtfsCleanUsnJournalMetadata.c)
 *     NtfsDeleteUsnSpecial @ 0x1C027E660 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     McTemplateK0jqzr1txqsuuqqxxxjqzr15qzr17qzr19qzr21qqzr24_EtwWriteTransfer @ 0x1C004ED50 (McTemplateK0jqzr1txqsuuqqxxxjqzr15qzr17qzr19qzr21qqzr24_EtwWriteTransfer.c)
 *     NtfsRepairGetVolumeId @ 0x1C015ACA0 (NtfsRepairGetVolumeId.c)
 */

void __fastcall NtfsReleaseVcb(__int64 a1, __int64 a2)
{
  struct _ERESOURCE *v2; // rbx
  ULONGLONG UnbiasedInterruptTime; // rax
  __int64 v6; // rcx
  ULONGLONG v7; // r8
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rcx
  bool v17; // zf
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // eax
  struct _KTHREAD *CurrentThread; // rcx
  struct _KPROCESS *ThreadProcess; // rdi
  PVOID v23; // rdi
  _BYTE v24[4]; // [rsp+F0h] [rbp-88h] BYREF
  int v25; // [rsp+F4h] [rbp-84h]
  int v26; // [rsp+F8h] [rbp-80h]
  const CHAR *ProcessImageFileName; // [rsp+100h] [rbp-78h]
  HANDLE ProcessId; // [rsp+108h] [rbp-70h]
  PVOID P[2]; // [rsp+110h] [rbp-68h] BYREF
  __int64 v30; // [rsp+120h] [rbp-58h]
  __int64 v31; // [rsp+128h] [rbp-50h]
  __int64 v32; // [rsp+130h] [rbp-48h]
  int v33; // [rsp+188h] [rbp+10h]

  v33 = a2;
  v2 = (struct _ERESOURCE *)(a2 + 2168);
  if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 2168)) && ExIsResourceAcquiredSharedLite(v2) == 1 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v6 = *(_QWORD *)(a2 + 2280);
    ++*(_DWORD *)(a2 + 2288);
    v7 = UnbiasedInterruptTime;
    v8 = *(_QWORD *)(a2 + 2296);
    v9 = v7 - v6;
    v31 = v9;
    v32 = v6 - *(_QWORD *)(a2 + 2272);
    v10 = v32;
    *(_QWORD *)(a2 + 2272) = 0LL;
    if ( v8 <= v10 )
      v8 = v10;
    *(_QWORD *)(a2 + 2280) = 0LL;
    *(_QWORD *)(a2 + 2304) += v10;
    v11 = v9 + v10;
    *(_QWORD *)(a2 + 2296) = v8;
    v12 = *(_QWORD *)(a2 + 2312);
    v30 = v9 + v10;
    if ( v12 <= v9 )
      v12 = v9;
    *(_QWORD *)(a2 + 2320) += v9;
    *(_QWORD *)(a2 + 2312) = v12;
    v13 = *(_QWORD *)(a2 + 2328);
    if ( v13 <= v11 )
      v13 = v9 + v10;
    *(_QWORD *)(a2 + 2328) = v13;
    if ( v11 > 300000000 )
    {
      v14 = *(_DWORD *)(a2 + 4) & 0xC00;
      v24[0] = 0;
      v25 = 0;
      ProcessId = 0LL;
      ProcessImageFileName = byte_1C0067E28;
      *(_OWORD *)P = 0LL;
      if ( v14 == 2048
        || (v15 = *(_QWORD *)(a2 + 248)) == 0
        || (v16 = *(_QWORD *)(v15 + 16)) == 0
        || (v17 = (*(_DWORD *)(v16 + 48) & 0x100) == 0, v26 = 1, v17) )
      {
        v26 = 0;
      }
      LOBYTE(v9) = 1;
      NtfsRepairGetVolumeId(0, a2, v9, (unsigned int)P, (__int64)v24);
      v18 = *(_QWORD *)(a1 + 104);
      if ( v18 )
      {
        v19 = *(_QWORD *)(v18 + 184);
        switch ( *(_BYTE *)v19 )
        {
          case 5:
          case 6:
          case 0xA:
          case 0xB:
            v20 = *(_DWORD *)(v19 + 16);
            goto LABEL_21;
          case 0xD:
          case 0xE:
            v20 = *(_DWORD *)(v19 + 24);
LABEL_21:
            v25 = v20;
            break;
          default:
            break;
        }
        CurrentThread = *(struct _KTHREAD **)(v18 + 152);
      }
      else
      {
        CurrentThread = KeGetCurrentThread();
      }
      if ( CurrentThread )
      {
        ThreadProcess = PsGetThreadProcess(CurrentThread);
        ProcessId = PsGetProcessId(ThreadProcess);
        ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName(ThreadProcess);
      }
      v23 = P[1];
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
        McTemplateK0jqzr1txqsuuqqxxxjqzr15qzr17qzr19qzr21qqzr24_EtwWriteTransfer(
          v33,
          v32 / 10000,
          LOWORD(P[0]) >> 1,
          v33 + 7864,
          LOWORD(P[0]) >> 1,
          (__int64)P[1],
          v26);
      if ( v24[0] )
        ExFreePoolWithTag(v23, 0);
    }
  }
  ExReleaseResourceLite(v2);
}
