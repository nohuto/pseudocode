/*
 * XREFs of NtfsMoveAllocationRange @ 0x1C01ED228
 * Callers:
 *     NtfsRearrangeFile @ 0x1C02227B8 (NtfsRearrangeFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0012684 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSnapshotScb @ 0x1C0014DF4 (NtfsSnapshotScb.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsMoveMcbPartition @ 0x1C004CEA4 (NtfsMoveMcbPartition.c)
 *     NtfsPartitionNtfsMcb @ 0x1C004D1C4 (NtfsPartitionNtfsMcb.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DED2C (NtfsAddAttributeAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsMoveAllocationRange(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // r14
  __int64 v10; // r15
  __int64 v11; // r12
  bool v12; // zf
  __int64 v13; // rax
  LONGLONG v14; // r13
  __int64 v15; // rax
  __int64 v16; // rax
  LONGLONG v17; // r9
  unsigned int i; // ecx
  unsigned int j; // ecx
  int v20; // eax
  int v21; // r9d
  __int64 v22; // rcx
  int v23; // eax
  char v24; // si
  __int64 v25; // rcx
  LONGLONG v26; // [rsp+A0h] [rbp-110h] BYREF
  int v27; // [rsp+A8h] [rbp-108h]
  unsigned int v28; // [rsp+ACh] [rbp-104h]
  unsigned int v29; // [rsp+B0h] [rbp-100h]
  __int64 v30; // [rsp+B8h] [rbp-F8h]
  LONGLONG v31; // [rsp+C0h] [rbp-F0h] BYREF
  __int64 v32; // [rsp+C8h] [rbp-E8h]
  __int64 v33; // [rsp+D0h] [rbp-E0h]
  __int64 v34[12]; // [rsp+D8h] [rbp-D8h] BYREF
  __int64 v35; // [rsp+138h] [rbp-78h] BYREF
  _QWORD v36[2]; // [rsp+140h] [rbp-70h]
  int v37; // [rsp+150h] [rbp-60h]
  __int64 v38; // [rsp+158h] [rbp-58h]
  signed int v39; // [rsp+160h] [rbp-50h]

  v6 = a3;
  v33 = a2;
  v26 = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  v10 = a5;
  v11 = a3 + a5;
  v30 = *(_QWORD *)(a2 + 176);
  memset(v34, 0, 0x58uLL);
  v27 = 0;
  v12 = a3 == a4;
  if ( a3 < a4 )
  {
    v26 = a3;
    if ( v11 <= a4 )
    {
      v10 = a4 - v11;
      v6 = v11;
      v11 = a4;
      a4 = a3;
    }
    else
    {
      a4 = a3 - (v11 - a4);
      if ( a4 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 68766LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68766LL);
      }
    }
    v12 = v6 == a4;
  }
  if ( !v12 && v10 )
  {
    v13 = *(__int64 *)(a2 + 24) >> *(_BYTE *)(*(_QWORD *)(a1 + 96) + 488LL);
    if ( *(_DWORD *)(a2 + 436) || a2 == *(_QWORD *)(v30 + 48) || a2 == *(_QWORD *)(v30 + 208) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 68806LL);
      NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 68806LL);
    }
    v26 = a4;
    v14 = v13 - 1;
    v32 = v13 - 1;
    if ( v6 + v10 > v13 || !v6 && v10 >= v13 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 68821LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68821LL);
    }
    NtfsSnapshotScb(a1, a2);
    v15 = *(_QWORD *)(a2 + 480);
    if ( !v15 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 68831LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 68831LL);
    }
    *(_QWORD *)(v15 + 72) = v14;
    v16 = *(_QWORD *)(a2 + 480);
    v17 = v26;
    if ( v26 < *(_QWORD *)(v16 + 64) )
    {
      *(_QWORD *)(v16 + 64) = v26;
      v17 = v26;
    }
    NtfsPreloadAllocationInternal(a1, a2, 0, v17, v14, 0LL);
    ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
    for ( i = 0; ; ++i )
    {
      v28 = i;
      if ( i >= 3 )
        break;
      LODWORD(v36[2 * i]) = -1;
    }
    v35 = v6;
    v36[1] = v6 + v10;
    v38 = a4;
    if ( !NtfsPartitionNtfsMcb(a2 + 384, (__int64)&v35) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 68874LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 68874LL);
    }
    for ( j = 0; ; ++j )
    {
      v29 = j;
      if ( j >= 3 )
        break;
      v20 = v36[2 * j];
      if ( v20 == -1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 68887LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68887LL);
      }
      if ( v20 == -2 )
      {
        if ( j != 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 68898LL);
          NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68898LL);
        }
        LODWORD(v36[2 * j]) = *(_DWORD *)(a2 + 396);
      }
    }
    if ( SLODWORD(v36[0]) >= v37 || v39 >= SLODWORD(v36[0]) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 68905LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 68905LL);
    }
    if ( !NtfsMoveMcbPartition(a2 + 384, v36[0], v37 - 1, v39) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 68918LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 68918LL);
    }
    if ( (*(_DWORD *)(v30 + 4) & 0x80000) != 0 )
      NtfsPostUsnChangeWithOverrideOption(
        a1,
        a2,
        1u,
        0,
        v26 << *(_BYTE *)(v30 + 488),
        (v11 << *(_BYTE *)(v30 + 488)) - (v26 << *(_BYTE *)(v30 + 488)),
        0LL);
    ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL);
    v31 = v14 - v26 + 1;
    memset(v34, 0, 0x58uLL);
    v27 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v34)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 68958, v21, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900010D5ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 68958LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 68958LL);
    }
    v22 = *(_QWORD *)(a2 + 168);
    v23 = *(_DWORD *)(v22 + 16);
    if ( (v23 & 2) != 0 )
    {
      v24 = 0;
    }
    else
    {
      *(_DWORD *)(v22 + 16) = v23 | 2;
      v24 = 1;
    }
    NtfsAddAttributeAllocation(a1, a2, v34, &v26, &v31, 0);
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 384), 0LL, v14, 0, 0);
    NtfsCleanupAttributeContext(v25, v34);
    if ( v24 )
      *(_DWORD *)(*(_QWORD *)(a2 + 168) + 16LL) &= ~2u;
  }
}
