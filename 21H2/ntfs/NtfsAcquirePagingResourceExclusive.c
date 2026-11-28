/*
 * XREFs of NtfsAcquirePagingResourceExclusive @ 0x1C000A320
 * Callers:
 *     NtfsCommonRead @ 0x1C00078B0 (NtfsCommonRead.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C000A3B0 (NtfsMcbCleanupLruQueue.c)
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C001CEC8 (NtfsFlushLsnStreamsReal.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0022190 (NtfsFlushStreamThroughCache.c)
 *     NtfsAcquireFileForCcFlush @ 0x1C0026940 (NtfsAcquireFileForCcFlush.c)
 *     NtfsAcquireFileForModWrite @ 0x1C0026CA0 (NtfsAcquireFileForModWrite.c)
 *     NtfsAcquireScbForReadAhead @ 0x1C0028030 (NtfsAcquireScbForReadAhead.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0029BB0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002ABE0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0030680 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C004B96C (NtfsCheckCompressAndAcquirePagingResource.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C0056610 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     NtfsDefragFileInternal @ 0x1C00CF404 (NtfsDefragFileInternal.c)
 *     NtfsSetPurgeFailureMode @ 0x1C00F9FA8 (NtfsSetPurgeFailureMode.c)
 *     NtfsCopyWriteA @ 0x1C0106C90 (NtfsCopyWriteA.c)
 *     NtfsCommonQueryInformation @ 0x1C01084E0 (NtfsCommonQueryInformation.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0135C58 (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C0138DC4 (NtfsSetRenameInfo.c)
 *     NtfsSetObjectIdInternal @ 0x1C013D3B0 (NtfsSetObjectIdInternal.c)
 *     NtfsPerformOptimisticFlush @ 0x1C014033C (NtfsPerformOptimisticFlush.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C01406A4 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsOffloadRead @ 0x1C0147404 (NtfsOffloadRead.c)
 *     NtfsFileLevelTrim @ 0x1C0148988 (NtfsFileLevelTrim.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C014D2B0 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsAcquireAllFiles @ 0x1C0159D10 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireSystemFile @ 0x1C0159FE4 (NtfsAcquireSystemFile.c)
 *     NtfsFlushVolume @ 0x1C0166958 (NtfsFlushVolume.c)
 *     TxfActOnFile @ 0x1C016E59C (TxfActOnFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191014 (NtfsInitializeFileInDirectory.c)
 *     NtfsMarkHandle @ 0x1C01A959C (NtfsMarkHandle.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F03D0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroRangeInStream @ 0x1C01F66D0 (NtfsZeroRangeInStream.c)
 *     NtfsCompleteMdl @ 0x1C01FAE24 (NtfsCompleteMdl.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C020C460 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C021411C (NtfsChangeVolumeSize.c)
 *     NtfsOffloadWrite @ 0x1C021C9D8 (NtfsOffloadWrite.c)
 *     NtfsSetEncryption @ 0x1C0228408 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022E4C8 (NtfsUsnTrackModifiedRanges.c)
 *     TxfSynchronize @ 0x1C0260D04 (TxfSynchronize.c)
 *     TxfReadVersion @ 0x1C026A2AC (TxfReadVersion.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C0271D90 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoMoveAttr @ 0x1C0274BF0 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C02809AC (TxfUndoMoveAttr.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquirePagingResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  __int64 v3; // rbx
  BOOLEAN v4; // di

  v3 = 0LL;
  v4 = 0;
  if ( *(_WORD *)a2 == 1794 )
  {
    v3 = a2;
  }
  else if ( *(_QWORD *)(a2 + 16) )
  {
    v3 = *(_QWORD *)(a2 + 168);
  }
  do
  {
    if ( (*(_DWORD *)(v3 + 16) & 0x200) == 0
      || a1
      && ((*(_DWORD *)(a1 + 16) & 0x40000000) != 0 || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0)
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v3 + 96) + 2168LL)) )
    {
      if ( v4 )
        return v4;
      goto LABEL_6;
    }
    if ( v4 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v3 + 112));
      v4 = 0;
    }
    if ( !a3 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v3 + 96) + 9712LL), Executive, 0, 0, 0LL);
LABEL_6:
    v4 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v3 + 112), a3);
  }
  while ( v4 );
  return v4;
}
