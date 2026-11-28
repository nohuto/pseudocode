/*
 * XREFs of NtfsLookupExternalAttribute @ 0x1C00ECBA0
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x1C0005010 (NtfsLookupRealAllocationInternal.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C002F350 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00CC870 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetShortNameInfo @ 0x1C00D20E4 (NtfsSetShortNameInfo.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D33FC (NtfsUpdateFileNameFlags.c)
 *     NtfsFindNameViaFlags @ 0x1C00D38C4 (NtfsFindNameViaFlags.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C00D3B6C (NtfsQueryAlternateNameInfo.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00D8D24 (NtfsDeleteAllocationInternal.c)
 *     NtfsWalkUpTree @ 0x1C00E6550 (NtfsWalkUpTree.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00E87F0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteFile @ 0x1C00EB8A0 (NtfsDeleteFile.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F2C10 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00F31E0 (NtfsUpdateFileNameInParent.c)
 *     NtfsReadUsnWorker @ 0x1C00FBEF0 (NtfsReadUsnWorker.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsMoveLinkToNewDir @ 0x1C0136E68 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C0137784 (NtfsRenameLinkInDir.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0138308 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C0138708 (NtfsRemoveLink.c)
 *     NtfsRemoveDataAttributes @ 0x1C01411B0 (NtfsRemoveDataAttributes.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0143814 (NtfsIsSparseStreamRemaining.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C014DAB0 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsUpdateNormalizedName @ 0x1C01550D0 (NtfsUpdateNormalizedName.c)
 *     NtfsIsFileDeleteable @ 0x1C0156F88 (NtfsIsFileDeleteable.c)
 *     NtfsFlushFcbFileRecords @ 0x1C01586B4 (NtfsFlushFcbFileRecords.c)
 *     NtfsQueryStreamsInfo @ 0x1C015ACA4 (NtfsQueryStreamsInfo.c)
 *     NtfsLookupPrimaryLink @ 0x1C015D8D4 (NtfsLookupPrimaryLink.c)
 *     NtfsNameIsStillPresent @ 0x1C0160598 (NtfsNameIsStillPresent.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01718D0 (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0175638 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     SplitFileRecord @ 0x1C017B9E4 (SplitFileRecord.c)
 *     NtfsQueryLinksInfo @ 0x1C01845B4 (NtfsQueryLinksInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0185888 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsInitializeRepairLog @ 0x1C01903EC (NtfsInitializeRepairLog.c)
 *     TxfInitializeTopsStream @ 0x1C01919AC (TxfInitializeTopsStream.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C019A6B0 (NtfsInitializeUpcaseInfo.c)
 *     NtfsScanMftBitmap @ 0x1C01ACB48 (NtfsScanMftBitmap.c)
 *     NtfsInitializeStorageReserve @ 0x1C01AD9E0 (NtfsInitializeStorageReserve.c)
 *     NtfsSetupUsnJournal @ 0x1C01B04A0 (NtfsSetupUsnJournal.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EDDE4 (MoveAttributeToOwnRecord.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F03D0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords @ 0x1C01F2270 (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F2DF0 (NtfsMergeFileRecords2.c)
 *     NtfsRenameAttributePriv @ 0x1C01F5370 (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C01F5C80 (NtfsScanFileMetadataUsage.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C021383C (NtfsAddLinkInformationToBuffer.c)
 *     NtfsLookupLcnWorker @ 0x1C021BA60 (NtfsLookupLcnWorker.c)
 *     NtfsSetBitmapBits @ 0x1C02273A0 (NtfsSetBitmapBits.c)
 *     NtfsSetEncryption @ 0x1C0228408 (NtfsSetEncryption.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C02391A8 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C024965C (NtfsProcessRepairVerbIndexEntry.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C025ADD8 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025E048 (TxfMoveAttrToDifferentFile.c)
 *     TxfDoAddRemoveNameWork @ 0x1C026DD84 (TxfDoAddRemoveNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02773D8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfResolveShortNameConflict @ 0x1C027A518 (TxfResolveShortNameConflict.c)
 *     NtOfsDeleteIndex @ 0x1C0285490 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0036880 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadFileRecord @ 0x1C00EA4C0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00EA670 (NtfsFindInFileRecord.c)
 *     NtfsCollateNames @ 0x1C015A5B0 (NtfsCollateNames.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsLookupExternalAttribute(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        PCUNICODE_STRING ConstantNameB,
        _QWORD *a5,
        BOOLEAN a6,
        void *Source1,
        size_t Size,
        __int64 a9)
{
  __int64 v9; // rax
  char v10; // r12
  PCUNICODE_STRING v13; // rbp
  const WCHAR *v16; // r8
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rax
  void *v19; // rcx
  int v20; // r9d
  PVOID *v21; // r15
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rdi
  unsigned __int64 v24; // rcx
  __int64 v25; // rax
  unsigned __int16 v26; // ax
  WCHAR *v27; // rcx
  PVOID v28; // rcx
  unsigned __int64 v29; // rbp
  unsigned __int64 v30; // rdi
  char v31; // r15
  int v33; // eax
  unsigned __int16 v34; // dx
  int v35; // ebx
  int v36; // eax
  PCUNICODE_STRING ConstantNameBa; // [rsp+28h] [rbp-90h]
  char v38; // [rsp+50h] [rbp-68h]
  int v39; // [rsp+54h] [rbp-64h]
  const WCHAR *v40; // [rsp+58h] [rbp-60h]
  __int64 v41; // [rsp+60h] [rbp-58h] BYREF
  __int64 v42; // [rsp+68h] [rbp-50h] BYREF
  UNICODE_STRING Buf2; // [rsp+70h] [rbp-48h] BYREF
  __int64 v46; // [rsp+100h] [rbp+48h]

  v9 = *(_QWORD *)(a1 + 96);
  v10 = 0;
  v13 = ConstantNameB;
  v38 = 0;
  v16 = *(const WCHAR **)(v9 + 784);
  v17 = *(_QWORD *)(a9 + 32);
  v39 = *(_DWORD *)(v9 + 780);
  v18 = *(_QWORD *)(a9 + 64);
  v40 = v16;
  if ( v17 >= v18 && !*(_BYTE *)(a9 + 24) )
  {
    v35 = a2 + 8;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218832, (_DWORD)ConstantNameB, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x52000356D0LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218832LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v35, a2, 218832LL);
  }
  v19 = *(void **)(a9 + 16);
  v20 = 0;
  v21 = (PVOID *)(a9 + 16);
  v46 = 0LL;
  if ( v19 )
  {
    if ( *(_BYTE *)(a9 + 24) )
    {
      *(_BYTE *)(a9 + 24) = 0;
      if ( v17 >= v18 )
      {
        CcUnpinData(v19);
        *v21 = 0LL;
        if ( a3 )
        {
          NtfsReadFileRecord(
            a1,
            *(void **)(a2 + 96),
            a2,
            (int *)(a2 + 8),
            *(_DWORD **)(a9 + 80),
            (PVOID *)(a9 + 16),
            (PVOID *)(a9 + 8),
            (_QWORD *)a9);
          NtfsFindInFileRecord(a1, a2, *(unsigned int **)a9, (unsigned __int64 *)a9, a3, v13, a6, Source1, Size, 0LL);
        }
        return 0;
      }
    }
    else
    {
      v46 = v17;
      v17 += *(unsigned __int16 *)(v17 + 4);
    }
  }
  while ( 1 )
  {
LABEL_5:
    v22 = *(_QWORD *)(a9 + 64);
    v42 = 0LL;
    v23 = 0LL;
    Buf2 = 0LL;
    if ( v17 >= v22 )
    {
      v17 = *(_QWORD *)(a9 + 32);
      v10 = 1;
      v38 = 1;
    }
    else
    {
      v24 = *(_QWORD *)(a9 + 56);
      if ( v17 < v24 || v17 >= v24 + (unsigned int)(v22 - v24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218938, 0, a2 + 8, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA80003573ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218938LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 218938LL);
      }
      v25 = *(unsigned __int16 *)(v17 + 4);
      if ( !(_WORD)v25 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218947, 0, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5300035743LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218947LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218947LL);
      }
      v23 = v17 + v25;
    }
    *(_QWORD *)(a9 + 32) = v17;
    if ( a3 && !v10 && a3 != *(_DWORD *)v17 )
    {
      if ( a3 > *(_DWORD *)v17 )
        goto LABEL_14;
      v10 = 1;
    }
    v26 = 2 * *(unsigned __int8 *)(v17 + 6);
    Buf2.MaximumLength = v26;
    Buf2.Length = v26;
    v27 = (WCHAR *)(v17 + *(unsigned __int8 *)(v17 + 7));
    Buf2.Buffer = v27;
    if ( v13 && !v10 )
    {
      if ( a6 )
      {
        if ( FsRtlAreNamesEqual(&Buf2, v13, a6, v16) )
          goto LABEL_17;
      }
      else if ( v26 == v13->Length && !memcmp(v27, v13->Buffer, v26) )
      {
        goto LABEL_17;
      }
      LOBYTE(ConstantNameBa) = 1;
      v33 = NtfsCollateNames((_DWORD)v40, v39, (_DWORD)v13, (unsigned int)&Buf2, 1, ConstantNameBa);
      if ( v33 != -1 )
      {
        if ( v33 )
          goto LABEL_42;
        LOBYTE(ConstantNameBa) = 0;
        if ( (unsigned int)NtfsCollateNames((_DWORD)v40, v39, (_DWORD)v13, (unsigned int)&Buf2, 1, ConstantNameBa) != -1 )
          goto LABEL_42;
      }
      v10 = 1;
    }
LABEL_17:
    if ( !a5
      || v10
      || *(_QWORD *)(v17 + 8) <= *a5
      && (v23 >= *(_QWORD *)(a9 + 64)
       || *(_QWORD *)(v23 + 8) > *a5
       || *(_DWORD *)v23 != *(_DWORD *)v17
       || *(_BYTE *)(v23 + 6) != *(_BYTE *)(v17 + 6)
       || memcmp(
            (const void *)(v23 + *(unsigned __int8 *)(v23 + 7)),
            (const void *)(v17 + *(unsigned __int8 *)(v17 + 7)),
            2LL * *(unsigned __int8 *)(v17 + 6))) )
    {
      break;
    }
LABEL_42:
    v16 = v40;
    v20 = 0;
LABEL_14:
    v17 = v23;
  }
  if ( v46 && *(_DWORD *)(v46 + 16) == *(_DWORD *)(v17 + 16) )
  {
    v29 = *(_QWORD *)(a9 + 8);
    v30 = v29 + *(unsigned __int16 *)(v29 + 20);
  }
  else
  {
    v28 = *v21;
    v41 = 0LL;
    if ( v28 )
    {
      CcUnpinData(v28);
      *v21 = 0LL;
    }
    NtfsReadFileRecord(a1, *(void **)(a2 + 96), a2, (int *)(v17 + 16), *(_DWORD **)(a9 + 80), v21, (PVOID *)&v41, &v42);
    v29 = v41;
    v30 = v42;
    *(_QWORD *)(a9 + 8) = v41;
  }
  v31 = 0;
  while ( 2 )
  {
    if ( v30 < v29 || v30 >= v29 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219119, v20, a2 + 8, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA8000357EFLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219119LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 219119LL);
    }
    if ( *(_DWORD *)v30 == -1 )
    {
LABEL_45:
      if ( !v31 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219285, v20, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5600035895LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219285LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219285LL);
      }
      v21 = (PVOID *)(a9 + 16);
      v13 = ConstantNameB;
      v17 += *(unsigned __int16 *)(v17 + 4);
      v16 = v40;
      v20 = 0;
      goto LABEL_5;
    }
    if ( !*(_DWORD *)(v30 + 4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219141, v20, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v30, (_LIST_ENTRY *)0x5400035805LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219141LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219141LL);
    }
    if ( *(_WORD *)(v17 + 24) != *(_WORD *)(v30 + 14) )
    {
LABEL_28:
      v30 += *(unsigned int *)(v30 + 4);
      continue;
    }
    break;
  }
  if ( *(_DWORD *)v17 != *(_DWORD *)v30 )
    goto LABEL_45;
  if ( ConstantNameB )
  {
    v34 = 2 * *(unsigned __int8 *)(v30 + 9);
    if ( v34 != Buf2.Length || memcmp((const void *)(v30 + *(unsigned __int16 *)(v30 + 10)), Buf2.Buffer, v34) )
      goto LABEL_45;
  }
  *(_QWORD *)a9 = v30;
  v31 = 1;
  if ( !v10 )
  {
    if ( !Source1
      || !*(_BYTE *)(v30 + 8)
      && *(_DWORD *)(v30 + 16) == (_DWORD)Size
      && (v36 = memcmp((const void *)(v30 + *(unsigned __int16 *)(v30 + 20)), Source1, (unsigned int)Size)) == 0 )
    {
      if ( !*(_BYTE *)(v30 + 8)
        && *(_DWORD *)(v30 + 16) + (unsigned int)*(unsigned __int16 *)(v30 + 20) > *(_DWORD *)(v30 + 4) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219255, v20, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v30, (_LIST_ENTRY *)0x5500035877LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219255LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219255LL);
      }
      return 1;
    }
    goto LABEL_28;
  }
  if ( v38 )
    *(_QWORD *)(a9 + 32) = v17 + *(unsigned __int16 *)(v17 + 4);
  return 0;
}
