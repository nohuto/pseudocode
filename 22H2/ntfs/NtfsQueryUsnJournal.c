/*
 * XREFs of NtfsQueryUsnJournal @ 0x1C010BB28
 * Callers:
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002AE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsQueryUsnJournal(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rdi
  __int64 v6; // r15
  __int64 v8; // r14
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rsi
  int v12; // eax
  unsigned int v13; // eax
  __int64 v14; // r9
  __int64 v16; // rcx
  unsigned int v17; // edi
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // r9
  __int64 v22; // [rsp+80h] [rbp+8h] BYREF
  __int64 v23; // [rsp+88h] [rbp+10h] BYREF
  __int64 v24; // [rsp+90h] [rbp+18h] BYREF
  __int64 v25; // [rsp+98h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 12) |= 1u;
  v4 = (_QWORD *)a2[3];
  v6 = a2[23];
  v23 = 0LL;
  v24 = 0LL;
  v22 = 0LL;
  if ( !v4 )
  {
    v16 = a2[1];
    if ( !v16 )
    {
      v17 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 2823059LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741592, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v17;
      v18 = 2823060LL;
      goto LABEL_49;
    }
    if ( (*(_BYTE *)(v16 + 10) & 5) != 0 )
      v4 = *(_QWORD **)(v16 + 24);
    else
      v4 = MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v4 )
    {
      v17 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2823053LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741670, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v17;
      v18 = 2823054LL;
      goto LABEL_49;
    }
  }
  v8 = 56LL;
  if ( *(_DWORD *)(v6 + 8) < 0x38u )
  {
    v17 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 2823069LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741592, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v17;
    v18 = 2823070LL;
    goto LABEL_49;
  }
  NtfsDecodeFileObject(a1, *(_QWORD *)(v6 + 48), (__int64)&v23, &v25, (__int64)&v24, (__int64)&v22, 1);
  if ( !v22 )
  {
    v17 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 2823094LL);
    LOBYTE(v10) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741790, v10, 0);
    if ( !NtfsStatusDebugFlags )
      return v17;
    v18 = 2823095LL;
    goto LABEL_49;
  }
  v11 = v23;
  LOBYTE(v9) = 1;
  NtfsAcquireSharedVcb(a1, v23, v9);
  v12 = *(_DWORD *)(v11 + 4);
  if ( (v12 & 1) == 0 )
  {
    NtfsReleaseVcb(a1, v11);
    v17 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 2823107LL);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741202, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v17;
    v18 = 2823108LL;
    goto LABEL_49;
  }
  if ( (v12 & 0x100000) != 0 )
  {
    NtfsReleaseVcb(a1, v11);
    v17 = -1073741129;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226167LL, 2823118LL);
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741129, v20, 0);
    if ( !NtfsStatusDebugFlags )
      return v17;
    v18 = 2823119LL;
    goto LABEL_49;
  }
  if ( (v12 & 0x80000) == 0 )
  {
    NtfsReleaseVcb(a1, v11);
    v17 = -1073741128;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226168LL, 2823125LL);
    LOBYTE(v21) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741128, v21, 0);
    if ( !NtfsStatusDebugFlags )
      return v17;
    v18 = 2823126LL;
LABEL_49:
    NtfsStatusTraceAndDebugInternal(0LL, v17, v18);
    return v17;
  }
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v11 + 40) + 168LL), *(_QWORD *)(v11 + 40), 0);
  *v4 = *(_QWORD *)(v11 + 1912);
  v4[1] = *(_QWORD *)(v11 + 1928);
  v4[2] = *(_QWORD *)(*(_QWORD *)(v11 + 40) + 32LL);
  v4[3] = *(_QWORD *)(v11 + 1920);
  v4[4] = 0x7FFFFFFFFFFF0000LL;
  v4[5] = *(_QWORD *)(v11 + 1896);
  v4[6] = *(_QWORD *)(v11 + 1904);
  if ( *(_DWORD *)(v6 + 8) >= 0x3Cu )
  {
    *((_DWORD *)v4 + 14) = 262146;
    v8 = 64LL;
    v13 = *(_DWORD *)(v6 + 8);
    if ( v13 < 0x40 )
    {
      v8 = 60LL;
    }
    else
    {
      *((_DWORD *)v4 + 15) = 0;
      v13 = *(_DWORD *)(v6 + 8);
    }
    if ( v13 >= 0x50 )
    {
      *((_DWORD *)v4 + 15) = 0;
      v4[8] = 0LL;
      v4[9] = 0LL;
      ExAcquireResourceSharedLite((PERESOURCE)(v11 + 8072), 1u);
      if ( (*(_DWORD *)(v11 + 8048) & 1) != 0 )
      {
        *((_DWORD *)v4 + 15) |= 1u;
        v4[8] = *(_QWORD *)(v11 + 8056);
        v4[9] = *(_QWORD *)(v11 + 8064);
      }
      ExReleaseResourceLite((PERESOURCE)(v11 + 8072));
      v8 = 80LL;
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v11 + 40) + 168LL), 0);
  NtfsReleaseVcb(a1, v11);
  LOBYTE(v14) = 1;
  a2[7] = v8;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, 0, v14, 1);
  return 0LL;
}
