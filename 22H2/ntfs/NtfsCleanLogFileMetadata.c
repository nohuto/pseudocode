/*
 * XREFs of NtfsCleanLogFileMetadata @ 0x1C022FD38
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C02139F4 (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C000E678 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00298A8 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsWriteLog @ 0x1C00E5130 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C00E7C80 (NtfsCheckpointVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0152D08 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsCleanLogFileMetadata(__int64 a1, char a2)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  __int64 v6; // rcx

  v4 = *(_QWORD *)(a1 + 96);
  v5 = 0;
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireCheckpointSynchronization(a1, v4, 18);
  NtfsAcquireExclusiveVcb(a1, v4, 1);
  NtfsCheckpointVolume((_DWORD *)a1, v4, 1, 1, 0, a2, *(_QWORD *)(v4 + 824));
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      NtfsWriteLog(a1, *(_QWORD *)(v4 + 48), 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1449934LL);
    v5 = -1073741202;
  }
  NtfsReleaseVcb(a1, v4);
  NtfsReleaseCheckpointSynchronization(v6, v4, 18);
  return v5;
}
