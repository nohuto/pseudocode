/*
 * XREFs of NtfsPurgeCacheSection @ 0x1C015D4CC
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C0017278 (NtfsRestoreScbSnapshots.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029FD0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsPurgeLogFile @ 0x1C004AEE0 (NtfsPurgeLogFile.c)
 *     NtfsUpdateFcbAndScb @ 0x1C00521D4 (NtfsUpdateFcbAndScb.c)
 *     TxfPurgeDataStream @ 0x1C0055AE0 (TxfPurgeDataStream.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00E73A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsTrimUsnJournal @ 0x1C0109C08 (NtfsTrimUsnJournal.c)
 *     NtfsDeleteFile @ 0x1C01262F0 (NtfsDeleteFile.c)
 *     TxfOpenFileProcessing @ 0x1C013D6A0 (TxfOpenFileProcessing.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0145830 (NtfsDeleteAllocationInternal.c)
 *     NtfsFileLevelTrim @ 0x1C0149468 (NtfsFileLevelTrim.c)
 *     NtfsFlushVolume @ 0x1C0161FD8 (NtfsFlushVolume.c)
 *     NtfsStopLogFile @ 0x1C0167854 (NtfsStopLogFile.c)
 *     OpenAttributeForRestart @ 0x1C01751C8 (OpenAttributeForRestart.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01A54C8 (NtfsCloseAttributesFromRestart.c)
 *     NtfsDeleteUsnJournal @ 0x1C01B0C40 (NtfsDeleteUsnJournal.c)
 *     NtfsZeroRangeInStream @ 0x1C01F2ABC (NtfsZeroRangeInStream.c)
 *     NtfsFlushFcb @ 0x1C020F500 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C02104A4 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C022B520 (NtfsWriteRawEncrypted.c)
 *     UndoPass @ 0x1C023EA18 (UndoPass.c)
 * Callees:
 *     NtfsUnlockSystemFilePages @ 0x1C001A2E0 (NtfsUnlockSystemFilePages.c)
 */

BOOLEAN __fastcall NtfsPurgeCacheSection(__int64 a1, _QWORD *a2, LARGE_INTEGER *a3, ULONG a4, ULONG Flags)
{
  if ( NtfsUnlockSystemFilePages(a1, a2, 0, 2) && (*(_DWORD *)(a2[22] + 24LL) & 0x1000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2[22] + 24LL), 0xFFFFEFFF);
  return CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(a2[34] + 16LL), a3, a4, Flags);
}
