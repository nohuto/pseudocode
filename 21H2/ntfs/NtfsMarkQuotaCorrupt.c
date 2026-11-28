/*
 * XREFs of NtfsMarkQuotaCorrupt @ 0x1C023B4E8
 * Callers:
 *     NtfsGetOwnerId @ 0x1C0195D88 (NtfsGetOwnerId.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsGetRemainingQuota @ 0x1C023B144 (NtfsGetRemainingQuota.c)
 *     NtfsMarkUserLimit @ 0x1C023B590 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C023BC70 (NtfsPrepareForDelete.c)
 *     NtfsUpdateFileQuota @ 0x1C023D3C8 (NtfsUpdateFileQuota.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C02524EC (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsLogEvent @ 0x1C005F018 (NtfsLogEvent.c)
 *     NtfsPostRepairQuotaIndex @ 0x1C023BA28 (NtfsPostRepairQuotaIndex.c)
 */

__int64 __fastcall NtfsMarkQuotaCorrupt(__int64 a1, __int64 a2)
{
  int v4; // eax

  if ( (*(_DWORD *)(a2 + 4512) & 0x400) == 0 )
    NtfsLogEvent(a1, 0LL, 0, 0, -1073479638, -1073741566);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  v4 = *(_DWORD *)(a2 + 4512);
  *(_DWORD *)(a2 + 4508) |= 0x1000u;
  *(_DWORD *)(a2 + 4512) = v4 & 0xFFFFFBEF | 0x400;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  return NtfsPostRepairQuotaIndex(a1);
}
