/*
 * XREFs of TxfShutdownVolumeNoRaise @ 0x1C02505E8
 * Callers:
 *     NtfsShutdownVolume @ 0x1C02503C4 (NtfsShutdownVolume.c)
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C0009990 (NtfsPreRequestProcessingExtend.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C000E678 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C0016298 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0018488 (NtfsExceptionFilter.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00298A8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0152D08 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0154934 (NtfsCheckpointForLogFileFull.c)
 *     TxfShutdownVolume @ 0x1C0167E3C (TxfShutdownVolume.c)
 */

void __fastcall TxfShutdownVolumeNoRaise(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  if ( a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 260));
    NtfsReleaseCheckpointSynchronization(a1, a2, 19);
    NtfsReleaseVcb(a1, a2);
  }
  TxfShutdownVolume(a1, a2, 0LL, a4, 0LL);
  if ( a3 )
  {
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization(a1, a2, 18);
    NtfsAcquireExclusiveVcb(a1, a2, 0);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 260));
  }
}
