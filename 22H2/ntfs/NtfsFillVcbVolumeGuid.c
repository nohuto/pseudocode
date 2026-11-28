/*
 * XREFs of NtfsFillVcbVolumeGuid @ 0x1C0188D6C
 * Callers:
 *     NtfsDismountVolume @ 0x1C016542C (NtfsDismountVolume.c)
 *     NtfsTelemetryMount @ 0x1C0165EC8 (NtfsTelemetryMount.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01664D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateTieringInfo @ 0x1C0183D28 (NtfsUpdateTieringInfo.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     NtfsDiskSpaceUsageWorker @ 0x1C01A3CA0 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsDeleteUsnJournal @ 0x1C01B0C40 (NtfsDeleteUsnJournal.c)
 *     NtfsOnDiskFullWorker @ 0x1C01EA270 (NtfsOnDiskFullWorker.c)
 *     NtfsCorruptionWorker @ 0x1C01FFD50 (NtfsCorruptionWorker.c)
 *     NtfsCreateUsnJournal @ 0x1C0213EF4 (NtfsCreateUsnJournal.c)
 *     NtfsFsLimitationWorker @ 0x1C02323D0 (NtfsFsLimitationWorker.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C02340E8 (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0152D08 (NtfsAcquireExclusiveVcb.c)
 *     NtfsGetOriginalVolumeStableGuid @ 0x1C0233FC0 (NtfsGetOriginalVolumeStableGuid.c)
 */

void __fastcall NtfsFillVcbVolumeGuid(__int64 a1)
{
  __int64 v1; // rbx
  char v3; // bp
  char v4; // r14
  char v5; // si
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int OriginalVolumeStableGuid; // eax
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  __int128 v12; // [rsp+40h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(v1 + 24) & 0x200004) != 0x200004 )
  {
    v11 = 0LL;
    v3 = 0;
    v4 = 0;
    v12 = 0LL;
    v5 = 0;
    if ( !KeAreAllApcsDisabled() )
    {
      if ( (*(_DWORD *)(v1 + 24) & 4) == 0 )
      {
        v6 = IoVolumeDeviceToGuid(*(_QWORD *)(v1 + 224), &v11);
        if ( v6 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v6 < 0xFFFFFFED
            && v6 != -1073741802
            && (unsigned int)(v6 + 2147483643) > 1
            && v6 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v6, 3540266LL);
          }
        }
        else
        {
          v3 = 1;
        }
      }
      if ( (*(_DWORD *)(v1 + 24) & 0x200000) == 0 )
      {
        v7 = FsRtlVolumeDeviceToCorrelationId(*(_QWORD *)(v1 + 224), &v12);
        if ( v7 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v7 < 0xFFFFFFED
            && v7 != -1073741802
            && (unsigned int)(v7 + 2147483643) > 1
            && v7 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v7, 3540281LL);
          }
        }
        else
        {
          v4 = 1;
        }
        if ( (*(_DWORD *)(v1 + 24) & 0x10) != 0 && !ExIsResourceAcquiredSharedLite(&Resource) )
        {
          OriginalVolumeStableGuid = NtfsGetOriginalVolumeStableGuid(a1, v1);
          if ( OriginalVolumeStableGuid < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)OriginalVolumeStableGuid < 0xFFFFFFED
              && OriginalVolumeStableGuid != -1073741802
              && (unsigned int)(OriginalVolumeStableGuid + 2147483643) > 1
              && OriginalVolumeStableGuid != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)OriginalVolumeStableGuid, 3540299LL);
            }
          }
          else
          {
            v5 = 1;
          }
        }
      }
      if ( (v3 || v4 || v5) && NtfsAcquireExclusiveVcb(a1, v1, 0) )
      {
        if ( v3 )
        {
          v8 = *(_DWORD *)(v1 + 24);
          *(_OWORD *)(v1 + 7832) = v11;
          if ( (v8 & 4) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v1 + 24), 4u);
        }
        if ( v4 )
        {
          v9 = *(_DWORD *)(v1 + 24);
          *(_OWORD *)(v1 + 7864) = v12;
          if ( (v9 & 0x200000) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v1 + 24), 0x200000u);
        }
        if ( v5 )
          *(_OWORD *)(v1 + 7880) = 0LL;
        NtfsReleaseVcb(a1, v1);
      }
    }
  }
}
