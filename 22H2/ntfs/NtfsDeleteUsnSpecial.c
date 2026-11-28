/*
 * XREFs of NtfsDeleteUsnSpecial @ 0x1C027E660
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetNextParentLcb @ 0x1C00022A8 (NtfsGetNextParentLcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseAllResources @ 0x1C000F08C (NtfsReleaseAllResources.c)
 *     NtfsTelemetryGuard @ 0x1C000F258 (NtfsTelemetryGuard.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsClearCancelRoutine @ 0x1C0010CC4 (NtfsClearCancelRoutine.c)
 *     NtfsExceptionFilter @ 0x1C0018488 (NtfsExceptionFilter.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C001AEC4 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002EAC0 (NtfsSetVolumeInformationFlags.c)
 *     NtfsIterateMft @ 0x1C00CCA08 (NtfsIterateMft.c)
 *     NtfsDeleteFile @ 0x1C01262F0 (NtfsDeleteFile.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0133810 (NtfsTeardownStructures.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0152D08 (NtfsAcquireExclusiveVcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0191EB0 (NtfsInitializeFileInDirectory.c)
 *     NtfsCleanupExceptionFilter @ 0x1C01F92C8 (NtfsCleanupExceptionFilter.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C0254B34 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsRemoveUsnReservation @ 0x1C027F2F8 (NtfsRemoveUsnReservation.c)
 */

void __fastcall NtfsDeleteUsnSpecial(__int64 a1, _DWORD *a2)
{
  __int64 v5; // rsi
  int *v6; // r15
  int v7; // ecx
  int v8; // ecx
  __int64 v9; // rdx
  _DWORD *v10; // rax
  __int64 v11; // r14
  PERESOURCE *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 NextParentLcb; // rax
  int v16; // r14d
  _QWORD *v17; // r15
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // rcx
  _QWORD *v21; // rax
  LONGLONG v22; // r15
  unsigned int v23; // [rsp+50h] [rbp-C8h]
  unsigned int v24; // [rsp+50h] [rbp-C8h]
  char v25; // [rsp+54h] [rbp-C4h]
  int v26; // [rsp+58h] [rbp-C0h]
  _QWORD *v27; // [rsp+68h] [rbp-B0h]
  _DWORD *v28; // [rsp+70h] [rbp-A8h]
  unsigned __int64 v29; // [rsp+90h] [rbp-88h]
  LARGE_INTEGER PerformanceCounter; // [rsp+98h] [rbp-80h]
  __int128 v31; // [rsp+A0h] [rbp-78h] BYREF
  __int128 v32; // [rsp+B0h] [rbp-68h]
  char v33; // [rsp+130h] [rbp+18h] BYREF
  __int64 v34; // [rsp+138h] [rbp+20h]

  v23 = 0;
  v34 = *(_QWORD *)(a1 + 96);
  v5 = v34;
  v33 = 0;
  v31 = 0LL;
  v32 = 0LL;
  v25 = 0;
  v26 = 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( (*(_DWORD *)(v5 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2823930LL);
    *(_DWORD *)(v5 + 2164) = -1073741662;
    v6 = a2 + 4;
    a2[4] |= 0xFu;
    v7 = a2[4];
    v25 = 1;
  }
  else
  {
    v6 = a2 + 4;
    v7 = a2[4];
  }
  v31 = *(_OWORD *)(v5 + 1896);
  v32 = *(_OWORD *)(v5 + 1912);
  if ( (v7 & 1) == 0 )
  {
    v24 = NtfsIterateMft(
            a1,
            *(_QWORD *)(a1 + 96),
            a2,
            0LL,
            (__int64 (__fastcall *)(__int64, volatile signed __int32 *, __int64))NtfsDeleteUsnWorker,
            (__int64)a2);
    if ( (int)(v24 + 0x80000000) >= 0 && v24 != -1073741807 )
    {
      if ( v24 == -1073741202 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2823995LL);
        *(_DWORD *)(v5 + 2164) = -1073741202;
      }
      else if ( v24 != -1073741432 && v24 != -1073741608 )
      {
        *(_DWORD *)(v5 + 2164) = v24;
        a2[4] |= 0xBu;
        *(_DWORD *)(a1 + 20) = 0;
        v24 = -1073741608;
      }
      if ( NtfsStatusDebugFlags && v24 - 298 > 1 && v24 != -1073741608 && v24 + 2147483643 > 1 )
        NtfsStatusTraceAndDebugInternal(a1, v24, 2824019LL);
      NtfsRaiseStatusInternal(a1, v24, 0, 0, 2824019LL);
    }
    v23 = 0;
    NtfsPurgeFileRecordCache(a1);
    NtfsCheckpointCurrentTransaction(a1);
    *v6 |= 1u;
  }
  NtfsAcquireExclusiveVcb(a1, v5, 1);
  if ( (*(_DWORD *)(v5 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2824039LL);
    *(_DWORD *)(v5 + 2164) = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 2824040LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2824040LL);
  }
  v8 = *v6;
  if ( (*(_BYTE *)v6 & 6) != 6 )
  {
    v9 = *(_QWORD *)(v5 + 96);
    if ( v9 )
    {
      NtfsAcquireExclusiveScbEx(a1, v9, 0);
      v33 = 1;
      v10 = NtfsInitializeFileInDirectory((_DWORD *)a1, *(_QWORD *)(v5 + 96), 0LL, &NtfsUsnJrnlName, 0, 0, 1, 0, 0, 0);
      v11 = (__int64)v10;
      v28 = v10;
      if ( v10 )
      {
        if ( *((_QWORD *)v10 + 14) )
        {
          v12 = (PERESOURCE *)v10;
          if ( *(_WORD *)v10 != 1794 )
            v12 = (PERESOURCE *)*((_QWORD *)v10 + 21);
          ExReleaseResourceLite(v12[14]);
        }
        if ( !NtfsAcquireExclusiveFcb(a1, v11, 0LL, 3) )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v5 + 96) + 168LL), 0);
          NtfsAcquireExclusiveFcb(a1, v11, 0LL, 1);
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v5 + 96), 0);
        }
        if ( (*v6 & 2) != 0 )
        {
          NtfsRemoveUsnReservation(v13, v11);
        }
        else
        {
          if ( *(_DWORD *)(v11 + 20) )
          {
            *(_WORD *)(v11 + 188) = 0;
            v14 = 0LL;
            while ( 1 )
            {
              NextParentLcb = NtfsGetNextParentLcb(v13, v11, v14);
              if ( !NextParentLcb )
                break;
              v13 = *(unsigned int *)(NextParentLcb + 4);
              if ( (v13 & 1) == 0 )
                _InterlockedOr((volatile signed __int32 *)(NextParentLcb + 4), 1u);
              v14 = NextParentLcb;
              v11 = (__int64)v28;
              if ( (*(_BYTE *)(*(_QWORD *)(NextParentLcb + 192) + 65LL) & 3) != 0 )
                v28[1] |= 0x20u;
            }
            NtfsReleaseAllResources(a1);
            NtfsReleaseVcb(a1, v5);
            return;
          }
          NtfsRemoveUsnReservation(v13, v11);
          NtfsDeleteFile(a1, v11, *(_QWORD *)(v5 + 96), &v33, 0LL, 0LL);
        }
        *(_DWORD *)(v11 + 4) &= ~0x100u;
        NtfsTeardownStructures(a1, v11, 0LL, 0, 0LL);
      }
    }
    a2[4] |= 6u;
    v8 = a2[4];
  }
  if ( (v8 & 8) == 0 )
    NtfsSetVolumeInformationFlags(a1, v5, 0x10u, 0, 1, 0LL);
  NtfsPurgeFileRecordCache(a1);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseExclusiveFcbList(a1);
  if ( *(_DWORD *)(v5 + 2164) )
  {
    v23 = *(_DWORD *)(v5 + 2164);
    if ( (*(_DWORD *)(v5 + 4) & 0x400000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v5 + 4), 0x400000u);
  }
  *(_OWORD *)(v5 + 2144) = 0LL;
  *(_QWORD *)(v5 + 2160) = 0LL;
  *(_OWORD *)(v5 + 1896) = 0LL;
  *(_OWORD *)(v5 + 1912) = 0LL;
  *(_QWORD *)(v5 + 1928) = 0LL;
  *(_QWORD *)(v5 + 1936) = 0LL;
  if ( (*(_DWORD *)(v5 + 4) & 0x300000) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(v5 + 4), 0xFFCFFFFF);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 576));
  v27 = *(_QWORD **)(v5 + 1960);
  v16 = v23;
  while ( 1 )
  {
    v17 = v27;
    if ( v27 == (_QWORD *)(v5 + 1960) )
      break;
    v18 = (__int64)(v27 - 21);
    v29 = (unsigned __int64)(v27 - 21);
    v27 = (_QWORD *)*v27;
    if ( NtfsClearCancelRoutine(v18) )
    {
      v20 = *v17;
      v21 = (_QWORD *)v17[1];
      if ( *(_QWORD **)(*v17 + 8LL) != v17 || (_QWORD *)*v21 != v17 )
        __fastfail(3u);
      *v21 = v20;
      *(_QWORD *)(v20 + 8) = v21;
      v16 = v23;
      if ( NtfsStatusDebugFlags
        && v23 != 294
        && v23
        && v23 - 298 > 1
        && v23 < 0xFFFFFFED
        && v23 != -1073741608
        && v23 != -1073741802
        && v23 + 2147483643 > 1
        && v23 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v23, 2824367LL);
      }
      LOBYTE(v19) = v29 != 0;
      NtfsExtendedCompleteRequestInternal(0LL, v29, v23, v19, (v23 & 0x80000000) == 0);
      if ( a1 && *(_QWORD *)(a1 + 104) == v29 )
        *(_QWORD *)(a1 + 104) = 0LL;
    }
    ++v26;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 576));
  NtfsReleaseVcb(a1, v5);
  if ( !v25 )
  {
    v22 = 1000
        * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart)
        / NtfsPerformanceFrequency.QuadPart;
    if ( NtfsTelemetryGuard(0x800u) )
      NtfsTelemetryUsnDeleteWorkerCompleted(a1, v5, (__int64 *)&v31, v26, v22, v16);
  }
  if ( v16 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (((v23 - 294) & 0xFFFFFFFA) != 0 || v23 == 295)
      && v23 < 0xFFFFFFED
      && v23 != -1073741608
      && v23 != -1073741802
      && v23 + 2147483643 > 1
      && v23 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v23, 2824424LL);
    }
    NtfsRaiseStatusInternal(a1, v23, 0, 0, 2824424LL);
  }
}
