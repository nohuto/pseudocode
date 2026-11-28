/*
 * XREFs of NtfsCheckpointAllVolumesWorker @ 0x1C010C920
 * Callers:
 *     <none>
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C000F258 (NtfsTelemetryGuard.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x1C0016298 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0018488 (NtfsExceptionFilter.c)
 *     NtfsCheckpointVolume @ 0x1C00E7C80 (NtfsCheckpointVolume.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F4330 (NtfsCommitCurrentTransaction.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C010BCEC (NtfsTelemetrySendVolumePerfData.c)
 *     TxfCheckpointTimerWork @ 0x1C010C364 (TxfCheckpointTimerWork.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C0156090 (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C01581F0 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsPostSpecial @ 0x1C01A2BAC (NtfsPostSpecial.c)
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1C0253D98 (NtfsTelemetryPeriodicDeleteFileSummary.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C0253FB0 (NtfsTelemetryPeriodicIoFailureSummary.c)
 */

void __fastcall NtfsCheckpointAllVolumesWorker(_DWORD *a1, __int64 a2, _BYTE *a3)
{
  int v6; // r8d
  __int64 v7; // rbx

  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    if ( NtfsTelemetryGuard(0x800u) )
      NtfsTelemetrySendVolumePerfData((__int64)a1, a2, v6);
    if ( byte_1C00948C9 && NtfsTelemetryGuard(0x800u) )
      NtfsTelemetryPeriodicIoFailureSummary(a1, a2);
    if ( byte_1C00948CA && NtfsTelemetryGuard(0x800u) )
      NtfsTelemetryPeriodicDeleteFileSummary(a1, a2);
    if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    {
      v7 = MEMORY[0xFFFFF78000000014];
      if ( (*(_DWORD *)(a2 + 24) & 0x10) == 0 && MEMORY[0xFFFFF78000000014] - 864000000000LL > *(_QWORD *)(a2 + 8344) )
      {
        NtfsPostSpecial((_DWORD)a1, a2, (unsigned int)NtfsDiskSpaceUsageWorker, 0, 23);
        *(_QWORD *)(a2 + 8344) = v7;
      }
      if ( byte_1C00948C8 )
      {
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryPeriodicVolume(a1, a2);
        if ( NtfsTelemetryGuard(0x800u) )
          NtfsTelemetryVolumeInfo(a1, a2);
      }
      a1[4] &= ~0x4000000u;
      NtfsCheckpointVolume(a1, a2, 0, 0, 0, 0, NtfsLarge0.QuadPart);
      if ( (*(_DWORD *)(a2 + 572) & 0x24) == 0 || (a1[4] & 0x4000000) != 0 )
        *a3 = 1;
      NtfsCommitCurrentTransaction((__int64)a1);
      if ( !TxfSkipStart && (dword_1C0094D50 & 0x1000000) == 0 && (*(_DWORD *)(a2 + 24) & 0x40000) == 0 )
        TxfCheckpointTimerWork(a2);
      NtfsPurgeFileRecordCache((__int64)a1);
    }
  }
}
