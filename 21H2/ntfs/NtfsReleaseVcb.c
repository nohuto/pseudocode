/*
 * XREFs of NtfsReleaseVcb @ 0x1C000F680
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000D270 (NtfsPreRequestProcessingExtend.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0029BB0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsUnlockVolumeInternal @ 0x1C002B9A0 (NtfsUnlockVolumeInternal.c)
 *     NtfsAcquireSharedVcbMounted @ 0x1C002DD08 (NtfsAcquireSharedVcbMounted.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002DF60 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsVolumeDasdIo @ 0x1C002E168 (NtfsVolumeDasdIo.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0031610 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004BF98 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsRepairObjectId @ 0x1C004F170 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C004F914 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsGetRepairState @ 0x1C005108C (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C0051348 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C0052E84 (NtfsSetRepairState.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0053D24 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsWaitForRepair @ 0x1C00540CC (NtfsWaitForRepair.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x1C00599A8 (NtfsAcquireExclusiveVcbMounted.c)
 *     TxfResetRm @ 0x1C005A804 (TxfResetRm.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005F7A4 (NtfsVerifyVolumeRequest.c)
 *     NtfsCleanupOplockPrePostIrp @ 0x1C0060420 (NtfsCleanupOplockPrePostIrp.c)
 *     NtfsQueryFileLayout @ 0x1C00CE144 (NtfsQueryFileLayout.c)
 *     NtfsIterateMft @ 0x1C00CEB88 (NtfsIterateMft.c)
 *     NtfsDefragFileInternal @ 0x1C00CF404 (NtfsDefragFileInternal.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C00D0F08 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsGetVolumeBitmap @ 0x1C00D11D8 (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00D1964 (NtfsGetRetrievalPointers.c)
 *     NtfsQueryDirectory @ 0x1C00E31E0 (NtfsQueryDirectory.c)
 *     NtfsCommonSetInformation @ 0x1C00EF6A0 (NtfsCommonSetInformation.c)
 *     NtfsCheckpointVolume @ 0x1C00F7100 (NtfsCheckpointVolume.c)
 *     NtfsGetReparsePoint @ 0x1C00FC35C (NtfsGetReparsePoint.c)
 *     NtfsPrefetchFile @ 0x1C00FCA30 (NtfsPrefetchFile.c)
 *     NtfsReadUsnJournal @ 0x1C00FD3CC (NtfsReadUsnJournal.c)
 *     NtfsForEachVcb @ 0x1C00FE7D4 (NtfsForEachVcb.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FEC50 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonClose @ 0x1C0104BC0 (NtfsCommonClose.c)
 *     NtfsCommonQueryInformation @ 0x1C01084E0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C013C880 (NtfsCommonSetSecurityInfo.c)
 *     NtfsTrimUsnJournal @ 0x1C014D1A8 (NtfsTrimUsnJournal.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C01507A0 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0151944 (NtfsGetAllocatedClustersCount.c)
 *     NtfsReleaseAllFiles @ 0x1C015A6BC (NtfsReleaseAllFiles.c)
 *     NtfsIsVolumeMounted @ 0x1C015B4F0 (NtfsIsVolumeMounted.c)
 *     NtfsCommonVolumeOpen @ 0x1C015B604 (NtfsCommonVolumeOpen.c)
 *     NtfsQueryUsnJournal @ 0x1C015D5E8 (NtfsQueryUsnJournal.c)
 *     NtfsNotifyChangeDirectory @ 0x1C015DC58 (NtfsNotifyChangeDirectory.c)
 *     NtfsGetVolumeData @ 0x1C0162228 (NtfsGetVolumeData.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C0164890 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsFlushVolume @ 0x1C0166958 (NtfsFlushVolume.c)
 *     NtfsCorruptionHandling @ 0x1C0167700 (NtfsCorruptionHandling.c)
 *     NtfsQueryVolumeCorruptionState @ 0x1C01678B4 (NtfsQueryVolumeCorruptionState.c)
 *     NtfsCommonPnp @ 0x1C0167C0C (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C01686C8 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C0168AE0 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0168F34 (NtfsDismountVolume.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C016B4A0 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     TxfShutdownVolume @ 0x1C016BAB8 (TxfShutdownVolume.c)
 *     TxfShutdownRm @ 0x1C016BDBC (TxfShutdownRm.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C016D1C8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C016FC94 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01709C4 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlQueryRmInformation @ 0x1C017A47C (TxfFsctlQueryRmInformation.c)
 *     TxfIoCreateFile @ 0x1C017B07C (TxfIoCreateFile.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0183590 (NtfsCommonSetVolumeInfo.c)
 *     TxfMakeRmLive @ 0x1C01888E4 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C018A594 (TxfStartRm.c)
 *     TxfInitializeVolume @ 0x1C018F748 (TxfInitializeVolume.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C01A1884 (NtfsFillVcbVolumeGuid.c)
 *     TxfScavengeTxfIds @ 0x1C01A8ABC (TxfScavengeTxfIds.c)
 *     NtfsMarkHandle @ 0x1C01A959C (NtfsMarkHandle.c)
 *     NtfsDeleteUsnJournal @ 0x1C01BB3E4 (NtfsDeleteUsnJournal.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F03D0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C01F9BC0 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0202F34 (NtfsBuildNormalizedName2.c)
 *     NtfsCorruptionWorker @ 0x1C0203810 (NtfsCorruptionWorker.c)
 *     NtfsEventLogCorruption @ 0x1C0203E48 (NtfsEventLogCorruption.c)
 *     NtfsOplockPrePostIrp @ 0x1C0207F10 (NtfsOplockPrePostIrp.c)
 *     NtfsCommonDeviceControl @ 0x1C0209170 (NtfsCommonDeviceControl.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C020C460 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C021411C (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C0217B6C (NtfsCreateUsnJournal.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0219B9C (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C021A268 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C021A4F8 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C021AC24 (NtfsGetRetrievalPointerBase.c)
 *     NtfsLookupStreamFromCluster @ 0x1C021BEE0 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C021C590 (NtfsMarkVolumeDirty.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C02205D8 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C0220F28 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsRearrangeFile @ 0x1C02227B8 (NtfsRearrangeFile.c)
 *     NtfsScrubData @ 0x1C0225234 (NtfsScrubData.c)
 *     NtfsSetEncryption @ 0x1C0228408 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C022B504 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C022BB14 (NtfsSetShortNameBehavior.c)
 *     NtfsShuffleFile @ 0x1C022C4CC (NtfsShuffleFile.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022E4C8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCleanLogFileMetadata @ 0x1C0233B88 (NtfsCleanLogFileMetadata.c)
 *     NtfsCommonQueryQuota @ 0x1C0238740 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0238C70 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0239458 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0239C94 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C023A2A4 (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1C023B590 (NtfsMarkUserLimit.c)
 *     NtfsRepairQuotaIndex @ 0x1C023C680 (NtfsRepairQuotaIndex.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C023D2E4 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C023DE90 (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C023E4B4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePoint @ 0x1C023F6C0 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C023FAB0 (NtfsSetReparsePointEx.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C0244174 (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1C024D748 (NtfsRepairItem.c)
 *     NtfsShutdownVolume @ 0x1C0255204 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C0255428 (TxfShutdownVolumeNoRaise.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C02621FC (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C02629FC (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlTransactionActive @ 0x1C0264228 (TxfFsctlTransactionActive.c)
 *     TxfOpenNamedAttribute @ 0x1C02658C0 (TxfOpenNamedAttribute.c)
 *     TxfRedoAddTxfFileId @ 0x1C0265B7C (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C0265EEC (TxfUndoAddTxfFileId.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C026BD18 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C026D914 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoModifySecurityWork @ 0x1C026F4A8 (TxfDoModifySecurityWork.c)
 *     TxfDoSetShortNameWork @ 0x1C026F914 (TxfDoSetShortNameWork.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C0270ABC (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C0272010 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C0273A3C (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C02742B0 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C0274BF0 (TxfRedoMoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02773D8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0277E3C (TxfRedoUndoFileRename.c)
 *     TxfUndoMoveAttr @ 0x1C02809AC (TxfUndoMoveAttr.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C0283454 (NtfsCleanUsnJournalMetadata.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0283530 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     McTemplateK0jqzr1txqsuuqqxxxjqzr15qzr17qzr19qzr21qqzr24_EtwWriteTransfer @ 0x1C0050430 (McTemplateK0jqzr1txqsuuqqxxxjqzr15qzr17qzr19qzr21qqzr24_EtwWriteTransfer.c)
 *     NtfsRepairGetVolumeId @ 0x1C0154A7C (NtfsRepairGetVolumeId.c)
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
      ProcessImageFileName = byte_1C0068E18;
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
