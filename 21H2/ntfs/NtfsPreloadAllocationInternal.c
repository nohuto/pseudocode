/*
 * XREFs of NtfsPreloadAllocationInternal @ 0x1C00F6828
 * Callers:
 *     NtfsReserveClusters @ 0x1C000AE7C (NtfsReserveClusters.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0011078 (NtfsRestoreScbSnapshots.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0022190 (NtfsFlushStreamThroughCache.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0024C08 (NtfsPrepareComplexBuffers.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00CD1F0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsGetRetrievalPointers @ 0x1C00D1964 (NtfsGetRetrievalPointers.c)
 *     NtfsAddSparseAllocation @ 0x1C00D4824 (NtfsAddSparseAllocation.c)
 *     NtfsSetAllocationInfo @ 0x1C00D52A4 (NtfsSetAllocationInfo.c)
 *     NtfsDeleteAllocation @ 0x1C00D95F4 (NtfsDeleteAllocation.c)
 *     NtfsAddAllocation @ 0x1C00DD1E4 (NtfsAddAllocation.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F0940 (NtfsSetEndOfFileInfo.c)
 *     NtfsOpenFile @ 0x1C01007E0 (NtfsOpenFile.c)
 *     NtfsReallocateRange @ 0x1C0113510 (NtfsReallocateRange.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0127C30 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOffloadRead @ 0x1C0147404 (NtfsOffloadRead.c)
 *     NtfsFileLevelTrim @ 0x1C0148988 (NtfsFileLevelTrim.c)
 *     NtfsSetSparse @ 0x1C014A25C (NtfsSetSparse.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0151944 (NtfsGetAllocatedClustersCount.c)
 *     NtfsQueryAllocatedRanges @ 0x1C015EF28 (NtfsQueryAllocatedRanges.c)
 *     NtfsSendFileTypeNotification @ 0x1C01659C8 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0166550 (NtfsQueryRetrievalPointers.c)
 *     TxfInitializeTopsStream @ 0x1C01919AC (TxfInitializeTopsStream.c)
 *     NtfsInitializeSecurity @ 0x1C0195430 (NtfsInitializeSecurity.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C01AAB20 (TxfMarkObjectAsClfsLog.c)
 *     NtfsSetupUsnJournal @ 0x1C01B04A0 (NtfsSetupUsnJournal.c)
 *     NtfsDeleteAllocationForward @ 0x1C01ECD20 (NtfsDeleteAllocationForward.c)
 *     NtfsMoveAllocationRange @ 0x1C01ED228 (NtfsMoveAllocationRange.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F03D0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F2DF0 (NtfsMergeFileRecords2.c)
 *     NtfsRenameAttributePriv @ 0x1C01F5370 (NtfsRenameAttributePriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C020D868 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsSetSfioReservation @ 0x1C02118EC (NtfsSetSfioReservation.c)
 *     NtfsChangeVolumeSize @ 0x1C021411C (NtfsChangeVolumeSize.c)
 *     NtfsOffloadWrite @ 0x1C021C9D8 (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C021E204 (NtfsQueryBadRanges.c)
 *     NtfsQueryFileRegionsAlignment @ 0x1C021FB80 (NtfsQueryFileRegionsAlignment.c)
 *     NtfsReadRawEncrypted @ 0x1C02212E8 (NtfsReadRawEncrypted.c)
 *     NtfsRepairCopiesInternal @ 0x1C0223F94 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C02264F0 (NtfsScrubDataInternal.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C0227800 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsShuffleFile @ 0x1C022C4CC (NtfsShuffleFile.c)
 *     NtfsWriteRawEncrypted @ 0x1C022F378 (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025E048 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0005010 (NtfsLookupRealAllocationInternal.c)
 *     NtfsNumberOfRunsInRange @ 0x1C0006EFC (NtfsNumberOfRunsInRange.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0006FD0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeCacheSection @ 0x1C0140620 (NtfsPurgeCacheSection.c)
 */

__int64 __fastcall NtfsPreloadAllocationInternal(__int64 a1, __int64 a2, char a3, LONGLONG a4, LONGLONG a5, _QWORD *a6)
{
  __int64 v10; // rdx
  LONGLONG v11; // rax
  LONGLONG v12; // r15
  NTSTATUS Status; // ecx
  NTSTATUS v14; // eax
  ULONG v16; // [rsp+44h] [rbp-74h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-70h]
  LONGLONG v18; // [rsp+50h] [rbp-68h] BYREF
  __int64 v19; // [rsp+58h] [rbp-60h] BYREF
  LONGLONG v20; // [rsp+60h] [rbp-58h] BYREF
  LONGLONG v21; // [rsp+68h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-48h] BYREF

  v21 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v16 = 0;
  v17 = 0;
  v18 = a4;
  v10 = *(_QWORD *)(a2 + 168);
  v11 = a4;
  if ( (*(_BYTE *)(v10 + 4) & 2) != 0 )
    v11 = 0LL;
  v18 = v11;
  NtfsAcquireSharedFcb(a1, v10, a2, 0);
  while ( v18 <= a5 )
  {
    v12 = v18;
    NtfsLookupRealAllocationInternal(a1, a2, a3, v18, &v21, &v20, &v19, &v16);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x100) != 0 )
    {
      IoStatus = 0LL;
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), 0LL, 0, &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        *(_DWORD *)(a1 + 20) = IoStatus.Status;
        Status = IoStatus.Status;
        if ( NtfsStatusDebugFlags
          && (((IoStatus.Status - 294) & 0xFFFFFFFA) != 0 || IoStatus.Status == 295)
          && IoStatus.Status < 0xFFFFFFED
          && IoStatus.Status != -1073741608
          && IoStatus.Status != -1073741802
          && (unsigned int)(IoStatus.Status + 2147483643) > 1
          && IoStatus.Status != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, (unsigned int)IoStatus.Status, 65731LL);
          Status = IoStatus.Status;
        }
        v14 = FsRtlNormalizeNtstatus(Status, -1073741591);
        ExRaiseStatus(v14);
      }
      NtfsPurgeCacheSection(a1, a2, 0LL, 0LL, 0);
    }
    if ( !NtfsNumberOfRunsInRange(a2 + 384, v19, &v16) )
      break;
    if ( !v16 )
      break;
    NtfsGetNextNtfsMcbEntry(a2 + 384, &v19, v16 - 1, &v18, &v21, &v20);
    v18 += v20;
    if ( v18 == v12 )
      break;
    ++v17;
  }
  if ( !a4 && a5 == 0x7FFFFFFFFFFFFFFFLL && (*(_DWORD *)(a2 + 184) & 0x10000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFEFFFF);
  if ( a6 )
    *a6 = v18 - 1;
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 168), 0);
  return v17;
}
