/*
 * XREFs of NtfsUsnTrackModifiedRanges @ 0x1C022E4C8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000A320 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     NtfsTelemetryGuard @ 0x1C0022F74 (NtfsTelemetryGuard.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D9A74 (NtfsWriteUsnJournalChanges.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0121DC0 (NtfsCreateAttributeWithValue.c)
 *     NtfsTeardownStructures @ 0x1C01237C0 (NtfsTeardownStructures.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsMapAttributeValue @ 0x1C014F3C8 (NtfsMapAttributeValue.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015A028 (NtfsAcquireExclusiveVcb.c)
 *     NtfsSetupUsnJournal @ 0x1C01B04A0 (NtfsSetupUsnJournal.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C0259B98 (NtfsTelemetryUsnEnableRanges.c)
 */

__int64 __fastcall NtfsUsnTrackModifiedRanges(void *a1, unsigned __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rdi
  __int16 v6; // r12
  __int64 v7; // r9
  __int64 v8; // r8
  unsigned int v9; // eax
  __m128i *v11; // rax
  unsigned __int64 v12; // rsi
  unsigned int i; // eax
  __int64 v14; // r15
  __int64 v15; // rdi
  struct _FAST_MUTEX *v16; // r15
  __int64 v17; // rax
  __int64 v18; // r15
  __int64 v19; // rdx
  __int64 v20; // rcx
  bool v21; // zf
  __int64 v22; // rdx
  int v23; // eax
  unsigned __int64 v24; // rdx
  __int64 v25; // r8
  char v26; // si
  char v27; // r14
  unsigned int v28; // r15d
  PVOID v29; // rcx
  __int64 v30; // rcx
  _QWORD *v31; // rcx
  PVOID v32; // rcx
  __int64 v33; // r9
  char v34; // [rsp+71h] [rbp-187h]
  char v35; // [rsp+72h] [rbp-186h]
  char v36; // [rsp+73h] [rbp-185h]
  char v37; // [rsp+75h] [rbp-183h] BYREF
  char v38; // [rsp+76h] [rbp-182h]
  char v39; // [rsp+77h] [rbp-181h]
  char v40; // [rsp+78h] [rbp-180h]
  char v41; // [rsp+79h] [rbp-17Fh]
  __int16 v42; // [rsp+7Ch] [rbp-17Ch]
  PVOID Bcb; // [rsp+80h] [rbp-178h] BYREF
  int v44[2]; // [rsp+88h] [rbp-170h] BYREF
  unsigned int v45; // [rsp+90h] [rbp-168h] BYREF
  __int64 v46; // [rsp+98h] [rbp-160h] BYREF
  PVOID v47[2]; // [rsp+A0h] [rbp-158h] BYREF
  __int64 v48; // [rsp+B0h] [rbp-148h]
  __m128i v49; // [rsp+B8h] [rbp-140h] BYREF
  __int64 v50; // [rsp+C8h] [rbp-130h]
  __int64 v51; // [rsp+D0h] [rbp-128h] BYREF
  PFAST_MUTEX FastMutex; // [rsp+D8h] [rbp-120h]
  _QWORD *v53; // [rsp+E0h] [rbp-118h]
  __int128 v54; // [rsp+E8h] [rbp-110h] BYREF
  __int64 v55; // [rsp+F8h] [rbp-100h]
  __int64 v56; // [rsp+100h] [rbp-F8h] BYREF
  _QWORD *v57; // [rsp+108h] [rbp-F0h]
  __int64 v58[12]; // [rsp+110h] [rbp-E8h] BYREF
  __m128i v59; // [rsp+170h] [rbp-88h] BYREF
  __int64 v60; // [rsp+180h] [rbp-78h]
  __int128 v61; // [rsp+188h] [rbp-70h] BYREF
  __int128 v62; // [rsp+198h] [rbp-60h]
  __int64 v63; // [rsp+1A8h] [rbp-50h]
  __int64 v64[2]; // [rsp+1B0h] [rbp-48h] BYREF

  v47[1] = a1;
  v4 = 0LL;
  v53 = 0LL;
  v39 = 0;
  v40 = 0;
  v38 = 0;
  *(_QWORD *)v44 = 0LL;
  v56 = 0LL;
  v51 = 0LL;
  Bcb = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v47[0] = 0LL;
  v36 = 0;
  memset(v58, 0, 0x58uLL);
  v45 = 0;
  v54 = 0LL;
  v55 = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = 1;
  NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v5 + 48), (__int64)v44, &v46, (__int64)&v56, (__int64)&v51, 1);
  v46 = 0LL;
  if ( v51 && ((*(_WORD *)(v51 + 104) & 0x200) != 0 || !*(_BYTE *)(a2 + 64) && *(_BYTE *)(v5 + 1) == 4) )
  {
    if ( *(_DWORD *)(v5 + 16) < 0x18u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1189598LL);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v8 = 1189599LL;
LABEL_16:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v8);
      return 3221225485LL;
    }
    v9 = *(_DWORD *)(v5 + 8);
    if ( v9 )
    {
      if ( v9 < 8 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1189606LL);
        LOBYTE(v7) = a2 != 0;
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, v7, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v8 = 1189607LL;
        goto LABEL_16;
      }
      v53 = *(_QWORD **)(a2 + 24);
    }
    v11 = *(__m128i **)(a2 + 24);
    if ( !v11 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1189619LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 1189619LL);
    }
    v49 = *v11;
    v50 = v11[1].m128i_i64[0];
    v59 = v49;
    v60 = v50;
    if ( (_mm_cvtsi128_si32(v49) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1189636LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 1189636LL);
    }
    v12 = 0x4000LL;
    if ( v49.m128i_i64[1] > 0x4000uLL )
    {
      if ( v49.m128i_i64[1] >= 0x100000000uLL )
      {
        v12 = 0x100000000LL;
        v49.m128i_i64[1] = 0x100000000LL;
        goto LABEL_34;
      }
      for ( i = 0x4000; ; i *= 4 )
      {
        v12 = i;
        if ( (unsigned __int64)i >= v49.m128i_i64[1] )
          break;
      }
    }
    v49.m128i_i64[1] = v12;
LABEL_34:
    v14 = v50;
    if ( v50 < 0x100000 )
      v14 = 0x100000LL;
    v50 = v14;
    v15 = *(_QWORD *)v44;
    NtfsAcquireSharedVcb((__int64)a1, *(__int64 *)v44, 1);
    if ( (*(_DWORD *)(v15 + 8048) & 1) == 0 )
    {
      v35 = 0;
      v34 = 0;
      v37 = 0;
      v42 = 1;
LABEL_38:
      if ( (unsigned __int16)v6 <= 2u )
      {
        if ( v6 == 2 )
        {
          NtfsReleaseVcb((__int64)a1, v15);
          NtfsAcquireExclusiveVcb((__int64)a1, v15, 1);
        }
        v42 = ++v6;
        v57 = (_QWORD *)(v15 + 1976);
        v16 = (struct _FAST_MUTEX *)(v15 + 1992);
        FastMutex = (PFAST_MUTEX)(v15 + 1992);
        v17 = v15 + 656;
        v48 = v15 + 656;
        while ( 1 )
        {
          v46 = 0LL;
          ExAcquirePushLockExclusiveEx(v17, 0LL);
          ExAcquireFastMutex(v16);
          v18 = 0LL;
          if ( (_QWORD *)*v57 != v57 )
          {
            v18 = *(_QWORD *)(*v57 - 24LL);
            v46 = v18;
            _InterlockedAdd((volatile signed __int32 *)(v18 + 28), 1u);
            v34 = 1;
            v12 = v49.m128i_u64[1];
            v15 = *(_QWORD *)v44;
            v4 = v46;
            v6 = v42;
          }
          ExReleaseFastMutex(FastMutex);
          ExReleasePushLockEx(v48, 0LL);
          if ( !v18 )
            goto LABEL_59;
          v19 = v4;
          v20 = (__int64)a1;
          if ( *(_QWORD *)(v4 + 112) )
            goto LABEL_48;
          NtfsAcquireExclusiveFcb((__int64)a1, v4, 0LL, 1);
          if ( *(_QWORD *)(v4 + 112) )
            break;
LABEL_49:
          if ( (*(_DWORD *)(v4 + 4) & 0x20100) == 0 )
          {
            NtfsPostUsnChangeWithOverrideOption((__int64)a1, v4, 0x80000000, 0, 0LL, 0LL, 0LL);
            NtfsWriteUsnJournalChanges((__int64)a1);
            NtfsCheckpointCurrentTransaction((__int64)a1);
          }
          if ( v34 )
          {
            ExAcquirePushLockSharedEx(v48, 0LL);
            _InterlockedDecrement((volatile signed __int32 *)(v18 + 28));
            ExReleasePushLockEx(v48, 0LL);
            v34 = 0;
            v12 = v49.m128i_u64[1];
            v15 = *(_QWORD *)v44;
            v4 = v46;
            v6 = v42;
          }
          NtfsTeardownStructures((__int64)a1, v4, 0LL, 0, &v37);
          if ( !v37 )
          {
            NtfsReleaseFcbEx((__int64)a1, v4, 0);
            if ( v35 )
            {
              if ( *(_WORD *)v18 != 1794 )
                v18 = *(_QWORD *)(v18 + 168);
              ExReleaseResourceLite(*(PERESOURCE *)(v18 + 112));
            }
          }
          v35 = 0;
LABEL_59:
          v21 = v4 == 0;
          v17 = v48;
          v16 = FastMutex;
          v4 = 0LL;
          if ( v21 )
            goto LABEL_38;
        }
        NtfsReleaseFcbEx((__int64)a1, v4, 0);
        v19 = v4;
        v20 = (__int64)a1;
LABEL_48:
        NtfsAcquirePagingResourceExclusive(v20, v19, 1u);
        v35 = 1;
        NtfsAcquireExclusiveFcb((__int64)a1, v4, 0LL, 1);
        goto LABEL_49;
      }
      v14 = v50;
    }
    v22 = *(_QWORD *)(v15 + 40);
    if ( !v22 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226168LL, 1189843LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741128, 0, 0, 1189843LL);
    }
    v23 = *(_DWORD *)(v15 + 4);
    if ( (v23 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226094LL, 1189848LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 1189848LL);
    }
    if ( (v23 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225634LL, 1189853LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 1189853LL);
    }
    if ( (v23 & 0x100000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226167LL, 1189862LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741129, 0, 0, 1189862LL);
    }
    if ( (v23 & 0x80000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221226168LL, 1189867LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741128, 0, 0, 1189867LL);
    }
    NtfsAcquireExclusiveScbEx((__int64)a1, v22, 0);
    v40 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 8072), 1u);
    v39 = 1;
    *((_QWORD *)&v54 + 1) = *(_QWORD *)(v15 + 8056);
    v55 = *(_QWORD *)(v15 + 8064);
    *(_QWORD *)&v54 = *(unsigned int *)(v15 + 8048);
    if ( (v54 & 1) == 0 && *(_QWORD *)(v15 + 1896) < 0x2000000uLL )
    {
      *(_OWORD *)v64 = 0LL;
      NtfsSetupUsnJournal(a1, v15, *(_QWORD *)(*(_QWORD *)(v15 + 40) + 168LL), 1, 0, (__m128i *)v64);
    }
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v15 + 2168)) )
      ExConvertExclusiveToSharedLite((PERESOURCE)(v15 + 2168));
    v61 = 0LL;
    v62 = 0LL;
    v63 = 0LL;
    v24 = *(_QWORD *)(v15 + 8056);
    *(_QWORD *)&v62 = v24;
    v25 = *(_QWORD *)(v15 + 8064);
    *((_QWORD *)&v61 + 1) = v25;
    *((_QWORD *)&v62 + 1) = *(_QWORD *)(*(_QWORD *)(v15 + 40) + 32LL);
    if ( (*(_DWORD *)(v15 + 8048) & 1) != 0 )
      DWORD1(v61) |= 1u;
    if ( !v24 || v24 > v12 )
    {
      v36 = 1;
      *(_QWORD *)&v62 = v12;
    }
    if ( !v25 || v25 > v14 )
    {
      v36 = 1;
      *((_QWORD *)&v61 + 1) = v14;
    }
    if ( (BYTE4(v61) & 1) == 0 )
    {
      v36 = 1;
      DWORD1(v61) |= 1u;
    }
    memset(v58, 0, 0x58uLL);
    v26 = 1;
    v38 = 1;
    v27 = NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(v15 + 40) + 168LL),
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 40) + 168LL) + 8LL),
            128,
            (PCUNICODE_STRING)&_Info,
            0LL,
            0,
            0LL,
            0,
            (__int64)v58);
    v41 = v27;
    if ( v27 )
    {
      NtfsMapAttributeValue((__int64)a1, *(_QWORD *)(*(_QWORD *)(v15 + 40) + 168LL), v47, &v45, &Bcb, v58);
      v28 = v45;
      if ( v45 < 0x28 )
        goto LABEL_102;
      *((_QWORD *)&v62 + 1) = *((_QWORD *)v47[0] + 3);
    }
    else
    {
      v28 = v45;
    }
    if ( !v36 )
    {
LABEL_123:
      v31 = v53;
      if ( v53 )
      {
        *(_QWORD *)(a2 + 56) = 8LL;
        *v31 = *((_QWORD *)&v62 + 1);
      }
      if ( NtfsTelemetryGuard(0x800u) )
        NtfsTelemetryUsnEnableRanges((_DWORD)a1, v15, (unsigned int)&v59, (unsigned int)&v54, (__int64)&v49);
      v32 = Bcb;
      if ( Bcb )
      {
        if ( v58[2] )
          CcUnpinData(Bcb);
        else
          v58[2] = (__int64)Bcb;
        Bcb = 0LL;
      }
      if ( v26 )
        NtfsCleanupAttributeContext((__int64)v32, v58);
      ExReleaseResourceLite((PERESOURCE)(v15 + 8072));
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v15 + 40) + 168LL), 0);
      NtfsReleaseVcb((__int64)a1, v15);
      LOBYTE(v33) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, 0, v33, 1);
      return 0LL;
    }
LABEL_102:
    if ( !v27 )
      goto LABEL_113;
    if ( v28 >= 0x28 )
    {
      v29 = v47[0];
      if ( *(_WORD *)v47[0] == 18762 )
      {
        if ( *((_WORD *)v47[0] + 1) )
        {
LABEL_112:
          if ( v27 )
          {
            if ( v28 < 0x28 )
              goto LABEL_122;
            v29 = v47[0];
            if ( *(_WORD *)v47[0] != 18762 || *((_WORD *)v47[0] + 1) < 2u )
              goto LABEL_122;
            DWORD1(v61) |= *((_DWORD *)v47[0] + 1);
            NtfsChangeAttributeValue(
              (__int64)a1,
              *(_QWORD *)(*(_QWORD *)(v15 + 40) + 168LL),
              4u,
              (char *)&v61 + 4,
              0x1Cu,
              0,
              1,
              0,
              0,
              v58);
            if ( v58[2] )
            {
              v29 = Bcb;
              if ( !Bcb )
                goto LABEL_122;
              CcUnpinData(Bcb);
            }
            else
            {
              v58[2] = (__int64)Bcb;
            }
            Bcb = 0LL;
LABEL_122:
            NtfsCleanupAttributeContext((__int64)v29, v58);
            v26 = 0;
            v38 = 0;
            *(_QWORD *)(v15 + 8056) = v62;
            *(_QWORD *)(v15 + 8064) = *((_QWORD *)&v61 + 1);
            *(_DWORD *)(v15 + 8048) |= 1u;
            goto LABEL_123;
          }
LABEL_113:
          LODWORD(v61) = 149834;
          NtfsCreateAttributeWithValue(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(v15 + 40) + 168LL),
            0x80u,
            (UNICODE_STRING *)&_Info,
            &v61,
            0x28u,
            0,
            0LL,
            1,
            (PVOID *)v58);
          goto LABEL_122;
        }
      }
    }
    v27 = 0;
    if ( v58[2] )
    {
      if ( !Bcb )
      {
LABEL_111:
        NtfsDeleteAttributeRecord((__int64)a1, *(_QWORD *)(*(_QWORD *)(v15 + 40) + 168LL), 5, (__int64)v58);
        NtfsCleanupAttributeContext(v30, v58);
        memset(v58, 0, 0x58uLL);
        v41 = 0;
        goto LABEL_112;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v58[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
    goto LABEL_111;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225506LL, 1189588LL);
  LOBYTE(v7) = a2 != 0;
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, v7, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1189589LL);
  return 3221225506LL;
}
