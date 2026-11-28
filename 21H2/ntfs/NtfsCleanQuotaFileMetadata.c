/*
 * XREFs of NtfsCleanQuotaFileMetadata @ 0x1C004F914
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C021766C (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsIterateMft @ 0x1C00CEB88 (NtfsIterateMft.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0239C94 (NtfsDeleteQuotaIndices.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C023DAA4 (NtfsUpdateQuotaDefaults.c)
 */

__int64 __fastcall NtfsCleanQuotaFileMetadata(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  __int64 v6; // r8
  struct _FAST_MUTEX *v7; // rcx

  v4 = *(_QWORD *)(a1 + 96);
  v5 = 0;
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, v4, a3);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    if ( *(_QWORD *)(v4 + 136) )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v4 + 4632));
      v7 = (struct _FAST_MUTEX *)(v4 + 4632);
      if ( (*(_DWORD *)(v4 + 4508) & 0x700) != 0 )
      {
        KeReleaseGuardedMutex(v7);
        v5 = -1073740662;
        if ( NtfsStatusDebugFlags )
        {
          v6 = 2758234LL;
          goto LABEL_19;
        }
      }
      else
      {
        KeReleaseGuardedMutex(v7);
        NtfsUpdateQuotaDefaults(a1);
        NtfsCheckpointCurrentTransaction(a1);
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL)
                                                                      + 104LL)
                                                          + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v4 + 136) + 168LL), 0);
        v5 = NtfsIterateMft(a1, v4, (__int64)NtfsClearPerFileQuota, 0LL);
        if ( v5 == -1073741807 )
          v5 = 0;
        if ( (v5 & 0x80000000) == 0 )
        {
          NtfsDeleteQuotaIndices(a1);
          goto LABEL_21;
        }
        if ( NtfsStatusDebugFlags && v5 < 0xFFFFFFED && v5 != -1073741802 && v5 + 2147483643 > 1 && v5 != -1073741608 )
        {
          v6 = 2758277LL;
          goto LABEL_19;
        }
      }
    }
  }
  else
  {
    v5 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      v6 = 2758210LL;
LABEL_19:
      NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    }
  }
LABEL_21:
  NtfsReleaseVcb(a1, v4);
  return v5;
}
