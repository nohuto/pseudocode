/*
 * XREFs of NtfsCreateOrGetObjectId @ 0x1C0104010
 * Callers:
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C0002340 (NtfsReleaseFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000BF10 (NtfsAcquireFcbWithPaging.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupTransaction @ 0x1C001A8B0 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsGetObjectIdInternal @ 0x1C0104404 (NtfsGetObjectIdInternal.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C0104AD0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsSetObjectIdInternal @ 0x1C010504C (NtfsSetObjectIdInternal.c)
 *     NtfsSetObjectIdExtendedInfoInternal @ 0x1C0233B0C (NtfsSetObjectIdExtendedInfoInternal.c)
 */

__int64 __fastcall NtfsCreateOrGetObjectId(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  __int64 v6; // r12
  __int64 v7; // r13
  _OWORD *v8; // r14
  __int64 v9; // rdi
  __int64 v10; // r15
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int ObjectIdInternal; // eax
  unsigned int v14; // edi
  unsigned int v15; // eax
  __int64 v16; // rdi
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // r8
  unsigned int v20; // edi
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // rcx
  unsigned int v25; // [rsp+40h] [rbp-A8h]
  unsigned int v26; // [rsp+44h] [rbp-A4h]
  __int64 v27; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+50h] [rbp-98h] BYREF
  __int64 v29; // [rsp+58h] [rbp-90h] BYREF
  __int64 v30; // [rsp+60h] [rbp-88h] BYREF
  unsigned int v31; // [rsp+68h] [rbp-80h]
  UUID Uuid[4]; // [rsp+70h] [rbp-78h] BYREF

  v29 = 0LL;
  v30 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  memset(Uuid, 0, sizeof(Uuid));
  v4 = a2[23];
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v29,
                       &v30,
                       (__int64)&v27,
                       (__int64)&v28,
                       1)
     - 2 > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474203LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v22 = 3474204LL;
    goto LABEL_67;
  }
  v6 = v28;
  if ( v28 && (*(_DWORD *)(v28 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474215LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v22 = 3474216LL;
    goto LABEL_67;
  }
  v7 = v29;
  if ( !*(_QWORD *)(v29 + 160) )
  {
    v20 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 3474226LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741156, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v23 = 3474227LL;
LABEL_81:
    NtfsStatusTraceAndDebugInternal(0LL, v20, v23);
    return v20;
  }
  v8 = (_OWORD *)a2[3];
  if ( v8 )
    goto LABEL_6;
  v24 = a2[1];
  if ( !v24 )
  {
    v20 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 3474251LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741592, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v23 = 3474252LL;
    goto LABEL_81;
  }
  if ( (*(_BYTE *)(v24 + 10) & 5) != 0 )
    v8 = *(_OWORD **)(v24 + 24);
  else
    v8 = MmMapLockedPagesSpecifyCache((PMDL)v24, 0, MmCached, 0LL, 0, 0x40000010u);
  if ( !v8 )
  {
    v20 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 3474245LL);
    LOBYTE(v5) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741670, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v23 = 3474246LL;
    goto LABEL_81;
  }
LABEL_6:
  if ( *(_DWORD *)(v4 + 8) >= 0x40u )
  {
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v6 + 100);
    v9 = v27;
    v10 = v30;
    NtfsAcquireFcbWithPaging(a1, v30, v27, 0);
    if ( (*(_DWORD *)(v9 + 496) & 0x10000) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_26:
        v25 = -1073741202;
        goto LABEL_38;
      }
      v18 = 3474287LL;
    }
    else
    {
      LOBYTE(v11) = 1;
      ObjectIdInternal = NtfsGetObjectIdInternal(a1, v10, v11, v8);
      v14 = ObjectIdInternal;
      v25 = ObjectIdInternal;
      if ( ObjectIdInternal != -1073741072 )
      {
        if ( !ObjectIdInternal && RtlCompareMemory(v8 + 1, Source2, 0x30uLL) == 48 )
        {
          if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v19 = 3474425LL;
LABEL_29:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, v19);
            }
LABEL_30:
            v25 = -1073741662;
            goto LABEL_38;
          }
          v8[1] = *(_OWORD *)(v7 + 4952);
          v8[2] = *v8;
          v14 = NtfsSetObjectIdExtendedInfoInternal(a1);
          v25 = v14;
          if ( !v14 )
            NtfsUpdateFileTimestampsForChange(v10, v28, 0LL);
        }
LABEL_11:
        if ( !v14 )
          *(_QWORD *)(*(_QWORD *)(a1 + 104) + 56LL) = 64LL;
        NtfsCleanupTransaction(a1, v14, 0);
LABEL_38:
        v20 = v25;
        if ( NtfsStatusDebugFlags
          && v25
          && v25 != 294
          && v25 - 298 > 1
          && v25 < 0xFFFFFFED
          && v25 != -1073741608
          && v25 != -1073741802
          && v25 + 2147483643 > 1
          && v25 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v25, 3474471LL);
        }
        LOBYTE(v12) = a2 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v25, v12, (v25 & 0x80000000) == 0);
        return v20;
      }
      v15 = 0;
      while ( 1 )
      {
        v26 = v15 + 1;
        v31 = v15 + 1;
        NtfsPurgeFileRecordCache(a1);
        NtfsReleaseFcbWithPaging(a1, v10);
        ExUuidCreate(Uuid);
        *(_DWORD *)(a1 + 4) |= 0x10000u;
        v16 = v27;
        NtfsAcquireFcbWithPaging(a1, v10, v27, 0);
        if ( (*(_DWORD *)(v16 + 496) & 0x10000) != 0 )
          break;
        LOBYTE(v17) = 1;
        v14 = NtfsGetObjectIdInternal(a1, v10, v17, v8);
        v25 = v14;
        if ( v14 == -1073741072 )
        {
          if ( (*(_DWORD *)(v7 + 4) & 0x2000000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_30;
            v19 = 3474361LL;
            goto LABEL_29;
          }
          Uuid[1] = *(UUID *)(v7 + 4952);
          Uuid[2] = Uuid[0];
          Uuid[3] = 0LL;
          v14 = NtfsSetObjectIdInternal(a1, 1);
          v25 = v14;
          if ( !v14 )
          {
            *v8 = Uuid[0];
            v8[1] = Uuid[1];
            v8[2] = Uuid[2];
            v8[3] = Uuid[3];
            NtfsUpdateFileTimestampsForChange(v10, v6, 0LL);
          }
        }
        if ( v14 == -1073741635 )
        {
          v15 = v26;
          if ( v26 <= 0x10 )
            continue;
        }
        goto LABEL_11;
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_26;
      v18 = 3474346LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v18);
    goto LABEL_26;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 3474261LL);
  LOBYTE(v5) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v5, 0);
  if ( NtfsStatusDebugFlags )
  {
    v22 = 3474262LL;
LABEL_67:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v22);
  }
  return 3221225485LL;
}
