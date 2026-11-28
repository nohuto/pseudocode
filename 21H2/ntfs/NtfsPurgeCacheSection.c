/*
 * XREFs of NtfsPurgeCacheSection @ 0x1C0140620
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C0011078 (NtfsRestoreScbSnapshots.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002ABE0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsPurgeLogFile @ 0x1C004C590 (NtfsPurgeLogFile.c)
 *     NtfsUpdateFcbAndScb @ 0x1C00538C4 (NtfsUpdateFcbAndScb.c)
 *     TxfPurgeDataStream @ 0x1C0057240 (TxfPurgeDataStream.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00D8D24 (NtfsDeleteAllocationInternal.c)
 *     NtfsDeleteFile @ 0x1C00EB8A0 (NtfsDeleteFile.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     TxfOpenFileProcessing @ 0x1C011B2A0 (TxfOpenFileProcessing.c)
 *     NtfsFileLevelTrim @ 0x1C0148988 (NtfsFileLevelTrim.c)
 *     NtfsTrimUsnJournal @ 0x1C014D1A8 (NtfsTrimUsnJournal.c)
 *     NtfsFlushVolume @ 0x1C0166958 (NtfsFlushVolume.c)
 *     NtfsStopLogFile @ 0x1C016B35C (NtfsStopLogFile.c)
 *     OpenAttributeForRestart @ 0x1C0182444 (OpenAttributeForRestart.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01AE9F8 (NtfsCloseAttributesFromRestart.c)
 *     NtfsDeleteUsnJournal @ 0x1C01BB3E4 (NtfsDeleteUsnJournal.c)
 *     NtfsZeroRangeInStream @ 0x1C01F66D0 (NtfsZeroRangeInStream.c)
 *     NtfsFlushFcb @ 0x1C0213178 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C021411C (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C022F378 (NtfsWriteRawEncrypted.c)
 *     UndoPass @ 0x1C02431D8 (UndoPass.c)
 * Callees:
 *     NtfsUnlockSystemFilePages @ 0x1C0016F74 (NtfsUnlockSystemFilePages.c)
 */

BOOLEAN __fastcall NtfsPurgeCacheSection(__int64 a1, _QWORD *a2, LARGE_INTEGER *a3, ULONG a4, ULONG Flags)
{
  if ( NtfsUnlockSystemFilePages(a1, a2, 0, 2) && (*(_DWORD *)(a2[22] + 24LL) & 0x1000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2[22] + 24LL), 0xFFFFEFFF);
  return CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(a2[34] + 16LL), a3, a4, Flags);
}
