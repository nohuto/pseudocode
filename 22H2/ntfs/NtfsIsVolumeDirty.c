/*
 * XREFs of NtfsIsVolumeDirty @ 0x1C015F264
 * Callers:
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002AE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsIsVolumeDirty(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r9
  __int64 v5; // r14
  _DWORD *v6; // rdi
  __int64 v7; // r9
  __int64 v8; // r15
  __int64 v9; // r14
  struct _ERESOURCE *v10; // r12
  int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v16; // rcx
  unsigned int v17; // edi
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v21[19]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v22; // [rsp+108h] [rbp+10h] BYREF
  __int64 v23; // [rsp+110h] [rbp+18h] BYREF
  __int64 v24; // [rsp+118h] [rbp+20h] BYREF

  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  memset(v21, 0, 0x58uLL);
  v5 = a2[23];
  v6 = (_DWORD *)a2[3];
  if ( !v6 )
  {
    v16 = a2[1];
    if ( !v16 )
    {
      v17 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225704LL, 1188816LL);
      LOBYTE(v4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741592, v4, 0);
      if ( !NtfsStatusDebugFlags )
        return v17;
      v18 = 1188817LL;
      goto LABEL_39;
    }
    if ( (*(_BYTE *)(v16 + 10) & 5) != 0 )
      v6 = *(_DWORD **)(v16 + 24);
    else
      v6 = MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v6 )
    {
      v17 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 1188810LL);
      LOBYTE(v4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741670, v4, 0);
      if ( !NtfsStatusDebugFlags )
        return v17;
      v18 = 1188811LL;
      goto LABEL_39;
    }
  }
  if ( *(_DWORD *)(v5 + 8) < 4u )
  {
    v17 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1188827LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v4, 0);
    if ( !NtfsStatusDebugFlags )
      return v17;
    v18 = 1188828LL;
    goto LABEL_39;
  }
  *v6 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v22,
                       &v20,
                       (__int64)&v23,
                       (__int64)&v24,
                       0) != 4 )
  {
    v17 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1188842LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v17;
    v18 = 1188843LL;
    goto LABEL_39;
  }
  v8 = v23;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v23 + 168), v23, 0);
  if ( (*(_DWORD *)(v8 + 496) & 0x10000) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 168), 0);
    v17 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 1188859LL);
    LOBYTE(v19) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741202, v19, 0);
    if ( !NtfsStatusDebugFlags )
      return v17;
    v18 = 1188860LL;
LABEL_39:
    NtfsStatusTraceAndDebugInternal(0LL, v17, v18);
    return v17;
  }
  v9 = v22;
  v10 = (struct _ERESOURCE *)(v22 + 6848);
  ExAcquireResourceSharedLite((PERESOURCE)(v22 + 6848), 1u);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(v9 + 192) + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 192) + 168LL) + 8LL),
          0x70u,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v21) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      1188888,
      v11,
      *(_QWORD *)(*(_QWORD *)(v9 + 192) + 168LL) + 8LL,
      *(_QWORD *)(*(_QWORD *)(v9 + 192) + 168LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10600122418LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1188888LL);
    NtfsRaiseStatusInternal(
      a1,
      -1073741774,
      *(_QWORD *)(*(_QWORD *)(v9 + 192) + 168LL) + 8,
      *(_QWORD *)(*(_QWORD *)(v9 + 192) + 168LL),
      1188888LL);
  }
  v12 = v21[0] + *(unsigned __int16 *)(v21[0] + 20LL);
  if ( (*(_DWORD *)(v9 + 6956) & 7) != 0 )
    *v6 |= 1u;
  if ( (*(_BYTE *)(v12 + 10) & 4) != 0 )
    *v6 |= 2u;
  a2[7] = 4LL;
  ExReleaseResourceLite(v10);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 168), 0);
  NtfsCleanupAttributeContext(v13, v21);
  LOBYTE(v14) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, 0, v14, 1);
  return 0LL;
}
