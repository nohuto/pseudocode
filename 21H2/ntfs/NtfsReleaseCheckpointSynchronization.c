/*
 * XREFs of NtfsReleaseCheckpointSynchronization @ 0x1C0022E8C
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004BF98 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005F7A4 (NtfsVerifyVolumeRequest.c)
 *     NtfsDefragFileInternal @ 0x1C00CF404 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointVolume @ 0x1C00F7100 (NtfsCheckpointVolume.c)
 *     NtfsForEachVcb @ 0x1C00FE7D4 (NtfsForEachVcb.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1C014D1A8 (NtfsTrimUsnJournal.c)
 *     NtfsCommonPnp @ 0x1C0167C0C (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C01686C8 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C0168AE0 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0168F34 (NtfsDismountVolume.c)
 *     NtfsDeleteUsnJournal @ 0x1C01BB3E4 (NtfsDeleteUsnJournal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 *     NtfsCleanLogFileMetadata @ 0x1C0233B88 (NtfsCleanLogFileMetadata.c)
 *     NtfsShutdownVolume @ 0x1C0255204 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C0255428 (TxfShutdownVolumeNoRaise.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C0283454 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseCheckpointSynchronization(__int64 a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v3; // rsi

  v3 = (struct _FAST_MUTEX *)(a2 + 576);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  *(_QWORD *)(a2 + 5400) = 0LL;
  *(_DWORD *)(a2 + 572) &= ~a3;
  KeSetEvent((PRKEVENT)(a2 + 632), 0, 0);
  KeReleaseGuardedMutex(v3);
}
