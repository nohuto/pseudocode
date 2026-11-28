/*
 * XREFs of NtfsReleaseAllResources @ 0x1C000F08C
 * Callers:
 *     NtfsSetCompression @ 0x1C0108448 (NtfsSetCompression.c)
 *     NtfsForEachVcb @ 0x1C010B30C (NtfsForEachVcb.c)
 *     NtfsCommonFlushBuffers @ 0x1C01124F4 (NtfsCommonFlushBuffers.c)
 *     NtfsSetSparse @ 0x1C01424F4 (NtfsSetSparse.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     NtfsCompleteLargeAllocation @ 0x1C0203F8C (NtfsCompleteLargeAllocation.c)
 *     NtfsCreateUsnJournal @ 0x1C0213EF4 (NtfsCreateUsnJournal.c)
 *     TxfRedoRenameStream @ 0x1C0271790 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C027D1B4 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C027E660 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleaseSharedResources @ 0x1C00030A0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C000F0DC (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C001AEC4 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C0032F74 (NtfsReleaseStorageReserveTable.c)
 */

__int64 __fastcall NtfsReleaseAllResources(__int64 a1)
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
  return NtfsReleaseExclusiveFcbList(a1);
}
