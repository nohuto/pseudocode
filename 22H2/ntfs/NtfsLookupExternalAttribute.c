/*
 * XREFs of NtfsLookupExternalAttribute @ 0x1C00D9850
 * Callers:
 *     NtfsLookupRealAllocationInternal @ 0x1C0004160 (NtfsLookupRealAllocationInternal.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C002DE64 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00CA730 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetShortNameInfo @ 0x1C00CFF64 (NtfsSetShortNameInfo.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D127C (NtfsUpdateFileNameFlags.c)
 *     NtfsFindNameViaFlags @ 0x1C00D1744 (NtfsFindNameViaFlags.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C00D19EC (NtfsQueryAlternateNameInfo.c)
 *     NtfsNameIsStillPresent @ 0x1C00D2AA0 (NtfsNameIsStillPresent.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D3FE0 (NtfsUpdateNormalizedName.c)
 *     NtfsWalkUpTree @ 0x1C00DA080 (NtfsWalkUpTree.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBAA0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E3840 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00E3E10 (NtfsUpdateFileNameInParent.c)
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00FECD4 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00FF5F0 (NtfsRenameLinkInDir.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0100174 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C0100574 (NtfsRemoveLink.c)
 *     NtfsReadUsnWorker @ 0x1C010FA70 (NtfsReadUsnWorker.c)
 *     NtfsIsFileDeleteable @ 0x1C011F028 (NtfsIsFileDeleteable.c)
 *     NtfsDeleteFile @ 0x1C01262F0 (NtfsDeleteFile.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0140884 (NtfsIsSparseStreamRemaining.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0145830 (NtfsDeleteAllocationInternal.c)
 *     NtfsFlushFcbFileRecords @ 0x1C01525EC (NtfsFlushFcbFileRecords.c)
 *     NtfsRemoveDataAttributes @ 0x1C0152DB4 (NtfsRemoveDataAttributes.c)
 *     NtfsQueryStreamsInfo @ 0x1C0154154 (NtfsQueryStreamsInfo.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C01578BC (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsLookupPrimaryLink @ 0x1C015BCE0 (NtfsLookupPrimaryLink.c)
 *     SplitFileRecord @ 0x1C0172298 (SplitFileRecord.c)
 *     NtfsQueryLinksInfo @ 0x1C0176D24 (NtfsQueryLinksInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0178434 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0179EC8 (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C017DC38 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0181EC4 (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeRepairLog @ 0x1C0191288 (NtfsInitializeRepairLog.c)
 *     TxfInitializeTopsStream @ 0x1C0192848 (TxfInitializeTopsStream.c)
 *     NtfsScanMftBitmap @ 0x1C01A36B8 (NtfsScanMftBitmap.c)
 *     NtfsInitializeStorageReserve @ 0x1C01A44B0 (NtfsInitializeStorageReserve.c)
 *     NtfsSetupUsnJournal @ 0x1C01A6000 (NtfsSetupUsnJournal.c)
 *     MoveAttributeToOwnRecord @ 0x1C01EA474 (MoveAttributeToOwnRecord.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EC890 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords @ 0x1C01EE6DC (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01EF25C (NtfsMergeFileRecords2.c)
 *     NtfsRenameAttributePriv @ 0x1C01F17DC (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C01F20EC (NtfsScanFileMetadataUsage.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0205FD0 (NtfsEncryptDecryptOnline.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C020FBC4 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsLookupLcnWorker @ 0x1C0217DE0 (NtfsLookupLcnWorker.c)
 *     NtfsSetBitmapBits @ 0x1C0223690 (NtfsSetBitmapBits.c)
 *     NtfsSetEncryption @ 0x1C02245B0 (NtfsSetEncryption.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C0235348 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0244D88 (NtfsProcessRepairVerbIndexEntry.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0255F98 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0259208 (TxfMoveAttrToDifferentFile.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0268F04 (TxfDoAddRemoveNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02724FC (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfResolveShortNameConflict @ 0x1C027563C (TxfResolveShortNameConflict.c)
 *     NtOfsDeleteIndex @ 0x1C0280594 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0034450 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadFileRecord @ 0x1C00DD430 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00DD5E0 (NtfsFindInFileRecord.c)
 *     NtfsCollateNames @ 0x1C0153A60 (NtfsCollateNames.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsLookupExternalAttribute(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        PCUNICODE_STRING ConstantNameB,
        _QWORD *a5,
        char a6,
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
  void **v21; // r15
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rdi
  unsigned __int64 v24; // rcx
  __int64 v25; // rax
  unsigned __int16 v26; // ax
  WCHAR *v27; // rcx
  void *v28; // rcx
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
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218638, (_DWORD)ConstantNameB, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x520003560ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218638LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v35, a2, 218638LL);
  }
  v19 = *(void **)(a9 + 16);
  v20 = 0;
  v21 = (void **)(a9 + 16);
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
          NtfsReadFileRecord(a1, *(_QWORD *)(a9 + 80), a9 + 16, a9 + 8, a9);
          NtfsFindInFileRecord(a1, a2, *(_QWORD *)a9, a9, a3, v13, a6, Source1, Size, 0LL);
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
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218744, 0, a2 + 8, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035678LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218744LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 218744LL);
      }
      v25 = *(unsigned __int16 *)(v17 + 4);
      if ( !(_WORD)v25 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218753, 0, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5300035681LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218753LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218753LL);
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
    NtfsReadFileRecord(a1, *(_QWORD *)(a9 + 80), (__int64)v21, (__int64)&v41, (__int64)&v42);
    v29 = v41;
    v30 = v42;
    *(_QWORD *)(a9 + 8) = v41;
  }
  v31 = 0;
  while ( 2 )
  {
    if ( v30 < v29 || v30 >= v29 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218925, v20, a2 + 8, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA80003572DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218925LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 218925LL);
    }
    if ( *(_DWORD *)v30 == -1 )
    {
LABEL_45:
      if ( !v31 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219091, v20, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x56000357D3LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219091LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219091LL);
      }
      v21 = (void **)(a9 + 16);
      v13 = ConstantNameB;
      v17 += *(unsigned __int16 *)(v17 + 4);
      v16 = v40;
      v20 = 0;
      goto LABEL_5;
    }
    if ( !*(_DWORD *)(v30 + 4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218947, v20, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v30, (_LIST_ENTRY *)0x5400035743LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218947LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218947LL);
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
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219061, v20, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v30, (_LIST_ENTRY *)0x55000357B5LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 219061LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219061LL);
      }
      return 1;
    }
    goto LABEL_28;
  }
  if ( v38 )
    *(_QWORD *)(a9 + 32) = v17 + *(unsigned __int16 *)(v17 + 4);
  return 0;
}
