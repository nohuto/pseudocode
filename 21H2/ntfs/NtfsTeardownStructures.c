/*
 * XREFs of NtfsTeardownStructures @ 0x1C01237C0
 * Callers:
 *     NtfsDecrementCloseCounts @ 0x1C000CB20 (NtfsDecrementCloseCounts.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C001CEC8 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0029BB0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002ABE0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0030680 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsIterateMft @ 0x1C00CEB88 (NtfsIterateMft.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F2C10 (NtfsUpdateDuplicateInfo.c)
 *     NtfsOpenSubdirectory @ 0x1C0100334 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C01007E0 (NtfsOpenFile.c)
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsSetLinkInfo @ 0x1C0133620 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0138DC4 (NtfsSetRenameInfo.c)
 *     NtfsTrimUsnJournal @ 0x1C014D1A8 (NtfsTrimUsnJournal.c)
 *     NtfsTryOpenFcb @ 0x1C0163BF4 (NtfsTryOpenFcb.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0164478 (NtfsAcquireParentForSystemFile.c)
 *     NtfsFlushVolume @ 0x1C0166958 (NtfsFlushVolume.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01709C4 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0186C44 (TxfCreateAndAcquireFcb.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018E2A8 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C018E61C (TxfInitializeTxfDir.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018F0B0 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C01903EC (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C0190C00 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191014 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C01919AC (TxfInitializeTopsStream.c)
 *     NtfsOpenSystemFile @ 0x1C019E68C (NtfsOpenSystemFile.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01AE9F8 (NtfsCloseAttributesFromRestart.c)
 *     NtfsSetupUsnJournal @ 0x1C01B04A0 (NtfsSetupUsnJournal.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F03D0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0202F34 (NtfsBuildNormalizedName2.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C020C460 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1C0211CE4 (NtfsStreamRename.c)
 *     NtfsSetEncryption @ 0x1C0228408 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022E4C8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C02454F0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0246460 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C02484CC (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C024965C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C024A28C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C024B0D4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C024C6BC (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C024CA08 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C0251C90 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C02629FC (TxfFsctlListTransLockedFiles.c)
 *     TxfRedoRenameStream @ 0x1C027666C (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C0282090 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0283530 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsTeardownFromLcb @ 0x1C0014190 (NtfsTeardownFromLcb.c)
 *     NtfsPrepareFcbForRemoval @ 0x1C0014710 (NtfsPrepareFcbForRemoval.c)
 *     NtfsRemoveScb @ 0x1C0123A60 (NtfsRemoveScb.c)
 */

__int64 __fastcall NtfsTeardownStructures(__int64 a1, __int64 a2, __int64 a3, char a4, char *a5)
{
  __int64 v7; // r10
  __int64 result; // rax
  __int64 v9; // rsi
  __int64 v10; // r13
  __int64 v11; // r11
  char *v12; // r14
  bool v13; // di
  _QWORD *v14; // r15
  _QWORD *v15; // rcx
  _QWORD *v16; // r9
  char v17; // al
  int v18; // ecx
  _QWORD *v19; // r13
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  char v22; // [rsp+40h] [rbp-38h] BYREF
  char v23; // [rsp+41h] [rbp-37h]
  char i; // [rsp+42h] [rbp-36h]
  char v25; // [rsp+43h] [rbp-35h] BYREF
  bool v26; // [rsp+44h] [rbp-34h]
  int v27; // [rsp+48h] [rbp-30h]

  v25 = 0;
  v7 = *(_QWORD *)(a1 + 136);
  result = *(unsigned int *)(v7 + 12);
  if ( (result & 0x80u) == 0LL )
  {
    v9 = a2;
    if ( *(_WORD *)a2 != 1794 )
      v9 = *(_QWORD *)(a2 + 168);
    v10 = 0LL;
    v11 = 0LL;
    if ( *(_WORD *)a2 != 1794 )
      v11 = a2;
    *(_DWORD *)(v7 + 12) = result | 0x80;
    v12 = a5;
    if ( a5 )
      *a5 = 0;
    else
      v12 = &v25;
    v13 = 0;
    v26 = 0;
    if ( *(_DWORD *)(v9 + 20) )
    {
      if ( v11 && !*(_DWORD *)(v11 + 192) && *(_DWORD *)(v11 + 240) != 32 )
        NtfsRemoveScb(a1, v11);
    }
    else
    {
      v13 = NtfsPrepareFcbForRemoval(a1, v9, (_QWORD *)v11);
      v26 = v13;
    }
    v14 = (_QWORD *)(v9 + 48);
    v15 = *(_QWORD **)(v9 + 48);
    if ( v15 == *(_QWORD **)(v9 + 56) )
    {
      if ( v13 )
      {
        if ( v15 != v14 )
          v10 = (__int64)(v15 - 7);
        NtfsTeardownFromLcb(a1, *(_QWORD *)(v9 + 96), v9, v10, a4, &v22, v12);
      }
    }
    else if ( (*(_DWORD *)(a1 + 16) & 0x40000000) != 0
           || (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) != 0
           || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 96) + 2168LL))
           || !*(_DWORD *)(a1 + 24) )
    {
      v16 = (_QWORD *)*v14;
      v23 = 0;
      v17 = 0;
      for ( i = 0; ; v17 = i )
      {
        while ( 1 )
        {
          v18 = *((_DWORD *)v16 - 13);
          v27 = v18;
          v19 = (_QWORD *)*v16;
          if ( v17 || v19 == v14 || (v18 & 2) != 0 )
            break;
          v20 = (_QWORD *)v16[1];
          if ( (_QWORD *)v19[1] != v16
            || (_QWORD *)*v20 != v16
            || (*v20 = v19, v19[1] = v20, v21 = *(_QWORD **)(v9 + 56), (_QWORD *)*v21 != v14) )
          {
            __fastfail(3u);
          }
          *v16 = v14;
          v16[1] = v21;
          *v21 = v16;
          *(_QWORD *)(v9 + 56) = v16;
          v16 = v19;
          v17 = 1;
          i = 1;
        }
        v22 = 0;
        NtfsTeardownFromLcb(a1, *(_QWORD *)(v9 + 96), v9, (__int64)(v16 - 7), a4, &v22, v12);
        if ( !v22 && (v27 & 2) == 0 )
          ++v23;
        if ( *v12 || v19 == v14 || !v13 && !v23 && (_QWORD *)*v19 == v14 )
          break;
        v16 = v19;
      }
    }
    else if ( a3 )
    {
      NtfsTeardownFromLcb(a1, *(_QWORD *)(v9 + 96), v9, a3, a4, &v22, v12);
    }
    result = *(_QWORD *)(a1 + 136);
    *(_DWORD *)(result + 12) &= ~0x80u;
  }
  return result;
}
