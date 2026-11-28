/*
 * XREFs of NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C0232F90
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1C0154AB4 (NtfsCommonVolumeOpen.c)
 *     NtfsLockVolume @ 0x1C0164BC0 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C0164FD8 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C016542C (NtfsDismountVolume.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 */

__int64 __fastcall NtfsUpdateDeleteNotificationVolumeSetting(__int64 a1, __int64 a2)
{
  bool v2; // r8

  v2 = 1;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000821) == 1 )
  {
    if ( (dword_1C0094D50 & 0x80000) == 0 )
      v2 = (*(_DWORD *)(a2 + 24) & 0x40000) != 0;
    *(_BYTE *)(a2 + 5569) = v2;
  }
  return NtfsPurgeFileRecordCache(a1);
}
