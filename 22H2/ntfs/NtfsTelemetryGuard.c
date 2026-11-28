/*
 * XREFs of NtfsTelemetryGuard @ 0x1C000F258
 * Callers:
 *     NtfsQueryFileLayout @ 0x1C00CBFC4 (NtfsQueryFileLayout.c)
 *     NtfsCommonCreate @ 0x1C00F0790 (NtfsCommonCreate.c)
 *     NtfsSetLinkInfo @ 0x1C00FC06C (NtfsSetLinkInfo.c)
 *     NtfsCommonSetEa @ 0x1C01071D0 (NtfsCommonSetEa.c)
 *     NtfsSetCompression @ 0x1C0108448 (NtfsSetCompression.c)
 *     NtfsCheckpointAllVolumes @ 0x1C010A880 (NtfsCheckpointAllVolumes.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C010C920 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCommonQueryEa @ 0x1C010CBB0 (NtfsCommonQueryEa.c)
 *     NtfsDismountVolume @ 0x1C016542C (NtfsDismountVolume.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     NtfsMarkHandle @ 0x1C01A003C (NtfsMarkHandle.c)
 *     NtfsSetupUsnJournal @ 0x1C01A6000 (NtfsSetupUsnJournal.c)
 *     NtfsDeleteUsnJournal @ 0x1C01B0C40 (NtfsDeleteUsnJournal.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01EC890 (NtfsConsolidateAllFileRecords.c)
 *     NtfsCorruptionWorker @ 0x1C01FFD50 (NtfsCorruptionWorker.c)
 *     NtfsChangeVolumeSize @ 0x1C02104A4 (NtfsChangeVolumeSize.c)
 *     NtfsSetEncryption @ 0x1C02245B0 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C022A670 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsPutBlackboxRecord @ 0x1C02315C4 (NtfsPutBlackboxRecord.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C02340E8 (NtfsPerformSurpriseRemoval.c)
 *     NtfsDeleteReparsePoint @ 0x1C023A1D4 (NtfsDeleteReparsePoint.c)
 *     NtfsDeleteUsnSpecial @ 0x1C027E660 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsTelemetryGuard(unsigned int a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 v3; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v1 = a1;
  if ( (unsigned int)dword_1C0094078 <= 5 )
  {
    _InterlockedIncrement(&TelemetryGlobalData);
  }
  else
  {
    v3 = 0LL;
    v4 = 0LL;
    IoGetStackLimits(&v4, &v3);
    if ( (unsigned __int64)&v3 - v4 >= v1 )
      return 1;
    _InterlockedIncrement(&dword_1C00948A4);
  }
  return 0;
}
