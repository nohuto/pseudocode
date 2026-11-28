/*
 * XREFs of NtfsPingVolume @ 0x1C0155698
 * Callers:
 *     NtfsIsVolumeMounted @ 0x1C01549A0 (NtfsIsVolumeMounted.c)
 *     NtfsCommonVolumeOpen @ 0x1C0154AB4 (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 */

bool __fastcall NtfsPingVolume(__int64 a1, __int64 a2, _BYTE *a3)
{
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    if ( a3 )
    {
      if ( !*a3 )
      {
        NtfsAcquireSharedVcb(a1, a2, 1);
        *a3 = 1;
        if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 2296377LL);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2296377LL);
        }
      }
    }
  }
  return (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 2) == 0;
}
