/*
 * XREFs of NtfsGetAllocatedClustersCount @ 0x1C0151944
 * Callers:
 *     NtfsTelemetryVolumeInfo @ 0x1C01507A0 (NtfsTelemetryVolumeInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0005E80 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0006FD0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsExceptionFilter @ 0x1C000F7EC (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6828 (NtfsPreloadAllocationInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsGetAllocatedClustersCount(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4, __int64 *a5)
{
  __int64 v9; // r13
  __int64 v10; // rdi
  __int64 v11; // rcx
  int v12; // eax
  int v13; // edi
  int v14; // eax
  LONGLONG v15; // rax
  __int64 v16; // rsi
  __int64 v17; // r8
  int v18; // r9d
  char v20; // [rsp+50h] [rbp-118h]
  char v21; // [rsp+51h] [rbp-117h]
  char v22; // [rsp+52h] [rbp-116h]
  unsigned int v23; // [rsp+54h] [rbp-114h]
  LONGLONG v24; // [rsp+58h] [rbp-110h] BYREF
  LONGLONG v25; // [rsp+60h] [rbp-108h] BYREF
  __int64 v26; // [rsp+68h] [rbp-100h]
  LONGLONG v27; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v28; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v29; // [rsp+80h] [rbp-E8h]
  int v30[2]; // [rsp+88h] [rbp-E0h] BYREF
  __int64 v31; // [rsp+90h] [rbp-D8h]
  __int64 v32; // [rsp+98h] [rbp-D0h]
  __int64 v33; // [rsp+A0h] [rbp-C8h]
  __int64 v34; // [rsp+A8h] [rbp-C0h]
  __int64 v35; // [rsp+B0h] [rbp-B8h]
  __int64 v36; // [rsp+B8h] [rbp-B0h]
  __int64 v37; // [rsp+C0h] [rbp-A8h]
  __int64 v38; // [rsp+C8h] [rbp-A0h]
  __int64 v39[19]; // [rsp+D0h] [rbp-98h] BYREF
  ULONG v40; // [rsp+178h] [rbp+10h] BYREF
  _QWORD *v41; // [rsp+180h] [rbp+18h]
  _QWORD *v42; // [rsp+188h] [rbp+20h]

  v42 = a4;
  v41 = a3;
  v21 = 0;
  v20 = 0;
  v27 = 0LL;
  v25 = 0LL;
  v24 = 0LL;
  *(_QWORD *)v30 = 0LL;
  v40 = 0;
  v28 = 0LL;
  v9 = 0LL;
  v26 = 0LL;
  v29 = 0LL;
  memset(v39, 0, 0x58uLL);
  v22 = 0;
  v32 = *(_QWORD *)(a2 + 168);
  v34 = v32;
  v10 = *(_QWORD *)(a2 + 176);
  v33 = v10;
  v35 = v10;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v10 + 2168)) )
  {
    NtfsAcquireSharedVcb(a1, v10, 1);
    v21 = 1;
  }
  if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
  {
    v13 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 75326LL);
    goto LABEL_26;
  }
  NtfsAcquireExclusiveFcb(a1, v32, a2, 8);
  v20 = 1;
  v12 = *(_DWORD *)(a2 + 496);
  if ( (v12 & 0x10000) != 0 )
    v13 = -1073741202;
  else
    v13 = (v12 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v23 = v13;
  if ( v13 < 0 )
  {
    if ( NtfsStatusDebugFlags && (unsigned int)(v13 + 2147483643) > 1 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v13, 75341LL);
    NtfsRaiseStatusInternal(a1, v13, 0, 0, 75341LL);
  }
  v14 = *(_DWORD *)(a2 + 184);
  if ( (v14 & 0x20) == 0 )
  {
    v22 = 1;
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
            (__int64)v39) )
    {
      if ( *(_DWORD *)(a2 + 240) != 160 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 75385, v18, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A900012679LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 75385LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 75385LL);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v17 = 75393LL;
      goto LABEL_24;
    }
    NtfsUpdateScbFromAttribute(a1, a2, v39[0], v18);
    v14 = *(_DWORD *)(a2 + 184);
  }
  if ( (v14 & 8) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_25;
    v17 = 75414LL;
    goto LABEL_24;
  }
  LOBYTE(v11) = *(_BYTE *)(v33 + 488);
  v15 = (*(__int64 *)(a2 + 24) >> v11) - 1;
  if ( v15 < 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_25;
    v17 = 75430LL;
    goto LABEL_24;
  }
  NtfsPreloadAllocationInternal(a1, a2, 0, 0LL, v15, 0LL);
  v31 = a2 + 384;
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, 0LL, 0LL, (LONGLONG *)v30, &v25, &v24, &v28, &v40) )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_25:
      v13 = -1073741807;
LABEL_26:
      v23 = v13;
      goto LABEL_47;
    }
    v17 = 75464LL;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, v17);
    goto LABEL_25;
  }
  v27 = *(_QWORD *)v30 - v24;
  while ( 1 )
  {
    if ( v25 < 0 )
    {
      v16 = v26;
    }
    else
    {
      v9 += v24;
      v36 = v9;
      v16 = v26 + 1;
      v26 = v16;
      v37 = v16;
    }
    v38 = ++v29;
    if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v31, &v28, ++v40, &v27, &v25, &v24) )
    {
      v40 = 0;
      if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v31, &v28, 0xFFFFFFFF, &v27, &v25, &v24) )
        break;
    }
  }
  v40 = -1;
  if ( a3 )
    *a3 = v9;
  if ( a4 )
    *a4 = v16;
  if ( a5 )
  {
    v11 = v29;
    *a5 = v29;
  }
LABEL_47:
  if ( v20 )
    NtfsReleaseFcbEx(a1, v32, 0);
  if ( v21 )
    NtfsReleaseVcb(a1, v33);
  if ( v22 )
    NtfsCleanupAttributeContext(v11, v39);
  if ( v13 == -1073741807 )
  {
    if ( a3 )
      *a3 = 0LL;
    if ( a4 )
      *a4 = 0LL;
    if ( a5 )
      *a5 = 0LL;
  }
  if ( NtfsStatusDebugFlags && v23 && v23 != 294 && v23 - 298 > 1 && v23 + 2147483643 > 1 && v23 != 259 )
    NtfsStatusTraceAndDebugInternal(0LL, v23, 75582LL);
  return v23;
}
