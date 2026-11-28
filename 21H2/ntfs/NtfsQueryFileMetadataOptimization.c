/*
 * XREFs of NtfsQueryFileMetadataOptimization @ 0x1C021F788
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C01F2250 (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsScanFileMetadataUsage @ 0x1C01F5C80 (NtfsScanFileMetadataUsage.c)
 */

__int64 __fastcall NtfsQueryFileMetadataOptimization(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdi
  int v5; // eax
  __int64 v6; // r9
  __int64 v7; // r14
  __int64 v8; // r9
  unsigned int v9; // edi
  __int64 v10; // r8
  size_t v11; // rax
  _DWORD *v12; // rdi
  int v13; // eax
  int v14; // eax
  __int64 v15; // r9
  __int64 v17; // [rsp+40h] [rbp-58h] BYREF
  __int64 v18; // [rsp+48h] [rbp-50h] BYREF
  __int64 v19; // [rsp+50h] [rbp-48h] BYREF
  int v20[2]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v21; // [rsp+60h] [rbp-38h] BYREF
  _QWORD v22[6]; // [rsp+68h] [rbp-30h] BYREF
  int v23; // [rsp+A8h] [rbp+10h] BYREF
  int v24; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+20h] BYREF

  v22[0] = 0LL;
  v19 = 0LL;
  *(_QWORD *)v20 = 0LL;
  v21 = 0LL;
  v23 = 0;
  v24 = 0;
  LODWORD(v25) = 0;
  v17 = 0LL;
  LODWORD(v18) = 0;
  v4 = a2[23];
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)v22, v20, (__int64)&v19, (__int64)&v21, 1);
  if ( ((v5 - 2) & 0xFFFFFFFA) != 0
    || v5 == 7
    || v5 == 2 && *(_DWORD *)(v19 + 240) != 128
    || v5 == 3 && *(_DWORD *)(v19 + 240) != 160
    || v5 == 6 && *(_DWORD *)(v19 + 240) != 160
    || !v21
    || *(char *)(v21 + 104) >= 0 )
  {
    v9 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1220688LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1220689LL;
    goto LABEL_40;
  }
  v7 = *(_QWORD *)v20;
  if ( !NtfsIsFrsConsolidationAllowedOnFile((unsigned int *)(*(_QWORD *)v20 + 8LL)) )
  {
    v9 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1220694LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741637, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1220695LL;
LABEL_40:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  v11 = *(unsigned int *)(v4 + 8);
  if ( (unsigned int)v11 < 0x24 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1220700LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1220701LL;
    goto LABEL_40;
  }
  v12 = (_DWORD *)a2[3];
  memset(v12, 0, v11);
  *v12 = 0;
  NtfsAcquireSharedFcb(a1, v7, 0LL, 0);
  v13 = *(_DWORD *)(v7 + 4);
  if ( (v13 & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1220716LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1220716LL);
  }
  if ( (v13 & 0x8000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1220721LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 1220721LL);
  }
  NtfsScanFileMetadataUsage(a1, v7, &v23, &v24, &v25, &v17, (_DWORD *)&v17 + 1, &v18);
  v12[2] = v23;
  v12[3] = v24;
  v12[1] = v25;
  *((_QWORD *)v12 + 2) = v17;
  v12[6] = v18;
  KeAcquireGuardedMutex(&stru_1C00974C8);
  v12[7] = dword_1C0097530;
  v12[8] = dword_1C0097538;
  KeReleaseGuardedMutex(&stru_1C00974C8);
  v14 = *(_DWORD *)(v7 + 16);
  if ( (v14 & 8) != 0 )
  {
    *v12 = 2;
    if ( !v12[8] )
      v12[8] = 1;
  }
  else if ( (v14 & 4) != 0 )
  {
    *v12 = 1;
    if ( !v12[7] )
      v12[7] = 1;
  }
  a2[7] = 36LL;
  NtfsReleaseFcbEx(a1, v7, 0);
  LOBYTE(v15) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, 0, v15, 1);
  return 0LL;
}
