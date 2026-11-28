/*
 * XREFs of NtfsCreateInternalAttributeStream @ 0x1C011328C
 * Callers:
 *     NtfsCommonRead @ 0x1C0006A20 (NtfsCommonRead.c)
 *     NtfsNonCachedIo @ 0x1C000C460 (NtfsNonCachedIo.c)
 *     NtfsFlushStreamThroughCache @ 0x1C000DAFC (NtfsFlushStreamThroughCache.c)
 *     NtfsCachedRead @ 0x1C0010D18 (NtfsCachedRead.c)
 *     NtfsCommonWrite @ 0x1C001B570 (NtfsCommonWrite.c)
 *     NtfsSetBothCacheSizes @ 0x1C0021448 (NtfsSetBothCacheSizes.c)
 *     TxfClearDir @ 0x1C00582C0 (TxfClearDir.c)
 *     ReadIndexBuffer @ 0x1C00DB440 (ReadIndexBuffer.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsSetCompression @ 0x1C0108448 (NtfsSetCompression.c)
 *     NtfsMapAttributeValue @ 0x1C010DCB0 (NtfsMapAttributeValue.c)
 *     NtfsPrefetchFile @ 0x1C01105B0 (NtfsPrefetchFile.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C011E5FC (NtfsPrepareToShrinkFileSize.c)
 *     NtfsSetAllocationInfo @ 0x1C011FAB4 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0122130 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C0123FB0 (NtfsChangeAttributeValue.c)
 *     NtfsDeallocateRecord @ 0x1C012A5BC (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1C012F7B0 (NtfsAllocateRecord.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C0143940 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsConvertToNonresident @ 0x1C0144014 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C0144788 (NtfsCreateNonresidentWithValue.c)
 *     NtfsUpdateRecordAllocationContext @ 0x1C0146F14 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0147C54 (NtfsInitializeRecordAllocation.c)
 *     NtfsReplaceAttribute @ 0x1C0147FE4 (NtfsReplaceAttribute.c)
 *     NtfsGetReparsePointValue @ 0x1C014DA18 (NtfsGetReparsePointValue.c)
 *     NtfsQueryAllocatedRanges @ 0x1C015C7F4 (NtfsQueryAllocatedRanges.c)
 *     OpenAttributeForRestart @ 0x1C01751C8 (OpenAttributeForRestart.c)
 *     NtfsOpenSystemFile @ 0x1C0185C4C (NtfsOpenSystemFile.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     NtfsInitializeDirectory @ 0x1C018FE28 (NtfsInitializeDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C0192848 (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C01945BC (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfDir @ 0x1C0194AF8 (TxfInitializeTxfDir.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01A4D60 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsSetupUsnJournal @ 0x1C01A6000 (NtfsSetupUsnJournal.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01F4844 (NtfsBlockMftRecordAllocation.c)
 *     NtfsZeroDataInCache @ 0x1C01F7D4C (NtfsZeroDataInCache.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0205FD0 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C02088B0 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1C020E06C (NtfsStreamRename.c)
 *     NtfsCleanDirectory @ 0x1C022D928 (NtfsCleanDirectory.c)
 *     TxfCreateBackupFileInternal @ 0x1C02578D0 (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrInternal @ 0x1C025908C (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0259208 (TxfMoveAttrToDifferentFile.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C0260730 (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C0260A40 (TxfOpenNamedAttribute.c)
 *     TxfLogOldStreamData @ 0x1C0264664 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C026774C (TxfCLRAndUndoWriteFile.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C026CB14 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C026CEB4 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoRenameStream @ 0x1C0271790 (TxfRedoRenameStream.c)
 *     TxfRedoWriteFile @ 0x1C02740DC (TxfRedoWriteFile.c)
 *     TxfRedoZeroUserRange @ 0x1C02752C8 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C0278AB8 (TxfTransSetAttrSizes.c)
 *     TxfUndoRenameStream @ 0x1C027D1B4 (TxfUndoRenameStream.c)
 *     NtOfsDeleteIndex @ 0x1C0280594 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsInitializeCacheMap @ 0x1C0010FB0 (NtfsInitializeCacheMap.c)
 *     NtfsIncrementCloseCounts @ 0x1C001A1E0 (NtfsIncrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x1C001A27C (NtfsIncrementCleanupCounts.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBAA0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateBackingFileObject @ 0x1C011397C (NtfsUpdateBackingFileObject.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsSetFileObject @ 0x1C013D4A0 (NtfsSetFileObject.c)
 *     NtfsBuildInternalAttributeStreamName @ 0x1C0160970 (NtfsBuildInternalAttributeStreamName.c)
 *     NtfsCreateCcb @ 0x1C01A4C24 (NtfsCreateCcb.c)
 */

HANDLE __fastcall NtfsCreateInternalAttributeStream(__int64 a1, __int64 a2, char a3, char a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v9; // rdi
  char v10; // r12
  char v11; // r14
  PFILE_OBJECT StreamFileObjectLite; // rdi
  _WORD *v13; // r8
  int v14; // r8d
  __int64 v15; // r8
  int v16; // edx
  __int64 v17; // rax
  unsigned __int8 v18; // si
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // r15d
  int v24; // edi
  PFILE_OBJECT v25; // rax
  int v26; // edx
  int v27; // r8d
  __int64 Ccb; // rax
  unsigned int v29; // edi
  __int64 v30; // r9
  int v31; // r9d
  char v33; // [rsp+40h] [rbp-A8h]
  char v34; // [rsp+41h] [rbp-A7h]
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-A0h]
  __int64 v37; // [rsp+58h] [rbp-90h]
  HANDLE FileHandle; // [rsp+60h] [rbp-88h] BYREF
  int v39; // [rsp+68h] [rbp-80h]
  int v40; // [rsp+6Ch] [rbp-7Ch]
  _QWORD *v41; // [rsp+70h] [rbp-78h]
  PFILE_OBJECT *v42; // [rsp+78h] [rbp-70h]
  __int64 v43; // [rsp+80h] [rbp-68h]
  __int64 v44; // [rsp+88h] [rbp-60h] BYREF
  __int64 v45; // [rsp+90h] [rbp-58h]
  __int64 v46; // [rsp+98h] [rbp-50h]
  __int128 v47; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v48; // [rsp+B0h] [rbp-38h]

  v43 = a2;
  v41 = *(_QWORD **)(a2 + 176);
  v37 = 0LL;
  v44 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v9 = (_QWORD *)(a2 + 264);
  v42 = (PFILE_OBJECT *)(a2 + 264);
  FileHandle = 0LL;
  v33 = 0;
  v34 = 0;
  v10 = a4 & 4;
  if ( (a4 & 4) != 0 )
  {
    v9 = a6;
    v42 = (PFILE_OBJECT *)a6;
    *a6 = 0LL;
  }
  v11 = a4 & 2;
  if ( !*v9 || v11 )
  {
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 104LL) + 64LL)) )
    {
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 168) + 200LL, 0LL);
      v34 = 1;
    }
    if ( !*v9 || v11 )
    {
      if ( v11 )
      {
        v23 = -2147483640;
        v40 = -2147483640;
        v39 = 0;
        v24 = 0;
        if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
          v24 = 2;
        v39 = v24;
        v25 = IoCreateStreamFileObjectEx(
                0LL,
                *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 248LL) + 16LL),
                &FileHandle);
        FileObject = v25;
        v26 = *(_DWORD *)(a2 + 240);
        v27 = 160;
        if ( v26 == 160 || !*(_WORD *)(a2 + 248) )
        {
          v23 = -2147483638;
          v40 = -2147483638;
        }
        LOBYTE(v27) = v26 == 160;
        Ccb = NtfsCreateCcb(
                *(_QWORD *)(a2 + 168),
                a2,
                v27,
                *(unsigned __int16 *)(*(_QWORD *)(a2 + 168) + 34LL),
                v23,
                (__int64)v25,
                0,
                (__int64)&v44);
        v37 = Ccb;
        v29 = v24 | 4;
        if ( (v29 & *(_DWORD *)(Ccb + 8)) != v29 )
          _InterlockedOr((volatile signed __int32 *)(Ccb + 8), v29);
        v30 = *(_QWORD *)(a2 + 168);
        if ( (*(_DWORD *)(v30 + 4) & 8) == 0 )
          NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v30, 0LL, 0LL);
        StreamFileObjectLite = FileObject;
      }
      else
      {
        StreamFileObjectLite = IoCreateStreamFileObjectLite(
                                 0LL,
                                 *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 248LL) + 16LL));
        FileObject = StreamFileObjectLite;
      }
      *(_DWORD *)(a2 + 184) &= ~0x4000u;
      v13 = (_WORD *)((char *)StreamFileObjectLite + 88);
      if ( a5 )
      {
        *((_WORD *)StreamFileObjectLite + 45) = *(_WORD *)(a5 + 2);
        *v13 = *(_WORD *)a5;
        *((_QWORD *)StreamFileObjectLite + 12) = *(_QWORD *)(a5 + 8);
      }
      else if ( (unsigned __int8)NtfsBuildInternalAttributeStreamName(a1, a2, v13) )
      {
        *(_DWORD *)(a2 + 184) |= 0x4000u;
      }
      if ( (*(_DWORD *)(a2 + 496) & 0x20) == 0 )
      {
        v21 = *(_QWORD *)(a1 + 104);
        if ( v21 )
        {
          v45 = *(_QWORD *)(v21 + 184);
          v22 = *(_QWORD *)(v45 + 48);
          v46 = v22;
          if ( v22 )
            *((_DWORD *)StreamFileObjectLite + 20) |= *(_DWORD *)(v22 + 80) & 0x8020;
        }
      }
      if ( v37 )
        v14 = (*(_DWORD *)(a2 + 240) != 128) + 2;
      else
        v14 = 5;
      NtfsSetFileObject(a1, (_DWORD)StreamFileObjectLite, v14, a2, v37);
      *((_BYTE *)StreamFileObjectLite + 74) = 1;
      if ( v10 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL), 1u);
        *((_QWORD *)StreamFileObjectLite + 5) = **(_QWORD **)(*(_QWORD *)(a2 + 512) + 112LL) + 16LL;
        _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(*(_QWORD *)(a2 + 512) + 112LL) + 64LL));
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 272) + 64LL));
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 512) + 64LL) + 136LL));
        StreamFileObjectLite = FileObject;
      }
      *((_BYTE *)StreamFileObjectLite + 75) = 1;
      *(_WORD *)((char *)StreamFileObjectLite + 77) = 257;
      *((_BYTE *)StreamFileObjectLite + 79) = 1;
      if ( v37 )
      {
        IoUpdateShareAccess(StreamFileObjectLite, (PSHARE_ACCESS)(a2 + 212));
        if ( *(int *)(v37 + 4) >= 0 || (v31 = 1, (*(_DWORD *)(v37 + 8) & 2) != 0) )
          v31 = 0;
        NtfsIncrementCleanupCounts(a2, 0LL, 0, v31);
      }
      NtfsIncrementCloseCounts(a2, 1, 0);
      if ( v11 )
      {
        if ( *((_QWORD *)StreamFileObjectLite + 5) )
          NtfsUpdateBackingFileObject(StreamFileObjectLite, ChangeDataControlArea);
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 192));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL));
        v33 = 1;
        if ( a3 && (*(_DWORD *)(a2 + 184) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, a2, v15);
        FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
        *(_BYTE *)(a2 + 6) &= ~1u;
        if ( (*(_BYTE *)(a2 + 496) & 0x20) == 0 )
          *(_BYTE *)(a2 + 6) |= 1u;
        FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
        if ( (a4 & 0x10) == 0 )
        {
          if ( !*((_QWORD *)FileObject + 6) )
          {
            v47 = *(_OWORD *)(a2 + 24);
            v48 = *(_QWORD *)(a2 + 40);
            v16 = *(_DWORD *)(a2 + 496);
            v17 = v48;
            if ( (v16 & 0x20) != 0 )
              v17 = 0x7FFFFFFFFFFFFFFFLL;
            v48 = v17;
            v18 = *(_DWORD *)(a2 + 240) != 128
               || (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 0x80104) != 0
               || (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x10) != 0
               || (a4 & 8) != 0;
            if ( (v16 & 1) != 0 )
            {
              *(_QWORD *)&v47 = v47 - v41[244];
              *((_QWORD *)&v47 + 1) -= v41[244];
            }
            NtfsInitializeCacheMap(a1, (__int64)FileObject, (__int64)&v47, v18, a2);
            NtfsUpdateBackingFileObject(FileObject, ChangeSharedCacheMap);
            CcSetParallelFlushFile(FileObject, 1u);
          }
          if ( (*(_DWORD *)(a2 + 496) & 0x20) != 0 )
          {
            v19 = v41[8];
            if ( a2 != v19 )
            {
              if ( v19 )
                v20 = *(_QWORD *)(v19 + 264);
              else
                v20 = 0LL;
              CcSetLogHandleForFileEx(FileObject, v41[29], LfsFlushToLsn, NtfsQueryLogFileUsage, v20);
            }
          }
        }
        *v42 = FileObject;
      }
    }
    if ( v33 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 192));
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 168) + 20LL));
    }
    if ( v34 )
      ExReleasePushLockEx(*(_QWORD *)(a2 + 168) + 200LL, 0LL);
  }
  return FileHandle;
}
