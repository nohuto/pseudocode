/*
 * XREFs of NtfsAcquireCheckpointSynchronization @ 0x1C002A2F8
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004BF98 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005F7A4 (NtfsVerifyVolumeRequest.c)
 *     NtfsDefragFileInternal @ 0x1C00CF404 (NtfsDefragFileInternal.c)
 *     NtfsForEachVcb @ 0x1C00FE7D4 (NtfsForEachVcb.c)
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsCommonPnp @ 0x1C0167C0C (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C01686C8 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C0168AE0 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0168F34 (NtfsDismountVolume.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01709C4 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsDeleteUsnJournal @ 0x1C01BB3E4 (NtfsDeleteUsnJournal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 *     NtfsCleanLogFileMetadata @ 0x1C0233B88 (NtfsCleanLogFileMetadata.c)
 *     NtfsShutdownVolume @ 0x1C0255204 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C0255428 (TxfShutdownVolumeNoRaise.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C0283454 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsAcquireCheckpointSynchronization(__int64 a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v3; // rsi
  int v7; // eax
  NTSTATUS v8; // ebx

  v3 = (struct _FAST_MUTEX *)(a2 + 576);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  while ( 1 )
  {
    v7 = *(_DWORD *)(a2 + 572);
    if ( (v7 & a3) == 0 )
      break;
    KeReleaseGuardedMutex(v3);
    v8 = KeWaitForSingleObject((PVOID)(a2 + 632), Executive, 0, 0, 0LL);
    if ( v8 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v8 < 0xFFFFFFED
        && v8 != -1073741802
        && (unsigned int)(v8 + 2147483643) > 1
        && v8 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v8, 1901459LL);
      }
      NtfsRaiseStatusInternal(a1, v8, 0, 0, 1901459LL);
    }
    KeAcquireGuardedMutex(v3);
  }
  *(_DWORD *)(a2 + 572) = a3 | v7;
  *(_QWORD *)(a2 + 5400) = KeGetCurrentThread();
  KeClearEvent((PRKEVENT)(a2 + 632));
  KeReleaseGuardedMutex(v3);
}
