/*
 * XREFs of NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80
 * Callers:
 *     NtfsCommonWrite @ 0x1C0018200 (NtfsCommonWrite.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0029BB0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002ABE0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004BF98 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsSetShortNameInfo @ 0x1C00D20E4 (NtfsSetShortNameInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00D52A4 (NtfsSetAllocationInfo.c)
 *     NtfsDeleteFile @ 0x1C00EB8A0 (NtfsDeleteFile.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F0940 (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonClose @ 0x1C0104BC0 (NtfsCommonClose.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsCreateAttribute @ 0x1C012251C (NtfsCreateAttribute.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0128B60 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C0133620 (NtfsSetLinkInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0135C58 (NtfsRemoveSupersededTarget.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C013825C (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C013C880 (NtfsCommonSetSecurityInfo.c)
 *     NtfsSetObjectIdInternal @ 0x1C013D3B0 (NtfsSetObjectIdInternal.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C013FF40 (NtfsWriteUsnCloseRecord.c)
 *     NtfsReplaceFileEas @ 0x1C0140A98 (NtfsReplaceFileEas.c)
 *     NtfsRemoveDataAttributes @ 0x1C01411B0 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceAttribute @ 0x1C0141984 (NtfsReplaceAttribute.c)
 *     NtfsOverwriteAttr @ 0x1C01425C0 (NtfsOverwriteAttr.c)
 *     NtfsFileLevelTrim @ 0x1C0148988 (NtfsFileLevelTrim.c)
 *     NtfsChangeAttributeCompression @ 0x1C014A554 (NtfsChangeAttributeCompression.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C014C5D0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsTrimUsnJournal @ 0x1C014D1A8 (NtfsTrimUsnJournal.c)
 *     NtfsSetBasicInfo @ 0x1C0158EE4 (NtfsSetBasicInfo.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C016016C (NtfsSetValidDataLengthInfo.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C01609B0 (NtfsDeleteObjectIdInternal.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C016D1C8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C01AAB20 (TxfMarkObjectAsClfsLog.c)
 *     NtfsMoveAllocationRange @ 0x1C01ED228 (NtfsMoveAllocationRange.c)
 *     NtfsRenameAttributePriv @ 0x1C01F5370 (NtfsRenameAttributePriv.c)
 *     NtfsZeroRangeInStream @ 0x1C01F66D0 (NtfsZeroRangeInStream.c)
 *     NtfsRemoveReparsePoint @ 0x1C0208620 (NtfsRemoveReparsePoint.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C02115E4 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsStreamRename @ 0x1C0211CE4 (NtfsStreamRename.c)
 *     NtfsOffloadWrite @ 0x1C021C9D8 (NtfsOffloadWrite.c)
 *     NtfsSetEncryption @ 0x1C0228408 (NtfsSetEncryption.c)
 *     NtfsShuffleFile @ 0x1C022C4CC (NtfsShuffleFile.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022E4C8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteUsnReason @ 0x1C0230DB4 (NtfsWriteUsnReason.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C023795C (NtfsSetObjectIdExtendedInfoInternal.c)
 *     NtfsDeleteReparsePoint @ 0x1C023E4B4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointInternal @ 0x1C023FEE8 (NtfsSetReparsePointInternal.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C02454F0 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfChangeReparsePoint @ 0x1C025B364 (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C025C9C8 (TxfDeleteReparsePoint.c)
 *     NtOfsMarkFileModified @ 0x1C02844B4 (NtOfsMarkFileModified.c)
 * Callees:
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C0002CFC (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000AE44 (NtfsAcquireResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireResourceShared @ 0x1C0022F08 (NtfsAcquireResourceShared.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C00D8CAC (NtfsFreeFcbUsnRecord.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D9A74 (NtfsWriteUsnJournalChanges.c)
 *     LfsQueryLastLsn @ 0x1C00F66E0 (LfsQueryLastLsn.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C0144774 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsUsnTrackRanges @ 0x1C015A8B0 (NtfsUsnTrackRanges.c)
 *     NtfsLookupPrimaryLink @ 0x1C015D8D4 (NtfsLookupPrimaryLink.c)
 *     NtfsInitializeRangeTrackFromExistingRangeTrack @ 0x1C01604F0 (NtfsInitializeRangeTrackFromExistingRangeTrack.c)
 */

void __fastcall NtfsPostUsnChangeWithOverrideOption(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  unsigned int v7; // r14d
  __int64 v8; // rdi
  __int64 v10; // r12
  char v11; // si
  _QWORD *v12; // rbx
  char v13; // r15
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  _OWORD *i; // rbx
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // r8d
  int v24; // edx
  int v25; // r9d
  char v26; // al
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 LastLsn; // rbx
  __int64 v31; // rcx
  SIZE_T v32; // rbx
  _QWORD *v33; // rdx
  __int64 v34; // rcx
  struct _ERESOURCE *v35; // rcx
  __int64 v36; // rbx
  __int64 *v37; // rdx
  __int64 *v38; // r8
  int v39; // ecx
  __int64 **v40; // rax
  __int64 **v41; // r8
  __int64 v42; // rax
  __int64 v43; // r8
  _QWORD *v44; // rdx
  _QWORD *v45; // rax
  _QWORD *v46; // rcx
  _QWORD *v47; // rdx
  __int64 v48; // rax
  __int64 v49; // rdx
  _QWORD *v50; // rcx
  __int64 **v51; // rax
  __int64 *v52; // rcx
  __int64 *v53; // rax
  __int64 **v54; // rdx
  _OWORD *PoolWithTag; // rax
  int v56; // r10d
  int v57; // ecx
  struct _ERESOURCE *v58; // rcx
  __int64 v59[19]; // [rsp+40h] [rbp-98h] BYREF
  bool v60; // [rsp+E0h] [rbp+8h]
  _WORD *v61; // [rsp+E0h] [rbp+8h]
  __int64 v62; // [rsp+E8h] [rbp+10h] BYREF
  unsigned int v63; // [rsp+F0h] [rbp+18h]
  char v64; // [rsp+F8h] [rbp+20h]

  v64 = a4;
  v7 = a3;
  v8 = a2;
  v10 = 0LL;
  v11 = 0;
  v12 = a7;
  v60 = a7 != 0LL;
  v13 = 0;
  v62 = a2;
  if ( *(_WORD *)a2 != 1794 )
  {
    v10 = a2;
    v8 = *(_QWORD *)(a2 + 168);
    v62 = v8;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x20100) == 0 && a3 )
  {
    memset(v59, 0, 0x58uLL);
    v14 = *(_QWORD *)(v8 + 328);
    if ( v14 && (v16 = *(_QWORD *)(v14 + 24)) != 0 )
    {
      v17 = *(_DWORD *)(v16 + 16);
      if ( ((v17 & 2) != 0 || (v17 & 0x10) != 0) && !v64 )
      {
LABEL_92:
        if ( v11 )
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
        if ( v13 )
        {
          if ( *(_WORD *)v8 == 1794 )
            v58 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
          else
            v58 = *(struct _ERESOURCE **)(v8 + 8);
          ExReleaseResourceLite(v58);
        }
        if ( v59[2] )
        {
          CcUnpinData((PVOID)v59[2]);
          v59[2] = 0LL;
        }
        if ( v59[5] )
        {
          CcUnpinData((PVOID)v59[5]);
          v59[5] = 0LL;
        }
        if ( v59[9] )
          CcUnpinData((PVOID)v59[9]);
        return;
      }
    }
    else
    {
      v15 = v7;
      if ( (v7 & 7) != 0 && v10 && *(_WORD *)(v10 + 248) )
        v15 = 16 * v7;
      NtfsPurgeKernelEaWhenUsnIsDisabled(a1, v8, v15);
      if ( (*(_DWORD *)(*(_QWORD *)(v8 + 96) + 4LL) & 0x80000) == 0 )
      {
        if ( *(_QWORD *)(v8 + 296) )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
          NtfsFreeFcbUsnRecord(a1, &v62);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
        }
        v11 = 0;
        goto LABEL_92;
      }
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
    v11 = 1;
    v18 = v8 + 296;
    v19 = *(_QWORD *)(v8 + 296);
    if ( v19 && (*(_DWORD *)(v8 + 4) & 0x4000) != 0 && (v7 & 0x2000) == 0 && !v12 )
    {
LABEL_20:
      if ( v13 )
      {
        if ( *(_WORD *)v8 == 1794 )
          v35 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
        else
          v35 = *(struct _ERESOURCE **)(v8 + 8);
        ExReleaseResourceLite(v35);
        v13 = 0;
        v18 = v8 + 296;
      }
      if ( !*(_QWORD *)v18 )
        goto LABEL_92;
      for ( i = (_OWORD *)(a1 + 224); ; i = *(_OWORD **)i )
      {
        v21 = *((_QWORD *)i + 1);
        if ( v21 == v8 )
          break;
        if ( !v21 )
        {
          *(_OWORD *)((char *)i + 8) = 0LL;
          *(_OWORD *)((char *)i + 24) = 0LL;
LABEL_26:
          *((_QWORD *)i + 1) = v8;
          break;
        }
        if ( !*(_QWORD *)i )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x28uLL, 0x5546744Eu);
          *(_QWORD *)i = PoolWithTag;
          i = PoolWithTag;
          *PoolWithTag = 0LL;
          PoolWithTag[1] = 0LL;
          *((_QWORD *)PoolWithTag + 4) = 0LL;
          v18 = v8 + 296;
          goto LABEL_26;
        }
      }
      if ( !*((_QWORD *)i + 2) )
      {
        if ( (v7 & 7) == 0 )
        {
LABEL_34:
          if ( (v7 & 0x3000) != 0 )
          {
            v39 = ~(v7 ^ 0x3000);
            *((_DWORD *)i + 6) &= v39;
            *(_DWORD *)(*(_QWORD *)v18 + 248LL) &= v39;
          }
          v22 = *(_QWORD *)v18;
          v23 = *(_DWORD *)(*(_QWORD *)v18 + 248LL);
          v24 = *((_DWORD *)i + 6);
          v25 = *(_DWORD *)(v22 + 252);
          if ( (v7 & ~(v23 | v24)) != 0 )
          {
            if ( v25 )
            {
              if ( v23 )
              {
                if ( v7 != 0x80000000 )
                {
                  v56 = *((_DWORD *)i + 7);
                  if ( (v25 & ~(v56 | *(_DWORD *)(a1 + 264))) != 0 )
                    *((_DWORD *)i + 7) = v25 & ~(v56 | *(_DWORD *)(a1 + 264)) | v56;
                }
              }
            }
            *((_DWORD *)i + 6) = v7 & ~(v23 | v24) | v24;
            *((_DWORD *)i + 8) |= 1u;
          }
          else if ( v25
                 && v23
                 && v7 != 0x80000000
                 && (v57 = *((_DWORD *)i + 7), (v25 & ~(v57 | *(_DWORD *)(a1 + 264))) != 0) )
          {
            *((_DWORD *)i + 7) = v25 & ~(v57 | *(_DWORD *)(a1 + 264)) | v57;
            *((_DWORD *)i + 8) |= 1u;
          }
          else
          {
            LOBYTE(v7) = 0;
            v63 = 0;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
          v11 = 0;
          v26 = *(_BYTE *)(a1 + 28);
          if ( v26 )
          {
            if ( v26 != 6 && (v7 & 0x33) != 0 )
            {
              NtfsPurgeFileRecordCache(a1);
              NtfsCleanupAttributeContext(v27, v59);
              NtfsAcquireResourceExclusive(v28, v8, 1u);
              v13 = 1;
              NtfsWriteUsnJournalChanges(a1);
              NtfsCheckpointCurrentTransaction(a1);
              v29 = *(_QWORD *)(v8 + 328);
              if ( !v29 || !*(_QWORD *)(v29 + 24) )
              {
                LastLsn = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v8 + 96) + 232LL));
                ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
                *(_QWORD *)(v8 + 224) = LastLsn;
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
              }
            }
          }
          goto LABEL_92;
        }
        NtfsUsnTrackRanges(v8, v10, v7, a5, a6);
        v18 = v8 + 296;
      }
      if ( (v7 & 7) != 0 && v10 && *(_WORD *)(v10 + 248) )
      {
        v7 *= 16;
        v63 = v7;
      }
      goto LABEL_34;
    }
    if ( !v12 )
    {
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
      NtfsAcquireResourceShared(v31, v8, 1u);
      v13 = 1;
      NtfsLookupPrimaryLink(a1, v8, (__int64)v59);
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
      v18 = v8 + 296;
      v19 = *(_QWORD *)(v8 + 296);
      v12 = a7;
    }
    if ( v19 && (*(_DWORD *)(v8 + 4) & 0x4000) != 0 && (v7 & 0x2000) == 0 && !v60 )
    {
LABEL_51:
      *(_DWORD *)(v8 + 4) |= 0x4000u;
      goto LABEL_20;
    }
    v32 = (2 * *((unsigned __int8 *)v12 + 64) + 275) & 0xFFFFFFF8;
    v61 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v32, 0x5546744Eu);
    memset(v61, 0, (unsigned int)v32);
    *v61 = 1806;
    v61[1] = v32;
    *((_QWORD *)v61 + 1) = v8;
    *((_DWORD *)v61 + 52) = (__int16)v61[1] - 208;
    v61[106] = 2;
    *((_QWORD *)v61 + 27) = *(_QWORD *)(v8 + 8);
    v33 = a7;
    *((_QWORD *)v61 + 28) = *a7;
    *((_DWORD *)v61 + 64) = 0;
    v61[132] = 2 * *((unsigned __int8 *)v33 + 64);
    v61[133] = 60;
    *((_QWORD *)v61 + 6) = v61 + 28;
    *((_DWORD *)v61 + 50) |= 8u;
    ++*((_DWORD *)v61 + 1);
    memmove(v61 + 134, (char *)v33 + 66, 2LL * *((unsigned __int8 *)v33 + 64));
    v18 = v8 + 296;
    v34 = *(_QWORD *)(v8 + 296);
    if ( !v34 )
    {
      *(_QWORD *)v18 = v61;
      goto LABEL_51;
    }
    NtfsInitializeRangeTrackFromExistingRangeTrack(*(_QWORD *)(v34 + 48), *((_QWORD *)v61 + 6));
    v36 = v8 + 296;
    *((_DWORD *)v61 + 62) = *(_DWORD *)(*(_QWORD *)(v8 + 296) + 248LL);
    *((_DWORD *)v61 + 63) = *(_DWORD *)(*(_QWORD *)(v8 + 296) + 252LL);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 1992LL));
    v37 = (__int64 *)(*(_QWORD *)(v8 + 296) + 32LL);
    v38 = (__int64 *)*v37;
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 96) + 4LL) & 0x80000) != 0 )
    {
      if ( !v38 )
      {
LABEL_60:
        NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt((__int64 *)(v8 + 296));
        *(_QWORD *)v36 = v61;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 1992LL));
        v18 = v8 + 296;
        *(_DWORD *)(v8 + 4) |= 0x4000u;
        goto LABEL_20;
      }
      v40 = (__int64 **)(v61 + 16);
      v41 = *(__int64 ***)(*(_QWORD *)v36 + 40LL);
      if ( *v41 == v37 )
      {
        *v40 = v37;
        *((_QWORD *)v61 + 5) = v41;
        *v41 = (__int64 *)v40;
        v37[1] = (__int64)v40;
        v42 = *(_QWORD *)v36 + 32LL;
        v43 = *(_QWORD *)v42;
        v44 = *(_QWORD **)(*(_QWORD *)v36 + 40LL);
        if ( *(_QWORD *)(*(_QWORD *)v42 + 8LL) == v42 && *v44 == v42 )
        {
          *v44 = v43;
          *(_QWORD *)(v43 + 8) = v44;
          v45 = (_QWORD *)(*(_QWORD *)v36 + 16LL);
          if ( !*v45 )
            goto LABEL_60;
          v46 = v61 + 8;
          v47 = *(_QWORD **)(*(_QWORD *)v36 + 24LL);
          if ( (_QWORD *)*v47 == v45 )
          {
            *v46 = v45;
            *((_QWORD *)v61 + 3) = v47;
            *v47 = v46;
            v45[1] = v46;
            v48 = *(_QWORD *)v36 + 16LL;
            v49 = *(_QWORD *)v48;
            v50 = *(_QWORD **)(*(_QWORD *)v36 + 24LL);
            if ( *(_QWORD *)(*(_QWORD *)v48 + 8LL) == v48 && *v50 == v48 )
            {
              *v50 = v49;
              *(_QWORD *)(v49 + 8) = v50;
              goto LABEL_60;
            }
          }
        }
      }
    }
    else
    {
      if ( !v38 )
        goto LABEL_60;
      v51 = *(__int64 ***)(*(_QWORD *)v36 + 40LL);
      if ( (__int64 *)v38[1] == v37 && *v51 == v37 )
      {
        *v51 = v38;
        v38[1] = (__int64)v51;
        v52 = (__int64 *)(*(_QWORD *)v36 + 16LL);
        v53 = (__int64 *)*v52;
        if ( !*v52 )
          goto LABEL_60;
        v54 = *(__int64 ***)(*(_QWORD *)v36 + 24LL);
        if ( (__int64 *)v53[1] == v52 && *v54 == v52 )
        {
          *v54 = v53;
          v53[1] = (__int64)v54;
          goto LABEL_60;
        }
      }
    }
    __fastfail(3u);
  }
}
