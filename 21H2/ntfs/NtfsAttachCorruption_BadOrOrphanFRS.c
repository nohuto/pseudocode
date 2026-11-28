/*
 * XREFs of NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C
 * Callers:
 *     NtfsResidentWrite @ 0x1C0001F90 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0002500 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0003F30 (NtfsPrepareSimpleBuffers.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0005010 (NtfsLookupRealAllocationInternal.c)
 *     NtfsNonCachedResidentRead @ 0x1C0007168 (NtfsNonCachedResidentRead.c)
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     NtfsPlanComplexIoRuns @ 0x1C002561C (NtfsPlanComplexIoRuns.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0026688 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsFixDataError @ 0x1C002A030 (NtfsFixDataError.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C002F350 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C00430B4 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsInitiateRepair @ 0x1C0051348 (NtfsInitiateRepair.c)
 *     TxfOverwriteAttribute @ 0x1C0056D34 (TxfOverwriteAttribute.c)
 *     TxfClearTxfDataAttribute @ 0x1C005969C (TxfClearTxfDataAttribute.c)
 *     NtfsGetVolumeBitmap @ 0x1C00D11D8 (NtfsGetVolumeBitmap.c)
 *     NtfsGetRetrievalPointers @ 0x1C00D1964 (NtfsGetRetrievalPointers.c)
 *     NtfsSetShortNameInfo @ 0x1C00D20E4 (NtfsSetShortNameInfo.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D33FC (NtfsUpdateFileNameFlags.c)
 *     NtfsFindNameViaFlags @ 0x1C00D38C4 (NtfsFindNameViaFlags.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x1C00D3E18 (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsAddSparseAllocation @ 0x1C00D4824 (NtfsAddSparseAllocation.c)
 *     NtfsSetAllocationInfo @ 0x1C00D52A4 (NtfsSetAllocationInfo.c)
 *     PushIndexRoot @ 0x1C00D69C0 (PushIndexRoot.c)
 *     NtfsPreparePinWriteStream @ 0x1C00D7FF4 (NtfsPreparePinWriteStream.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00D89AC (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00D8D24 (NtfsDeleteAllocationInternal.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C00D99C8 (NtfsUpdateFileRecordUsn.c)
 *     NtOfsSetLength @ 0x1C00DA524 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C00DADD8 (NtOfsPutData.c)
 *     NtfsConvertToNonresident @ 0x1C00DB4F4 (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DC5FC (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAllocation @ 0x1C00DD1E4 (NtfsAddAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00DDA20 (NtfsWriteFileSizes.c)
 *     NtfsGetHighestVcn @ 0x1C00DE350 (NtfsGetHighestVcn.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DED2C (NtfsAddAttributeAllocation.c)
 *     NtfsPinMappedData @ 0x1C00E0778 (NtfsPinMappedData.c)
 *     NtfsWalkUpTree @ 0x1C00E6550 (NtfsWalkUpTree.c)
 *     ReadIndexBuffer @ 0x1C00E7C60 (ReadIndexBuffer.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00E87F0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00EA670 (NtfsFindInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00EA890 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00EADC0 (NtfsCheckFileRecord.c)
 *     NtfsDeleteFile @ 0x1C00EB8A0 (NtfsDeleteFile.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsUpdateStandardInformation @ 0x1C00ECFF0 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F0940 (NtfsSetEndOfFileInfo.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F2600 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F2C10 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00F31E0 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00F3C40 (NtfsUpdateFileNameInIndex.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     NtfsBuildMappingPairs @ 0x1C00F6AB4 (NtfsBuildMappingPairs.c)
 *     NtfsReadUsnWorker @ 0x1C00FBEF0 (NtfsReadUsnWorker.c)
 *     NtfsGetReparsePoint @ 0x1C00FC35C (NtfsGetReparsePoint.c)
 *     NtfsOpenFile @ 0x1C01007E0 (NtfsOpenFile.c)
 *     NtfsCreateLcb @ 0x1C0101FE0 (NtfsCreateLcb.c)
 *     NtfsQueryStandardInfo @ 0x1C01032D8 (NtfsQueryStandardInfo.c)
 *     NtfsGetReparsePointValue @ 0x1C01100C0 (NtfsGetReparsePointValue.c)
 *     NtfsReallocateRange @ 0x1C0113510 (NtfsReallocateRange.c)
 *     NtfsMapStream @ 0x1C011538C (NtfsMapStream.c)
 *     NtfsDeallocateMftRecord @ 0x1C011810C (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C0118580 (NtfsDeallocateRecord.c)
 *     NtfsPinStream @ 0x1C0119910 (NtfsPinStream.c)
 *     NtfsPinMftRecord @ 0x1C011AC5C (NtfsPinMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C011B0DC (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsAllocateMftRecord @ 0x1C011F4F4 (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C011F760 (NtfsAllocateRecord.c)
 *     NtfsAddNameToParent @ 0x1C0121364 (NtfsAddNameToParent.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0121DC0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCreateAttribute @ 0x1C012251C (NtfsCreateAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0127C30 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0136E68 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C0137784 (NtfsRenameLinkInDir.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0138308 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C0138708 (NtfsRemoveLink.c)
 *     NtfsMoveQuotaOwner @ 0x1C013D344 (NtfsMoveQuotaOwner.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C013DE3C (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsReplaceAttribute @ 0x1C0141984 (NtfsReplaceAttribute.c)
 *     NtfsOverwriteAttr @ 0x1C01425C0 (NtfsOverwriteAttr.c)
 *     NtfsFileLevelTrim @ 0x1C0148988 (NtfsFileLevelTrim.c)
 *     NtfsChangeAttributeCompression @ 0x1C014A554 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C014AE24 (NtfsSetTotalAllocatedField.c)
 *     NtfsMapExistingEas @ 0x1C014F280 (NtfsMapExistingEas.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0151944 (NtfsGetAllocatedClustersCount.c)
 *     NtfsUpdateNormalizedName @ 0x1C01550D0 (NtfsUpdateNormalizedName.c)
 *     NtfsFlushFcbFileRecords @ 0x1C01586B4 (NtfsFlushFcbFileRecords.c)
 *     NtfsLookupPrimaryLink @ 0x1C015D8D4 (NtfsLookupPrimaryLink.c)
 *     NtfsNameIsStillPresent @ 0x1C0160598 (NtfsNameIsStillPresent.c)
 *     NtfsIsVolumeDirty @ 0x1C0161EF8 (NtfsIsVolumeDirty.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C017244C (TxfAddTxfDataAttributeInternal.c)
 *     NtfsGrowStandardInformation @ 0x1C0178C00 (NtfsGrowStandardInformation.c)
 *     SplitFileRecord @ 0x1C017B9E4 (SplitFileRecord.c)
 *     UpdateAttributeListEntry @ 0x1C017C25C (UpdateAttributeListEntry.c)
 *     NtfsAddToAttributeList @ 0x1C01839AC (NtfsAddToAttributeList.c)
 *     NtfsResizeCorruptLog @ 0x1C0184470 (NtfsResizeCorruptLog.c)
 *     NtfsDeleteFromAttributeList @ 0x1C0185FC4 (NtfsDeleteFromAttributeList.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0187124 (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTxfDataAttribute @ 0x1C0188120 (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0188364 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTopsMetadataStream @ 0x1C01890F8 (TxfReadTopsMetadataStream.c)
 *     NtfsInitializeExtendDirectory @ 0x1C018D1F8 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C018D7C0 (NtfsUpgradeSecurity.c)
 *     NtfsInitializeRepairLog @ 0x1C01903EC (NtfsInitializeRepairLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191014 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C01919AC (TxfInitializeTopsStream.c)
 *     NtfsInitializeSecurity @ 0x1C0195430 (NtfsInitializeSecurity.c)
 *     NtfsOpenSystemFile @ 0x1C019E68C (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsScanMftBitmap @ 0x1C01ACB48 (NtfsScanMftBitmap.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1C01AE580 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsSetupUsnJournal @ 0x1C01B04A0 (NtfsSetupUsnJournal.c)
 *     NtfsMoveAllocationRange @ 0x1C01ED228 (NtfsMoveAllocationRange.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EDDE4 (MoveAttributeToOwnRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01EEBD4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCleanAttributeList @ 0x1C01EF300 (NtfsCleanAttributeList.c)
 *     NtfsCleanChildFileRecord @ 0x1C01EF88C (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01EFC70 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsMergeFileRecords @ 0x1C01F2270 (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F2DF0 (NtfsMergeFileRecords2.c)
 *     NtfsModifyAttributeFlags @ 0x1C01F4350 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01F4F98 (NtfsRedoAttribute.c)
 *     NtfsRenameAttributePriv @ 0x1C01F5370 (NtfsRenameAttributePriv.c)
 *     NtfsScanForFreeInstance @ 0x1C01F5F48 (NtfsScanForFreeInstance.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01F619C (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsZeroRangeInStream @ 0x1C01F66D0 (NtfsZeroRangeInStream.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01F8120 (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F8458 (NtfsBlockMftRecordAllocation.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C01FC270 (NtfsZeroDaxRangeInternal.c)
 *     NtfsRemoveReparsePoint @ 0x1C0208620 (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C020C460 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020D868 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsStreamRename @ 0x1C0211CE4 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C021411C (NtfsChangeVolumeSize.c)
 *     NtfsQueryBadRanges @ 0x1C021E204 (NtfsQueryBadRanges.c)
 *     NtfsRearrangeFile @ 0x1C02227B8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1C0223F94 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C02264F0 (NtfsScrubDataInternal.c)
 *     NtfsSetBitmapBits @ 0x1C02273A0 (NtfsSetBitmapBits.c)
 *     NtfsSetEncryption @ 0x1C0228408 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C022BE94 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C022C4CC (NtfsShuffleFile.c)
 *     NtfsCleanIndexBuffer @ 0x1C0231BC8 (NtfsCleanIndexBuffer.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C02391A8 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsClearPerFileQuota @ 0x1C0239AE0 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C023D3C8 (NtfsUpdateFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C023E4B4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023FEE8 (NtfsSetReparsePointInternal.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C0244430 (NtfsStoreSecurityDescriptor.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0246460 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C024965C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C024A28C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C0253814 (NtfsVerifyAndFixMftBitmap.c)
 *     TxfCreateBackupAttr @ 0x1C025BC20 (TxfCreateBackupAttr.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025E048 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025F050 (TxfPrepareToMoveAttribute.c)
 *     TxfFsctlReadBackupInformation @ 0x1C02634A8 (TxfFsctlReadBackupInformation.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026DD84 (TxfDoAddRemoveNameWork.c)
 *     TxfDoModifySecurityWork @ 0x1C026F4A8 (TxfDoModifySecurityWork.c)
 *     TxfRedoMoveAttr @ 0x1C0274BF0 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C027666C (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02773D8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0278A14 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x1C027A518 (TxfResolveShortNameConflict.c)
 *     TxfUndoMoveAttr @ 0x1C02809AC (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C0282090 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C0201468 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1C0201A4C (NtfsBuildCorruptionDescSimple.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1C0204BC8 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1C0204C60 (NtfsInitializeCorruptionReference.c)
 *     NtfsTestCorruptionLru @ 0x1C0206A64 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1C02073B8 (NtfsUninitializeCorruptionReference.c)
 */

__int64 __fastcall NtfsAttachCorruption_BadOrOrphanFRS(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        int *a5,
        __int64 a6,
        char a7)
{
  unsigned __int16 v7; // bx
  __int64 v9; // r13
  __int64 v10; // r15
  int *v11; // r14
  int v12; // eax
  int v13; // ecx
  int v14; // edi
  __int64 v15; // r8
  __int64 v16; // rax
  int v17; // eax
  int v18; // r9d
  char v20; // [rsp+30h] [rbp-68h]
  int v21; // [rsp+48h] [rbp-50h] BYREF
  __int64 v22; // [rsp+4Ch] [rbp-4Ch]

  v7 = a2;
  v9 = *(_QWORD *)(a1 + 96);
  v20 = 0;
  v10 = a1 + 360;
  if ( a6 && (*(_DWORD *)(a6 + 4) & 0x20100) != 0 )
  {
    v11 = a5;
    v12 = *a5;
  }
  else
  {
    v11 = a5;
    v12 = *a5;
    v13 = *a5;
    if ( (unsigned int)*a5 >= 0x10 )
      goto LABEL_7;
  }
  v13 = v12;
  if ( v12 != 8 )
    v7 = a2 | 0x800;
LABEL_7:
  if ( (*(_DWORD *)(v9 + 4) & 0x10000000) == 0 )
  {
    v7 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      v7 |= 0x100u;
  }
  if ( v13 == 3 )
  {
    *(_DWORD *)(a1 + 16) |= 0x4000u;
    v13 = *v11;
  }
  if ( v13 == 1 && (*(_DWORD *)(v9 + 24) & 0x400000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v9 + 24), 0x400000u);
  if ( (*(_DWORD *)(v10 + 8) & 1) != 0 )
  {
    v14 = -1073741823;
  }
  else
  {
    v14 = NtfsInitializeCorruptionReference(v10, 0LL, 0LL, 0LL, 1);
    if ( v14 >= 0 )
    {
      v20 = 1;
      v14 = NtfsInitializeCorruptionRecordHeader(v10, v7);
      if ( v14 >= 0 )
      {
        if ( a7 )
        {
          v16 = *(_QWORD *)v11;
          v21 = 1;
          v22 = v16;
          v17 = NtfsBuildCorruptionDescSimple(v10, 4LL, v15, 12LL, &v21);
        }
        else
        {
          v17 = NtfsBuildCorruptionDescSimple(v10, 3LL, v15, 8LL, v11);
        }
        v14 = v17;
        if ( v17 >= 0 && (v7 & 2) != 0 )
        {
          NtfsBuildCorruptionCtx_CallStack(v10, a3, 1, v18);
          NtfsTestCorruptionLru(v9, v10);
        }
      }
    }
  }
  if ( v14 < 0 )
  {
    if ( v20 )
      NtfsUninitializeCorruptionReference(v10);
    if ( (v7 & 2) != 0 )
    {
      if ( (v7 & 0x100) != 0 || (v7 & 0x800) != 0 && (*(_DWORD *)(v9 + 6952) & 0x400) != 0 )
      {
        *(_DWORD *)(a1 + 16) |= 0x1000u;
      }
      else if ( (v7 & 0x1000) == 0 )
      {
        *(_DWORD *)(a1 + 16) |= 0x2000u;
      }
    }
  }
  return (unsigned int)v14;
}
