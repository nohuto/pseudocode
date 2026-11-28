/*
 * XREFs of NtfsUpdateLockSystemFilePagesVolumeSetting @ 0x1C00451E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000BA14 (NtfsPurgeFileRecordCache.c)
 *     NtfsLockUnlockSystemFilePages @ 0x1C0031D90 (NtfsLockUnlockSystemFilePages.c)
 */

__int64 __fastcall NtfsUpdateLockSystemFilePagesVolumeSetting(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 4) & 0x8000821) == 1 )
    NtfsLockUnlockSystemFilePages(a1, a2, 1);
  return NtfsPurgeFileRecordCache(a1);
}
