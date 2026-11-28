/*
 * XREFs of NtfsUpdateScbFromAttribute @ 0x1C01245E0
 * Callers:
 *     NtfsCommonRead @ 0x1C00078B0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C002D3C8 (TxfLogCurrentAttrSizesUndo.c)
 *     NtfsUpdateFcbAndScb @ 0x1C00538C4 (NtfsUpdateFcbAndScb.c)
 *     TxfResetRm @ 0x1C005A804 (TxfResetRm.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00CC870 (NtfsQueryFileLayoutWorker.c)
 *     NtfsDefragFileInternal @ 0x1C00CF404 (NtfsDefragFileInternal.c)
 *     NtfsGetRetrievalPointers @ 0x1C00D1964 (NtfsGetRetrievalPointers.c)
 *     NtfsSetAllocationInfo @ 0x1C00D52A4 (NtfsSetAllocationInfo.c)
 *     PushIndexRoot @ 0x1C00D69C0 (PushIndexRoot.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00D89AC (NtfsDeleteAllocationFromRecord.c)
 *     NtfsConvertToNonresident @ 0x1C00DB4F4 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00DBC4C (NtfsCreateNonresidentWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F0940 (NtfsSetEndOfFileInfo.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F98B8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPrefetchFile @ 0x1C00FCA30 (NtfsPrefetchFile.c)
 *     NtfsOpenFile @ 0x1C01007E0 (NtfsOpenFile.c)
 *     NtfsQueryStandardInfo @ 0x1C01032D8 (NtfsQueryStandardInfo.c)
 *     NtfsCommonQueryInformation @ 0x1C01084E0 (NtfsCommonQueryInformation.c)
 *     NtfsGetReparsePointValue @ 0x1C01100C0 (NtfsGetReparsePointValue.c)
 *     NtfsDeallocateRecord @ 0x1C0118580 (NtfsDeallocateRecord.c)
 *     NtfsOpenNewAttr @ 0x1C0119D1C (NtfsOpenNewAttr.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsAllocateRecord @ 0x1C011F760 (NtfsAllocateRecord.c)
 *     NtfsCreateAttribute @ 0x1C012251C (NtfsCreateAttribute.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0127C30 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0128B60 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsGetAttributeListSize @ 0x1C01380E0 (NtfsGetAttributeListSize.c)
 *     NtfsReplaceAttribute @ 0x1C0141984 (NtfsReplaceAttribute.c)
 *     NtfsOverwriteAttr @ 0x1C01425C0 (NtfsOverwriteAttr.c)
 *     NtfsOffloadRead @ 0x1C0147404 (NtfsOffloadRead.c)
 *     NtfsSetCompression @ 0x1C014B83C (NtfsSetCompression.c)
 *     NtfsMapAttributeValue @ 0x1C014F3C8 (NtfsMapAttributeValue.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0151944 (NtfsGetAllocatedClustersCount.c)
 *     NtfsQueryNetworkOpenInfo @ 0x1C01558D4 (NtfsQueryNetworkOpenInfo.c)
 *     NtfsOpenFcbById @ 0x1C0163154 (NtfsOpenFcbById.c)
 *     NtfsQueryFileRegions @ 0x1C0177BE4 (NtfsQueryFileRegions.c)
 *     TxfLoadVscbFileSizes @ 0x1C017DF84 (TxfLoadVscbFileSizes.c)
 *     NtfsResizeCorruptLog @ 0x1C0184470 (NtfsResizeCorruptLog.c)
 *     NtfsInitializeExtendDirectory @ 0x1C018D1F8 (NtfsInitializeExtendDirectory.c)
 *     TxfInitializeRootDirScb @ 0x1C018DBE0 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018E2A8 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C018E61C (TxfInitializeTxfDir.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018F0B0 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C01903EC (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C0190C00 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C01919AC (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C0193720 (NtOfsCreateAttributeEx.c)
 *     NtfsOpenSystemFile @ 0x1C019E68C (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsMarkHandle @ 0x1C01A959C (NtfsMarkHandle.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01AE290 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetupUsnJournal @ 0x1C01B04A0 (NtfsSetupUsnJournal.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F03D0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroRangeInStream @ 0x1C01F66D0 (NtfsZeroRangeInStream.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F8458 (NtfsBlockMftRecordAllocation.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C020C460 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020D868 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsLookupLcnWorker @ 0x1C021BA60 (NtfsLookupLcnWorker.c)
 *     NtfsOffloadWrite @ 0x1C021C9D8 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C021E204 (NtfsQueryBadRanges.c)
 *     NtfsRearrangeFile @ 0x1C02227B8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1C0223F94 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C02264F0 (NtfsScrubDataInternal.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C0227800 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsSetEncryption @ 0x1C0228408 (NtfsSetEncryption.c)
 *     NtfsShuffleFile @ 0x1C022C4CC (NtfsShuffleFile.c)
 *     NtfsCleanDirectory @ 0x1C0231780 (NtfsCleanDirectory.c)
 *     NtfsSetReparsePointInternal @ 0x1C023FEE8 (NtfsSetReparsePointInternal.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C02484CC (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025E048 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C025F050 (TxfPrepareToMoveAttribute.c)
 *     TxfOpenNamedAttribute @ 0x1C02658C0 (TxfOpenNamedAttribute.c)
 *     TxfUndoMoveAttr @ 0x1C02809AC (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C0014DF4 (NtfsSnapshotScb.c)
 *     Feature_2790239545__private_IsEnabledDeviceUsage @ 0x1C0033DAC (Feature_2790239545__private_IsEnabledDeviceUsage.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C0236810 (NtfsRaiseFsLimitationStatusInternal.c)
 */

void __fastcall NtfsUpdateScbFromAttribute(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rdi
  int v7; // esi
  _DWORD *v8; // r8
  unsigned int v9; // edx
  __int64 v10; // rdx
  int v11; // ecx
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rdx
  signed __int64 v15; // rdx
  signed __int64 v16; // r9
  unsigned __int64 v17; // rax
  char v18; // r14
  int v19; // r8d
  __int64 v20; // r9
  __int64 *v21; // rsi
  __int64 v22; // rdx
  signed __int64 v23; // r9
  signed __int64 v24; // rcx
  _QWORD *v25; // r10
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // rax
  signed __int64 v29; // r9
  bool v30; // zf
  signed __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r9
  __int64 v36; // rax
  unsigned __int8 v37; // al
  int v38; // r8d
  __int64 v39; // rax
  __int64 v40; // rdx
  __int64 v41; // r10
  __int64 v42; // rdx
  int v43; // edx
  int v44; // eax
  __int16 v45; // r8
  int v46; // ecx
  __int16 v47; // ax
  __int64 v48; // rdx
  unsigned int v49; // eax
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rax
  int v54; // ecx
  unsigned int v55; // esi
  char v56; // [rsp+50h] [rbp-98h]
  int v57; // [rsp+54h] [rbp-94h]
  int v58; // [rsp+58h] [rbp-90h]
  __int128 v59; // [rsp+60h] [rbp-88h] BYREF
  PVOID Bcb[2]; // [rsp+70h] [rbp-78h]
  __int128 v61; // [rsp+80h] [rbp-68h]
  __int128 v62; // [rsp+90h] [rbp-58h]
  __int128 v63; // [rsp+A0h] [rbp-48h]
  __int64 v64; // [rsp+B0h] [rbp-38h]
  __int64 v65; // [rsp+100h] [rbp+18h]

  v65 = a3;
  v4 = a3;
  v59 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v7 = 0;
  v57 = 0;
  v58 = 0;
  v56 = 0;
  if ( (*(_DWORD *)(a2 + 496) & 0x40) != 0 )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20u);
    return;
  }
  if ( !a3 )
  {
    v56 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)&v59)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197354, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000302EALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 197354LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197354LL);
    }
    v4 = v59;
    v65 = v59;
  }
  if ( !*(_BYTE *)(v4 + 8) )
  {
    v8 = (_DWORD *)(v4 + 16);
    v9 = *(_DWORD *)(v4 + 16);
    if ( v9 > *(_DWORD *)(v4 + 4) - (unsigned int)*(unsigned __int16 *)(v4 + 20) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197388, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, v4, (_LIST_ENTRY *)0x270003030CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 197388LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197388LL);
    }
    v10 = (v9 + 7) & 0xFFFFFFF8;
    v11 = *(_DWORD *)(a2 + 184);
    v12 = v11;
    if ( (v11 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v10 && *(_QWORD *)(a2 + 448) > v10 )
    {
      if ( (v11 & 0x200) != 0 )
      {
        v11 = *(_DWORD *)(a2 + 184);
        v12 = v11;
        v4 = v65;
        v7 = 0;
      }
      *(_QWORD *)(a2 + 448) = v10;
    }
    *(_QWORD *)(a2 + 24) = v10;
    if ( (v12 & 0x200) != 0 )
      goto LABEL_44;
    if ( (v12 & 0x20000) != 0 )
    {
      v13 = (unsigned int)*v8;
      if ( *(_QWORD *)(a2 + 32) < v13 )
      {
        v14 = *(_QWORD *)(a2 + 448);
        if ( v13 >= v14 )
          v13 = *(_QWORD *)(a2 + 448);
        if ( v13 > *(_QWORD *)(a2 + 40) )
        {
          if ( v14 < v13 )
            *(_QWORD *)(a2 + 448) = v13;
          *(_QWORD *)(a2 + 40) = v13;
        }
      }
    }
    *(_QWORD *)(a2 + 32) = (unsigned int)*v8;
    if ( (v11 & 0x200) != 0 )
    {
      v11 = *(_DWORD *)(a2 + 184);
      v4 = v65;
    }
    if ( (v11 & 0x20000) != 0 )
    {
      v15 = (unsigned int)*v8;
      v16 = *(_QWORD *)(a2 + 448);
      if ( v16 < v15 )
      {
        if ( (v11 & 0x200) != 0 )
        {
          LODWORD(v15) = *v8;
          v4 = v65;
        }
        v17 = (unsigned int)v15;
LABEL_42:
        *(_QWORD *)(a2 + 448) = v17;
        goto LABEL_43;
      }
      if ( *(_QWORD *)(a2 + 40) > v15 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) )
        {
          v17 = (unsigned int)*v8;
          if ( (v11 & 0x200) != 0 && v16 != v15 )
          {
            v17 = (unsigned int)*v8;
            v4 = v65;
          }
          goto LABEL_42;
        }
        if ( (__int64)((v15 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v16 )
        {
          if ( (v11 & 0x200) != 0 )
          {
            LODWORD(v15) = *v8;
            v4 = v65;
          }
          v17 = ((unsigned int)v15 + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
          goto LABEL_42;
        }
      }
    }
LABEL_43:
    *(_QWORD *)(a2 + 40) = (unsigned int)*v8;
    v7 = 512;
    v10 = *(_QWORD *)(a2 + 24);
LABEL_44:
    *(_QWORD *)(a2 + 456) = v10;
    v7 |= 8u;
    v18 = 1;
LABEL_126:
    v57 = v7;
    goto LABEL_127;
  }
  v19 = *(_DWORD *)(a2 + 184);
  if ( (v19 & 0x200) == 0 )
  {
    v20 = *(_QWORD *)(a2 + 176);
    v21 = (__int64 *)(v4 + 48);
    if ( *(_QWORD *)(v4 + 48) > *(_QWORD *)(v20 + 7824) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226535LL, 197438LL);
      NtfsRaiseFsLimitationStatusInternal(1, a1, *(_QWORD *)(a2 + 168), *v21, 197438LL);
      goto LABEL_215;
    }
    v22 = *(_QWORD *)(a2 + 168);
    if ( (*(_DWORD *)(*(_QWORD *)(v22 + 96) + 24LL) & 0x40000) != 0
      && ((*(_DWORD *)(v22 + 4) & 0x100) == 0 || *(_DWORD *)(v22 + 8) == 2)
      && (*(_DWORD *)(a2 + 496) & 0x20) == 0
      && (*(_WORD *)(v4 + 12) & 0xC0FF) == 0
      && (v19 & 8) == 0
      && *(_DWORD *)(a2 + 240) == 128
      && !*(_DWORD *)(a2 + 432)
      || NtfsMapLogfileInDaxMode && (*(_DWORD *)(v20 + 24) & 0x40000) != 0 && *(_DWORD *)(v22 + 8) == 2 )
    {
      v23 = *(_QWORD *)(a2 + 448);
      v24 = *(_QWORD *)(v4 + 56);
      if ( v23 >= v24 )
      {
        if ( *(_QWORD *)(a2 + 40) > v24 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) || v24 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(a2 + 448) = v24;
          }
          else if ( (__int64)((v24 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v23 )
          {
            *(_QWORD *)(a2 + 448) = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          }
        }
      }
      else
      {
        *(_QWORD *)(a2 + 448) = v24;
      }
    }
    v25 = (_QWORD *)(v4 + 56);
    v26 = *(_QWORD *)(v4 + 56);
    *(_QWORD *)(a2 + 40) = v26;
    if ( (v19 & 0x20000) == 0 )
      goto LABEL_87;
    v27 = *v21;
    if ( *(_QWORD *)(a2 + 32) >= *v21 )
      goto LABEL_87;
    v28 = *(_QWORD *)(a2 + 448);
    if ( v27 >= v28 )
      v27 = *(_QWORD *)(a2 + 448);
    if ( v27 <= v26 )
      goto LABEL_87;
    if ( (v19 & 0x20000) != 0 )
    {
      v29 = *(_QWORD *)(a2 + 448);
      if ( v28 < v27 )
      {
        v30 = (v19 & 0x200) == 0;
        goto LABEL_83;
      }
      if ( *(_QWORD *)(a2 + 40) > v27 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 272) + 16LL) && v27 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v31 = (v27 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v31 < v29 )
          {
            if ( (v19 & 0x200) != 0 )
              v4 = v65;
            *(_QWORD *)(a2 + 448) = v31;
          }
          goto LABEL_86;
        }
        if ( (v19 & 0x200) == 0 )
          goto LABEL_85;
        v30 = v29 == v27;
LABEL_83:
        if ( !v30 )
          v4 = v65;
LABEL_85:
        *(_QWORD *)(a2 + 448) = v27;
      }
    }
LABEL_86:
    *(_QWORD *)(a2 + 40) = v27;
LABEL_87:
    *(_QWORD *)(a2 + 32) = *v21;
    v7 = 512;
    v57 = 512;
    if ( *(_BYTE *)(v4 + 12) )
      *(_QWORD *)(a2 + 448) = *v25;
  }
  v32 = *(_QWORD *)(a2 + 168);
  if ( (*(_DWORD *)(*(_QWORD *)(v32 + 96) + 24LL) & 0x40000) != 0
    && ((*(_DWORD *)(v32 + 4) & 0x100) == 0 || *(_DWORD *)(v32 + 8) == 2)
    && (*(_DWORD *)(a2 + 496) & 0x20) == 0
    && (*(_WORD *)(v4 + 12) & 0xC0FF) == 0
    && (*(_DWORD *)(a2 + 184) & 8) == 0
    && *(_DWORD *)(a2 + 240) == 128
    && !*(_DWORD *)(a2 + 432)
    || NtfsMapLogfileInDaxMode
    && (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 24LL) & 0x40000) != 0
    && *(_DWORD *)(v32 + 8) == 2 )
  {
    v33 = *(_QWORD *)(v4 + 40);
    if ( *(_QWORD *)(a2 + 24) > v33 && *(_QWORD *)(a2 + 448) > v33 )
    {
      if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 )
      {
        v33 = *(_QWORD *)(v4 + 40);
        v4 = v65;
        v7 = v57;
      }
      *(_QWORD *)(a2 + 448) = v33;
    }
  }
  v34 = *(_QWORD *)(v4 + 40);
  *(_QWORD *)(a2 + 24) = v34;
  *(_QWORD *)(a2 + 456) = v34;
  v35 = *(_QWORD *)(a2 + 32);
  if ( v35 < 0 || *(__int64 *)(a2 + 40) < 0 || v34 < 0 || v35 > v34 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 197515, v35, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, v4, (_LIST_ENTRY *)0x280003038BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 197515LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197515LL);
  }
  if ( (*(_WORD *)(v4 + 12) & 0x80FF) != 0 )
  {
    v36 = *(_QWORD *)(v4 + 64);
    *(_QWORD *)(a2 + 456) = v36;
    if ( v36 >= 0 )
    {
      if ( v36 > v34 )
        *(_QWORD *)(a2 + 456) = v34;
    }
    else
    {
      *(_QWORD *)(a2 + 456) = 0LL;
    }
  }
  v58 = 8;
  *(_DWORD *)(a2 + 436) = 0;
  *(_BYTE *)(a2 + 446) = 0;
  v37 = *(_BYTE *)(v4 + 34);
  v38 = 0;
  if ( v37 && v37 < 0x1Fu )
  {
    if ( !(unsigned int)Feature_2790239545__private_IsEnabledDeviceUsage()
      || *(__int16 *)(v4 + 12) < 0
      || *(_BYTE *)(v4 + 34) <= 4u )
    {
      v18 = 1;
      v38 = 1 << *(_BYTE *)(v4 + 34) << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 488LL);
      *(_DWORD *)(a2 + 436) = v38;
      *(_BYTE *)(a2 + 446) = *(_BYTE *)(v4 + 34);
      v34 = *(_QWORD *)(a2 + 24);
      v35 = *(_QWORD *)(a2 + 32);
      goto LABEL_121;
    }
LABEL_215:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 197584LL);
    NtfsRaiseStatusInternal(a1, -1073741566, 0, *(_QWORD *)(a2 + 168), 197584LL);
  }
  v18 = 1;
LABEL_121:
  v39 = *(_QWORD *)(a2 + 176);
  v40 = *(unsigned int *)(v39 + 480);
  v41 = (v34 + v40) >> *(_BYTE *)(v39 + 488);
  if ( v38 )
    v42 = -v38 & (unsigned __int64)(v35 + v38 - 1);
  else
    v42 = (v35 + v40) >> *(_BYTE *)(v39 + 488);
  if ( v41 > v42 )
  {
    v7 |= 1u;
    goto LABEL_126;
  }
LABEL_127:
  v43 = *(_DWORD *)(a2 + 240);
  if ( v43 != 160 )
  {
    v44 = *(unsigned __int16 *)(v4 + 12);
    *(_WORD *)(a2 + 444) = v44;
    v45 = v44;
    if ( (v44 & 0xFFFF3F00) != 0 && (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x20100) == 0 )
    {
      if ( *(_BYTE *)(a1 + 28)
        || (v46 = *(_DWORD *)(*(_QWORD *)(a1 + 200) + 48LL), (v46 & 0x1A7) != 0)
        || (v46 & 0x10000) != 0 && (*(_WORD *)(a2 + 248) || v43 != 128 && (v43 || (*(_DWORD *)(a2 + 184) & 0x10) == 0)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226676LL, 197660LL);
        NtfsRaiseStatusInternal(a1, -1073740620, 0, 0, 197660LL);
      }
    }
    v47 = *(_WORD *)(v4 + 12);
    if ( (v47 & 0x80FF) != 0 )
    {
      if ( v47 < 0 )
        *(_BYTE *)(a2 + 6) |= 4u;
      if ( v43 == 128 || !*(_BYTE *)(v4 + 12) )
      {
        if ( (*(_DWORD *)(a2 + 496) & 0x40000) == 0 )
        {
          if ( *(_BYTE *)(v4 + 12) )
          {
            v7 |= 0x80000u;
            v57 = v7;
          }
          else
          {
            v58 |= 0x80000u;
          }
        }
        if ( !*(_DWORD *)(a2 + 436) )
        {
          v48 = *(_QWORD *)(a2 + 176);
          v49 = 16 << *(_DWORD *)(v48 + 488);
          *(_DWORD *)(a2 + 436) = v49;
          *(_BYTE *)(a2 + 446) = 4;
          while ( v49 > *(_DWORD *)(v48 + 4816) )
          {
            v49 >>= 1;
            *(_DWORD *)(a2 + 436) = v49;
            --*(_BYTE *)(a2 + 446);
          }
        }
      }
      else
      {
        v58 |= 0x80000u;
        *(_DWORD *)(a2 + 436) = 0;
        *(_BYTE *)(a2 + 446) = 0;
        *(_WORD *)(a2 + 444) = v45 & 0xFF00;
      }
      v43 = *(_DWORD *)(a2 + 240);
    }
    else
    {
      v58 |= 0x80000u;
      *(_DWORD *)(a2 + 436) = 0;
      *(_BYTE *)(a2 + 446) = 0;
    }
  }
  if ( v43 != 128 || *(_WORD *)(a2 + 248) )
  {
    v58 |= 0x10u;
  }
  else
  {
    v7 |= 0x10u;
    v57 = v7;
  }
  if ( *(_WORD *)a2 == 1797 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x4000005) == 1 && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
    {
      if ( *(_DWORD *)(a2 + 436)
        || (v50 = *(_QWORD *)(a2 + 552)) != 0 && *(_BYTE *)(v50 + 16)
        || (v51 = *(_QWORD *)(a2 + 176), (*(_DWORD *)(v51 + 4) & 0x2000000) != 0)
        || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0
        || *(_QWORD *)(a2 + 512)
        || *(_QWORD *)(v51 + 40) )
      {
        *(_BYTE *)(a2 + 5) = 2;
        goto LABEL_171;
      }
    }
    else
    {
      v18 = 0;
    }
    *(_BYTE *)(a2 + 5) = v18;
  }
  else
  {
    *(_BYTE *)(a2 + 5) = 0;
  }
LABEL_171:
  v52 = *(_QWORD *)(a2 + 168);
  if ( (*(_DWORD *)(*(_QWORD *)(v52 + 96) + 24LL) & 0x40000) != 0
    && ((*(_DWORD *)(v52 + 4) & 0x100) == 0 || *(_DWORD *)(v52 + 8) == 2)
    && (*(_DWORD *)(a2 + 496) & 0x20) == 0
    && (*(_WORD *)(a2 + 444) & 0xC0FF) == 0
    && (*(_DWORD *)(a2 + 184) & 8) == 0
    && *(_DWORD *)(a2 + 240) == 128
    && !*(_DWORD *)(a2 + 432)
    || NtfsMapLogfileInDaxMode
    && (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 24LL) & 0x40000) != 0
    && *(_DWORD *)(v52 + 8) == 2 )
  {
    if ( (*(_DWORD *)(a2 + 184) & 0x20000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20000u);
    v53 = *(_QWORD *)(a2 + 40);
    if ( v53 > *(_QWORD *)(a2 + 448) )
    {
      v54 = *(_DWORD *)(a2 + 184);
      if ( (v54 & 0x20000) != 0 )
      {
        if ( (v54 & 0x200) != 0 )
          v53 = *(_QWORD *)(a2 + 40);
        *(_QWORD *)(a2 + 448) = v53;
      }
    }
    v7 = v57;
  }
  v55 = v7 | 0x20;
  if ( (v55 & *(_DWORD *)(a2 + 184)) != v55 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), v55);
  if ( (*(_DWORD *)(a2 + 184) & v58) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 184), ~v58);
  if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 104LL) + 64LL)) )
    NtfsSnapshotScb(a1, a2);
  if ( v56 )
  {
    if ( Bcb[0] )
    {
      CcUnpinData(Bcb[0]);
      Bcb[0] = 0LL;
    }
    if ( *((_QWORD *)&v61 + 1) )
    {
      CcUnpinData(*((PVOID *)&v61 + 1));
      *((_QWORD *)&v61 + 1) = 0LL;
    }
    if ( *((_QWORD *)&v63 + 1) )
      CcUnpinData(*((PVOID *)&v63 + 1));
  }
}
