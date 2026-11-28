/*
 * XREFs of NtfsReleaseAllResources @ 0x1C0022048
 * Callers:
 *     NtfsForEachVcb @ 0x1C00FE7D4 (NtfsForEachVcb.c)
 *     NtfsCommonFlushBuffers @ 0x1C00FEC50 (NtfsCommonFlushBuffers.c)
 *     NtfsSetSparse @ 0x1C014A25C (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C014B83C (NtfsSetCompression.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsCompleteLargeAllocation @ 0x1C0207B0C (NtfsCompleteLargeAllocation.c)
 *     NtfsCreateUsnJournal @ 0x1C0217B6C (NtfsCreateUsnJournal.c)
 *     TxfRedoRenameStream @ 0x1C027666C (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C0282090 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0283530 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleaseSharedResources @ 0x1C00035B4 (NtfsReleaseSharedResources.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0017B58 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0022098 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0034F0C (NtfsReleaseStorageReserveTable.c)
 */

void __fastcall NtfsReleaseAllResources(__int64 a1)
{
  __int64 v2; // rcx

  NtfsPurgeFileRecordCache(a1);
  if ( *(_QWORD *)(a1 + 96) && (*(_DWORD *)(a1 + 4) & 0x20000) != 0 )
  {
    NtfsReleaseStorageReserveTable(v2);
    *(_DWORD *)(a1 + 4) &= ~0x20000u;
  }
  NtfsReleaseSharedResources(a1);
  NtfsReleaseSingleFileLocksInIrpContext(a1);
  NtfsReleaseExclusiveFcbList(a1);
}
