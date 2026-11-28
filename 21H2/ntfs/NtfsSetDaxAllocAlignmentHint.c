/*
 * XREFs of NtfsSetDaxAllocAlignmentHint @ 0x1C0227BB0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     NtfsInitializeAlignedCachedRuns @ 0x1C004484C (NtfsInitializeAlignedCachedRuns.c)
 *     WPP_SF_qD @ 0x1C0044E00 (WPP_SF_qD.c)
 *     NtfsScanEntireBitmap @ 0x1C019B2CC (NtfsScanEntireBitmap.c)
 *     NtfsGetStorageAtomicityMode @ 0x1C020C344 (NtfsGetStorageAtomicityMode.c)
 */

__int64 __fastcall NtfsSetDaxAllocAlignmentHint(__int64 a1, unsigned __int64 a2)
{
  _DWORD *v2; // r12
  __int64 v4; // rdx
  unsigned int v5; // edi
  __int64 v6; // rdi
  int v7; // edx
  __int64 v8; // r13
  int v9; // ecx
  __int64 v10; // r8
  __int16 v11; // ax
  unsigned int v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // r8d
  int v16; // eax
  char v17; // r15
  bool v18; // cl
  char v19; // r14
  char v20; // al
  __int64 v21; // r9
  __int64 v23; // [rsp+20h] [rbp-88h]
  int v24; // [rsp+44h] [rbp-64h] BYREF
  __int64 v25; // [rsp+48h] [rbp-60h] BYREF
  _DWORD *v26; // [rsp+50h] [rbp-58h] BYREF
  __int64 v27; // [rsp+58h] [rbp-50h] BYREF
  _QWORD v28[9]; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v30; // [rsp+C0h] [rbp+18h]
  unsigned int v31; // [rsp+C0h] [rbp+18h]
  int StorageAtomicityMode; // [rsp+C0h] [rbp+18h]
  bool v33; // [rsp+C8h] [rbp+20h]

  v2 = *(_DWORD **)(a2 + 24);
  v26 = 0LL;
  v25 = 0LL;
  v27 = 0LL;
  v28[0] = 0LL;
  v33 = 0;
  v24 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_DWORD *)(v4 + 16);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v26, &v25, (__int64)&v27, (__int64)v28, 0) != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1222595LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, v25, 1222595LL);
  }
  if ( v5 < 0x10 || (*v2 & 2) != 0 && v5 < 0x14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1222606LL);
    NtfsRaiseStatusInternal(a1, -1073741789, 0, v25, 1222606LL);
  }
  v6 = v27;
  v7 = *(_DWORD *)(v27 + 496);
  if ( (v7 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1222616LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v25, 1222616LL);
  }
  if ( (v7 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1222621LL);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v25, 1222621LL);
  }
  if ( (v7 & 0x10000) != 0 )
  {
    v30 = -1073741202;
    goto LABEL_20;
  }
  if ( (v7 & 0x1000000) != 0 )
  {
    v30 = -1073741816;
LABEL_20:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v30, 1222626LL);
    NtfsRaiseStatusInternal(a1, v30, 0, v25, 1222626LL);
  }
  v8 = (__int64)v26;
  v9 = v26[120];
  if ( (v9 & v2[2]) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1222631LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, v25, 1222631LL);
  }
  if ( (v9 & v26[138]) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226660LL, 1222641LL);
    NtfsRaiseStatusInternal(a1, -1073740636, 0, v25, 1222641LL);
  }
  if ( (v26[6] & 0x40000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226673LL, 1222651LL);
    NtfsRaiseStatusInternal(a1, -1073740623, 0, v25, 1222651LL);
  }
  v10 = *(_QWORD *)(v27 + 168);
  if ( (*(_DWORD *)(*(_QWORD *)(v10 + 96) + 24LL) & 0x40000) == 0
    || (*(_DWORD *)(v10 + 4) & 0x100) != 0 && *(_DWORD *)(v10 + 8) != 2
    || (v7 & 0x20) != 0
    || (v11 = *(_WORD *)(v27 + 444), (v11 & 0x80FF) != 0)
    || (v11 & 0x4000) != 0
    || (*(_DWORD *)(v27 + 184) & 8) != 0
    || *(_DWORD *)(v27 + 240) != 128
    || *(_DWORD *)(v27 + 432) )
  {
    if ( !NtfsMapLogfileInDaxMode
      || (*(_DWORD *)(*(_QWORD *)(v27 + 176) + 24LL) & 0x40000) == 0
      || *(_DWORD *)(v10 + 8) != 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226674LL, 1222655LL);
      NtfsRaiseStatusInternal(a1, -1073740622, 0, v25, 1222655LL);
    }
  }
  v12 = v2[1];
  if ( v12 )
  {
    v13 = v26[122];
    if ( v12 < v13 || v12 - v13 > 0x1F || 1LL << v12 != 0x200000 && 1LL << v12 != 0x40000000 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1222678LL);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, v25, 1222678LL);
    }
  }
  if ( (*v2 & 2) != 0 )
  {
    v14 = v2[4];
    if ( v14 )
    {
      v15 = v26[122];
      if ( v14 < v15 || v14 - v15 > 0x1F || v14 > v12 || 1LL << v14 != 0x200000 && 1LL << v14 != 0x40000000 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1222704LL);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, v25, 1222704LL);
      }
    }
  }
  NtfsAcquireExclusiveScbEx(a1, v27, 4u);
  v16 = *(_DWORD *)(v6 + 496);
  if ( (v16 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 1222724LL);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, v25, 1222724LL);
  }
  if ( (v16 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 1222729LL);
    NtfsRaiseStatusInternal(a1, -1073741533, 0, v25, 1222729LL);
  }
  if ( (v16 & 0x10000) != 0 )
  {
    v31 = -1073741202;
    goto LABEL_77;
  }
  if ( (v16 & 0x1000000) != 0 )
  {
    v31 = -1073741816;
LABEL_77:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v31, 1222734LL);
    NtfsRaiseStatusInternal(a1, v31, 0, v25, 1222734LL);
  }
  StorageAtomicityMode = NtfsGetStorageAtomicityMode(a1, &v24);
  if ( StorageAtomicityMode < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)StorageAtomicityMode < 0xFFFFFFED
      && StorageAtomicityMode != -1073741802
      && (unsigned int)(StorageAtomicityMode + 2147483643) > 1
      && StorageAtomicityMode != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)StorageAtomicityMode, 1222747LL);
    }
    NtfsRaiseStatusInternal(a1, StorageAtomicityMode, 0, v25, 1222747LL);
  }
  if ( v24 != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226677LL, 1222752LL);
    NtfsRaiseStatusInternal(a1, -1073740619, 0, v25, 1222752LL);
  }
  if ( v2[1] )
  {
    v17 = *((_BYTE *)v2 + 4) - *(_BYTE *)(v8 + 488);
    if ( v17 )
    {
      v18 = NtfsInitializeAlignedCachedRuns(a1, v8, v17) != 0;
      v33 = v18;
      goto LABEL_95;
    }
  }
  else
  {
    v17 = 0;
  }
  v18 = 0;
LABEL_95:
  if ( (*v2 & 2) != 0 && v2[4] )
    v19 = *((_BYTE *)v2 + 16) - *(_BYTE *)(v8 + 488);
  else
    v19 = v17;
  if ( v19 )
  {
    v20 = NtfsInitializeAlignedCachedRuns(a1, v8, v19);
    v18 = v33;
    if ( v20 )
      v18 = 1;
  }
  if ( v18 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 72), 0);
    NtfsScanEntireBitmap(a1, v8, 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 168LL), 0);
  }
  if ( (*v2 & 1) != 0 )
    *(_WORD *)(v6 + 532) |= 1u;
  else
    *(_WORD *)(v6 + 532) &= ~1u;
  *(_BYTE *)(v6 + 534) = v17;
  *(_BYTE *)(v6 + 535) = v19;
  *(_QWORD *)(v6 + 536) = *((__int64 *)v2 + 1) >> *(_BYTE *)(v8 + 488);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v6 + 168), 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    LODWORD(v23) = 0;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x3Du,
      (__int64)&WPP_2865db3b0e08346dbd95e373ec8f9ca6_Traceguids,
      v6,
      v23);
  }
  LOBYTE(v21) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v21, 1);
  return 0LL;
}
