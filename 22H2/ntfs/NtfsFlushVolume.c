/*
 * XREFs of NtfsFlushVolume @ 0x1C0161FD8
 * Callers:
 *     NtfsVolumeDasdIo @ 0x1C002CD08 (NtfsVolumeDasdIo.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004A8E8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005E044 (NtfsVerifyVolumeRequest.c)
 *     NtfsCheckpointVolume @ 0x1C00E7C80 (NtfsCheckpointVolume.c)
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     NtfsCommonFlushBuffers @ 0x1C01124F4 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonVolumeOpen @ 0x1C0154AB4 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonPnp @ 0x1C016328C (NtfsCommonPnp.c)
 *     NtfsLockVolumeInternal @ 0x1C0164FD8 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C016542C (NtfsDismountVolume.c)
 *     NtfsDeleteUsnJournal @ 0x1C01B0C40 (NtfsDeleteUsnJournal.c)
 *     NtfsCreateUsnJournal @ 0x1C0213EF4 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionKeyCtlWalker @ 0x1C0215690 (NtfsEncryptionKeyCtlWalker.c)
 *     NtfsEdpClearKeysFromMemoryWorker @ 0x1C0232B70 (NtfsEdpClearKeysFromMemoryWorker.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C02340E8 (NtfsPerformSurpriseRemoval.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C024FDB0 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C000677C (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsGetNextChildScb @ 0x1C000E484 (NtfsGetNextChildScb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108BC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0017278 (NtfsRestoreScbSnapshots.c)
 *     NtfsCleanupTransaction @ 0x1C001A8B0 (NtfsCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029FD0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     WPP_SF_qq @ 0x1C0041E24 (WPP_SF_qq.c)
 *     WPP_SF_qqD @ 0x1C0041E74 (WPP_SF_qqD.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x1C0048138 (NtfsFlushVolumeExceptionFilter.c)
 *     NtfsFlushVolumeMultiThreadFcbWalker @ 0x1C00481D4 (NtfsFlushVolumeMultiThreadFcbWalker.c)
 *     NtfsPurgeLogFile @ 0x1C004AEE0 (NtfsPurgeLogFile.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C005DDCC (NtfsPostVcbIsCorrupt.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C9048 (NtfsDecrementScbCloseCount.c)
 *     NtfsFspCloseInternal @ 0x1C010B670 (NtfsFspCloseInternal.c)
 *     LfsFlushToLsn @ 0x1C011D440 (LfsFlushToLsn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0133810 (NtfsTeardownStructures.c)
 *     NtfsAcquireAllFiles @ 0x1C01529F0 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0152D08 (NtfsAcquireExclusiveVcb.c)
 *     NtfsReleaseAllFiles @ 0x1C0153B6C (NtfsReleaseAllFiles.c)
 *     NtfsPurgeCacheSection @ 0x1C015D4CC (NtfsPurgeCacheSection.c)
 *     NtfsAbortTransaction @ 0x1C017479C (NtfsAbortTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C022FEA0 (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsFlushVolume(_DWORD *a1, __int64 a2, unsigned int a3)
{
  unsigned int v5; // edx
  unsigned int v6; // esi
  unsigned int v7; // esi
  char v8; // r9
  unsigned __int8 v9; // dl
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rsi
  unsigned int v13; // r12d
  __int64 v14; // r13
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // r13
  __int64 v18; // rax
  _QWORD *NextChildScb; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  unsigned int k; // eax
  __int64 v26; // rcx
  __int64 v27; // rcx
  _QWORD *v28; // rax
  NTSTATUS Status; // eax
  ULONG v30; // eax
  unsigned int n; // eax
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rdx
  _QWORD *v36; // r12
  __int64 v37; // rax
  __int64 v38; // rax
  signed __int32 v40; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v41; // [rsp+38h] [rbp-E0h]
  int v42; // [rsp+40h] [rbp-D8h]
  unsigned int v43; // [rsp+44h] [rbp-D4h] BYREF
  unsigned int j; // [rsp+48h] [rbp-D0h]
  _WORD *i; // [rsp+50h] [rbp-C8h]
  _QWORD *m; // [rsp+58h] [rbp-C0h]
  __int64 v47; // [rsp+68h] [rbp-B0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v49; // [rsp+80h] [rbp-98h]
  unsigned int v50; // [rsp+88h] [rbp-90h]
  unsigned int v51; // [rsp+8Ch] [rbp-8Ch]
  _WORD *v52; // [rsp+90h] [rbp-88h]
  _DWORD *v53; // [rsp+98h] [rbp-80h]
  PVOID RestartKey[2]; // [rsp+A0h] [rbp-78h] BYREF
  _DWORD *v55; // [rsp+B0h] [rbp-68h]
  __int128 v56; // [rsp+C8h] [rbp-50h]
  __int64 v57; // [rsp+D8h] [rbp-40h]

  v53 = a1;
  v55 = a1;
  v49 = a2;
  v43 = 0;
  v41 = 0LL;
  v47 = 0LL;
  i = 0LL;
  v52 = 0LL;
  IoStatus = 0LL;
  v5 = *(_DWORD *)(a2 + 260) / 0x7A120u;
  v6 = (unsigned int)NtfsNumberProcessors >> 1;
  if ( (unsigned int)NtfsNumberProcessors >> 1 <= v5 )
    v6 = v5;
  v7 = v6 + 1;
  v8 = a3 & 0x3F;
  LOWORD(v40) = a3 & 0x3F;
  v9 = (a3 >> 6) & 0xF | (a3 >> 7) & 0x10 | (a3 >> 5) & 0x20;
  HIWORD(v40) = v9;
  if ( (a1[3] & 1) == 0 )
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1117777LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (a1[4] & 0x100000) == 0 )
  {
    WPP_SF_qqD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_2994984604c93fe587e5da29c76396df_Traceguids,
      KeGetCurrentThread(),
      a2,
      v40);
    v9 = BYTE2(v40);
    v8 = v40;
  }
  if ( (v8 & 3) != 0 || (v9 & 0x10) != 0 )
    NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  NtfsAcquireExclusiveVcb((__int64)a1, a2, 1);
  v42 = 1;
  if ( (*(_DWORD *)(a2 + 24) & 0x80u) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 24), 0x80u);
  v10 = *(_DWORD *)(a2 + 4);
  if ( (v10 & 0x8000000) != 0 )
  {
    BYTE1(v40) |= 0x80u;
    LOBYTE(v40) = v40 & 0xFE;
    BYTE2(v40) &= ~0x10u;
  }
  if ( (v10 & 0x2000000) != 0 )
    LOBYTE(v40) = v40 & 0xFE;
  if ( ((v40 & 2) != 0 || (v40 & 0x100000) != 0) && (*(_DWORD *)(a2 + 4) & 0x200) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x200u);
  if ( (v40 & 0x8000) == 0 )
    LfsFlushToLsn(*(_QWORD *)(a2 + 232), NtfsLargeMax);
  if ( (v40 & 8) != 0 && (*(_DWORD *)(a2 + 24) & 1) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 24), 1u);
  if ( (v40 & 0x10) != 0 && (*(_DWORD *)(a2 + 24) & 8) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 24), 8u);
  if ( *(_DWORD *)(a2 + 260) <= 0x186A0u || v7 < 2 )
  {
    v13 = 0;
    j = 0;
    v14 = a2 + 656;
    do
    {
      RestartKey[0] = 0LL;
      ExAcquirePushLockSharedEx(v14, 0LL);
      v15 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1344), RestartKey);
      v12 = (__int64)v15;
      if ( v15 )
        v12 = v15[1];
      v41 = v12;
      if ( v12 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v12 + 28), 1u);
        BYTE1(v40) |= 4u;
        v12 = v41;
        v13 = j;
      }
      ExReleasePushLockEx(v14, 0LL);
      while ( v12 )
      {
        ExAcquirePushLockSharedEx(v14, 0LL);
        v16 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1344), RestartKey);
        v17 = (__int64)v16;
        if ( v16 )
          v17 = v16[1];
        v47 = v17;
        if ( v17 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v17 + 28), 1u);
          BYTE1(v40) |= 2u;
          v12 = v41;
          v13 = j;
        }
        ExReleasePushLockEx(a2 + 656, 0LL);
        NtfsFlushVolumeFlushSingleFcb((__int64)a1, a2, v12, &v40, v13, (volatile signed __int32 *)&v43);
        v12 = v17;
        v41 = v17;
        LOBYTE(v11) = ((BYTE1(v40) ^ (2 * BYTE1(v40))) & 4 ^ BYTE1(v40)) & 0xFD;
        BYTE1(v40) = v11;
        v14 = a2 + 656;
      }
      j = ++v13;
    }
    while ( v13 < 2 );
  }
  else
  {
    NtfsFlushVolumeMultiThreadFcbWalker((__int64)a1, a2, v40, (__int64)&v43, v7);
    v12 = v41;
  }
  v18 = *(_QWORD *)(a2 + 32);
  if ( v18 )
  {
    v12 = *(_QWORD *)(v18 + 168);
    v41 = v12;
    NtfsAcquireExclusiveFcb((__int64)a1, v12, 0LL, 1);
    BYTE1(v40) |= 0x10u;
    for ( i = NtfsGetNextChildScb(v12, 0LL, 1); i; i = v52 )
    {
      NextChildScb = NtfsGetNextChildScb(v12, (__int64)i, 1);
      v52 = NextChildScb;
      if ( NextChildScb )
      {
        _InterlockedAdd((volatile signed __int32 *)NextChildScb + 49, 1u);
        BYTE1(v40) |= 8u;
        v12 = v41;
      }
      if ( *((_DWORD *)i + 60) == 128 )
        NtfsTeardownStructures((__int64)a1, (__int64)i, 0LL, 0, 0LL);
      if ( a1[6] )
        NtfsCheckpointCurrentTransaction((__int64)a1);
      if ( (v40 & 0x800) != 0 )
      {
        NtfsDecrementScbCloseCount(v52);
        BYTE1(v40) &= ~8u;
      }
    }
    NtfsReleaseFcbEx((__int64)a1, v12, 0);
    BYTE1(v40) &= ~0x10u;
  }
  if ( (v40 & 2) != 0 || (v40 & 0x100000) != 0 )
    NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  if ( (v40 & 0x80000) == 0 && (v40 & 0x40000) == 0 )
  {
    if ( (v40 & 8) != 0 )
    {
      v20 = *(_QWORD *)(a2 + 192);
      if ( v20 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v20 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 192) + 496LL) |= 0x10000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 192) + 168LL), 0);
      }
    }
    if ( (v40 & 0x10) != 0 )
    {
      v21 = *(_QWORD *)(a2 + 192);
      if ( v21 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v21 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 192) + 496LL) |= 0x4000000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 192) + 168LL), 0);
      }
    }
    m = 0LL;
    v56 = 0LL;
    v57 = 0LL;
    v22 = *(_QWORD *)(a2 + 40);
    if ( v22 )
      *(_QWORD *)&v56 = *(_QWORD *)(v22 + 168);
    v23 = *(_QWORD *)(a2 + 72);
    if ( v23 )
      *((_QWORD *)&v56 + 1) = *(_QWORD *)(v23 + 168);
    v24 = *(_QWORD *)(a2 + 48);
    if ( v24 )
      v57 = *(_QWORD *)(v24 + 168);
    for ( j = 0; j != 3; ++j )
    {
      v12 = *((_QWORD *)&v56 + j);
      v41 = v12;
      if ( v12 )
      {
        if ( v12 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
        {
          NtfsPurgeFileRecordCache((__int64)a1);
          if ( ((v40 & 2) != 0 || (v40 & 0x100000) != 0) && (v40 & 0x4000) == 0 )
          {
            NtfsAcquireAllFiles((__int64)a1, a2, 7LL);
            BYTE1(v40) |= 0x40u;
            ++v42;
          }
        }
        else
        {
          v47 = v12;
          _InterlockedAdd((volatile signed __int32 *)(v12 + 24), 1u);
          BYTE1(v40) |= 1u;
          v12 = v41;
          if ( *(_QWORD *)(v41 + 112) )
          {
            if ( NtfsAcquirePagingResourceExclusive((__int64)a1, v41, 1u) )
            {
              v50 = 0;
              for ( k = 0; ; ++k )
              {
                v50 = k;
                if ( k >= 2 )
                  break;
                v26 = *(_QWORD *)&a1[2 * k + 10];
                if ( !v26 || v26 == v12 )
                {
                  *(_QWORD *)&a1[2 * k + 10] = v12;
                  break;
                }
              }
            }
            BYTE1(v40) |= 0x20u;
          }
          NtfsAcquireExclusiveFcb((__int64)a1, v12, 0LL, 1);
          BYTE1(v40) |= 0x10u;
        }
        for ( m = NtfsGetNextChildScb(v12, 0LL, 1); m; m = i )
        {
          v28 = NtfsGetNextChildScb(v12, (__int64)m, 1);
          i = v28;
          IoStatus.Status = 0;
          a1[5] = 0;
          if ( v28 )
          {
            _InterlockedAdd((volatile signed __int32 *)v28 + 49, 1u);
            LOBYTE(v40) = v40 | 0x80;
            v12 = v41;
          }
          if ( (v40 & 1) != 0 || (v40 & 0x100000) != 0 && m[61] )
          {
            CcFlushCache((PSECTION_OBJECT_POINTERS)(m[34] + 16LL), 0LL, 0, &IoStatus);
            if ( IoStatus.Status < 0 )
            {
              Status = v43;
              if ( !v43 )
                Status = IoStatus.Status;
              v43 = Status;
              a1[5] = 0;
            }
            NtfsCleanupTransaction((__int64)a1, IoStatus.Status, 1);
            NtfsCheckpointCurrentTransaction((__int64)a1);
            v12 = v41;
          }
          if ( ((v40 & 2) != 0 || (v40 & 0x100000) != 0 && m[61]) && !IoStatus.Status )
          {
            if ( (v40 & 1) != 0 || (v30 = 0, (v40 & 0x100000) != 0) )
              v30 = 4;
            if ( !NtfsPurgeCacheSection((__int64)a1, m, 0LL, 0, v30) && !v43 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 1118427LL);
              v43 = -1073741797;
              v12 = v41;
            }
          }
          if ( (v40 & 0x80u) != 0 )
          {
            NtfsDecrementScbCloseCount(i);
            LOBYTE(v40) = v40 & 0x7F;
          }
        }
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) == v12 )
        {
          NtfsPurgeFileRecordCache((__int64)a1);
          if ( (v40 & 0x4000) != 0 )
          {
            NtfsReleaseAllFiles((__int64)a1, a2, 6);
            --v42;
            BYTE1(v40) &= ~0x40u;
          }
        }
        else
        {
          _InterlockedDecrement((volatile signed __int32 *)(v47 + 24));
          BYTE1(v40) &= ~1u;
          v12 = v41;
          if ( (v40 & 0x2000) != 0 )
          {
            NtfsReleasePagingResourcePriv(v27, v41);
            if ( a1 )
            {
              v51 = 0;
              for ( n = 0; ; ++n )
              {
                v51 = n;
                if ( n >= 2 )
                  break;
                if ( *(_QWORD *)&a1[2 * n + 10] == v12 )
                  *(_QWORD *)&a1[2 * n + 10] = 0LL;
              }
            }
            BYTE1(v40) &= ~0x20u;
          }
          NtfsReleaseFcbEx((__int64)a1, v12, 0);
          BYTE1(v40) &= ~0x10u;
        }
      }
    }
    if ( (v40 & 8) != 0 )
    {
      v32 = *(_QWORD *)(a2 + 72);
      if ( v32 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v32 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x10000u;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[4] & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_2994984604c93fe587e5da29c76396df_Traceguids,
            *(_QWORD *)(a2 + 72),
            a2);
        }
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
      }
      if ( *(_QWORD *)(a2 + 48) )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 2336), 1u);
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 48) + 496LL) |= 0x10000u;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[4] & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xEu,
            (__int64)&WPP_2994984604c93fe587e5da29c76396df_Traceguids,
            *(_QWORD *)(a2 + 48),
            a2);
        }
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), 0);
        ExReleaseResourceLite((PERESOURCE)(a2 + 2336));
      }
      v33 = *(_QWORD *)(a2 + 40);
      if ( v33 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v33 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 40) + 496LL) |= 0x10000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 168LL), 0);
      }
    }
    if ( (v40 & 0x10) != 0 )
    {
      v34 = *(_QWORD *)(a2 + 72);
      if ( v34 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v34 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x4000000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
      }
      v35 = *(_QWORD *)(a2 + 40);
      if ( v35 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v35 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 40) + 496LL) |= 0x4000000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 168LL), 0);
      }
    }
    if ( (v40 & 0x200000) != 0 )
      NtfsPurgeLogFile(a2, (__int64)a1);
  }
  if ( (v40 & 2) != 0 || (v40 & 0x100000) != 0 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x200) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFDFF);
    v12 = v41;
  }
  if ( (v40 & 0x80u) != 0 )
    NtfsDecrementScbCloseCount(i);
  if ( (v40 & 0x100) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v47 + 24));
    v12 = v41;
  }
  if ( (v40 & 0x2000) != 0 )
  {
    v36 = v55 + 10;
    if ( a1[6] )
    {
      v37 = 0LL;
      while ( *v36 && *v36 != v12 )
      {
        v37 = (unsigned int)(v37 + 1);
        ++v36;
        if ( (unsigned int)v37 >= 2 )
          goto LABEL_180;
      }
      *(_QWORD *)&a1[2 * v37 + 10] = v12;
    }
    else
    {
      NtfsReleasePagingResourcePriv(v11, v12);
      v38 = 2LL;
      do
      {
        if ( *v36 == v12 )
          *v36 = 0LL;
        ++v36;
        --v38;
      }
      while ( v38 );
    }
  }
LABEL_180:
  if ( (v40 & 0x1000) != 0 )
    NtfsReleaseFcbEx((__int64)a1, v12, 0);
  if ( (v40 & 0x400) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 28));
  if ( (v40 & 0x200) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v47 + 28));
  if ( (v40 & 0x800) != 0 )
    NtfsDecrementScbCloseCount(v52);
  if ( (v40 & 0x4000) != 0 )
  {
    NtfsReleaseAllFiles((__int64)a1, a2, 6);
    --v42;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x80u) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 24), 0xFFFFFF7F);
  if ( v42 >= 1 )
    NtfsReleaseVcb((__int64)a1, a2);
  return v43;
}
