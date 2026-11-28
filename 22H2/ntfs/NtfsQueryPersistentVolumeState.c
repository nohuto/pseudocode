/*
 * XREFs of NtfsQueryPersistentVolumeState @ 0x1C021C8C8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 *     NtfsGetVolumeInformation @ 0x1C01A4090 (NtfsGetVolumeInformation.c)
 */

__int64 __fastcall NtfsQueryPersistentVolumeState(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // r9
  unsigned int v7; // ecx
  unsigned int v8; // edx
  unsigned int *v9; // rbx
  unsigned int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // r14
  __int16 v14; // si
  __int16 v15; // cx
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  __int64 v30; // r9
  __int64 v31; // [rsp+48h] [rbp-50h] BYREF
  __int64 v32; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v33[8]; // [rsp+58h] [rbp-40h] BYREF
  __int16 v34; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v35; // [rsp+B0h] [rbp+18h]
  __int64 v36; // [rsp+B8h] [rbp+20h] BYREF

  v36 = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  v34 = 0;
  v4 = a2[23];
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v36, v33, (__int64)&v32, (__int64)&v31, 0);
  v7 = *(_DWORD *)(v4 + 8);
  v8 = *(_DWORD *)(v4 + 16);
  v9 = (unsigned int *)a2[3];
  if ( v5 != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1206195LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1206196LL);
    return 3221225485LL;
  }
  if ( v8 < 0x10 || v7 < 0x10 )
  {
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1206206LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1206207LL;
    goto LABEL_74;
  }
  if ( v9[2] != 1 )
  {
    v11 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 1206212LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741637, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1206213LL;
LABEL_74:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  if ( (*(_WORD *)(v31 + 104) & 0x200) == 0 )
  {
    v11 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1206222LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1206223LL;
    goto LABEL_74;
  }
  v13 = v36;
  NtfsAcquireSharedVcb(a1, v36, 1);
  if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
  {
    if ( (v9[1] & 0x1D7F) != 0 )
    {
      v14 = v9[1];
      *(_OWORD *)v9 = 0LL;
      NtfsGetVolumeInformation(a1, v13, 0LL, &v34);
      v15 = v34;
      if ( (v14 & 1) != 0 )
      {
        v16 = *v9;
        if ( (v34 & 0x80u) == 0 )
          v17 = v16 & 0xFFFFFFFE;
        else
          v17 = v16 | 1;
        *v9 = v17;
      }
      if ( (v14 & 2) != 0 )
      {
        v18 = *v9;
        if ( (v15 & 0x800) != 0 )
          v19 = v18 | 2;
        else
          v19 = v18 & 0xFFFFFFFD;
        *v9 = v19;
      }
      if ( (v14 & 0x10) != 0 )
      {
        v20 = *v9;
        if ( (v15 & 0x2000) != 0 )
          v21 = v20 | 0x10;
        else
          v21 = v20 & 0xFFFFFFEF;
        *v9 = v21;
      }
      if ( (v14 & 0x100) != 0 )
      {
        v22 = *v9;
        if ( (v15 & 0x400) != 0 )
          v23 = v22 | 0x100;
        else
          v23 = v22 & 0xFFFFFEFF;
        *v9 = v23;
      }
      if ( (v14 & 0x400) != 0 )
      {
        v24 = *v9;
        if ( (v15 & 0x4000) != 0 )
          v25 = v24 | 0x400;
        else
          v25 = v24 & 0xFFFFFBFF;
        *v9 = v25;
      }
      if ( (v14 & 0x800) != 0 )
      {
        v26 = *v9;
        if ( v15 >= 0 )
          v27 = v26 & 0xFFFFF7FF;
        else
          v27 = v26 | 0x800;
        *v9 = v27;
      }
      if ( (v14 & 0x1000) != 0 )
      {
        v28 = *v9;
        if ( (v15 & 1) != 0 )
          v29 = v28 | 0x1000;
        else
          v29 = v28 & 0xFFFFEFFF;
        *v9 = v29;
      }
      a2[7] = 16LL;
      v35 = 0;
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1206250LL);
      v35 = -1073741811;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1206237LL);
    v35 = -1073741202;
  }
  NtfsReleaseVcb(a1, v36);
  if ( NtfsStatusDebugFlags && v35 )
    NtfsStatusTraceAndDebugInternal(a1, v35, 1206365LL);
  LOBYTE(v30) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v35, v30, (v35 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v35 )
    NtfsStatusTraceAndDebugInternal(0LL, v35, 1206367LL);
  return v35;
}
