/*
 * XREFs of NtfsLookupStreamFromCluster @ 0x1C021BEE0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     RtlULongAdd @ 0x1C000ADD0 (RtlULongAdd.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     Feature_3735450939__private_IsEnabledDeviceUsage @ 0x1C00353B8 (Feature_3735450939__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsIterateMft @ 0x1C00CEB88 (NtfsIterateMft.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsLookupStreamFromCluster(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r13
  ULONG *v5; // rsi
  __int64 v6; // r9
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  ULONG *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r15
  int v12; // ecx
  unsigned int v13; // r8d
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // r9
  PVOID *i; // r15
  ULONG v19; // r12d
  __int64 v20; // rax
  _QWORD *v21; // rbx
  PVOID v22; // rsi
  void *v23; // rcx
  __int64 v24; // rdx
  _QWORD *v25; // rax
  unsigned int v26; // ebx
  unsigned int v28; // [rsp+44h] [rbp-74h]
  _QWORD v29[2]; // [rsp+48h] [rbp-70h] BYREF
  __int64 v30; // [rsp+58h] [rbp-60h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-58h] BYREF
  __int128 v32; // [rsp+70h] [rbp-48h]
  char v33; // [rsp+C8h] [rbp+10h]
  __int64 v34; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v35; // [rsp+D8h] [rbp+20h] BYREF

  *(_OWORD *)P = 0LL;
  v32 = 0LL;
  v4 = a2[23];
  v35 = 0LL;
  v29[0] = 0LL;
  v34 = 0LL;
  v5 = 0LL;
  v33 = 0;
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v35, &v30, (__int64)v29, (__int64)&v34, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201461LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 1201462LL;
LABEL_83:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v7);
    return 3221225485LL;
  }
  if ( v34 && (*(_WORD *)(v34 + 104) & 0x200) != 0 )
  {
    v8 = *(unsigned int *)(v4 + 16);
    if ( (unsigned int)v8 < 0x10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201483LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1201484LL;
      goto LABEL_83;
    }
    if ( *(_DWORD *)(v4 + 8) < 0xCu )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201489LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1201490LL;
      goto LABEL_83;
    }
    v9 = (ULONG *)a2[3];
    if ( *v9 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201502LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1201503LL;
      goto LABEL_83;
    }
    v10 = v9[1] - 1;
    if ( (unsigned int)v10 > 0x1FFFFFFB || v8 < 8 * v10 + 16 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201520LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v6, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1201521LL;
      goto LABEL_83;
    }
    v11 = v35;
    NtfsAcquireSharedVcb(a1, v35, 1);
    v12 = 0;
    v13 = v9[1];
    if ( v13 )
    {
      while ( 1 )
      {
        v14 = *(_QWORD *)&v9[2 * v12 + 2];
        if ( v14 < 0 || v14 >= *(_QWORD *)(v11 + 296) )
          break;
        if ( ++v12 >= v13 )
          goto LABEL_29;
      }
      NtfsReleaseVcb(a1, v11);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201535LL);
      LOBYTE(v17) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v17, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v7 = 1201536LL;
      goto LABEL_83;
    }
LABEL_29:
    NtfsReleaseVcb(a1, v11);
    *((_QWORD *)&v32 + 1) = v9;
    *(_QWORD *)&v32 = &P[1];
    P[1] = &P[1];
    v15 = NtfsIterateMft(
            a1,
            v11,
            P,
            1LL,
            (__int64 (__fastcall *)(__int64, volatile signed __int32 *, __int64))NtfsLookupLcnWorker,
            (__int64)P);
    if ( v15 == -1073741807 )
      v15 = 0;
    v28 = v15;
    if ( v15 >= 0 )
    {
      if ( P[1] == &P[1] )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225487LL, 1201580LL);
        v28 = -1073741809;
        goto LABEL_60;
      }
      memset(v9, 0, *(unsigned int *)(v4 + 8));
      *(_QWORD *)v9 = 16LL;
      v9[2] = 16;
      a2[7] = 16LL;
      for ( i = (PVOID *)P[1]; ; i = (PVOID *)*i )
      {
        if ( i == &P[1] )
        {
          if ( v5 )
            *v5 = 0;
          if ( v33 || (v20 = v9[2], (unsigned int)v20 > *(_DWORD *)(v4 + 8)) )
          {
            v28 = -2147483643;
            v20 = *(unsigned int *)(v4 + 8);
          }
          a2[7] = v20;
          break;
        }
        v19 = (*((unsigned __int16 *)i + 16) + 39) & 0xFFFFFFF8;
        ++v9[1];
        if ( (unsigned int)Feature_3735450939__private_IsEnabledDeviceUsage() )
        {
          if ( v33 )
            continue;
          if ( RtlULongAdd(v9[2], v19, v9 + 2) )
          {
            LOBYTE(v16) = 1;
            v33 = 1;
          }
        }
        else
        {
          v9[2] += v19;
          LOBYTE(v16) = v33;
        }
        if ( !(_BYTE)v16 && v9[2] <= *(_DWORD *)(v4 + 8) )
        {
          if ( v5 )
            v5 = (ULONG *)((char *)v5 + *v5);
          else
            v5 = (ULONG *)((char *)v9 + *v9);
          v29[1] = v5;
          *v5 = v19;
          v5[1] = *((_DWORD *)i + 6);
          *((_QWORD *)v5 + 1) = 0LL;
          *((_QWORD *)v5 + 2) = i[2];
          memmove(v5 + 6, i[5], *((unsigned __int16 *)i + 16));
          *((_WORD *)v5 + ((unsigned __int64)*((unsigned __int16 *)i + 16) >> 1) + 12) = 0;
        }
      }
    }
LABEL_60:
    v21 = P[1];
    if ( P[1] != &P[1] )
    {
      v22 = P[1];
      do
      {
        v23 = (void *)*((_QWORD *)P[1] + 5);
        if ( v23 )
          ExFreePoolWithTag(v23, 0);
        v24 = *v21;
        v25 = (_QWORD *)v21[1];
        if ( *(_QWORD **)(*v21 + 8LL) != v21 || (_QWORD *)*v25 != v21 )
          __fastfail(3u);
        *v25 = v24;
        *(_QWORD *)(v24 + 8) = v25;
        ExFreePoolWithTag(v22, 0);
        v21 = P[1];
        v22 = P[1];
      }
      while ( P[1] != &P[1] );
    }
    v26 = v28;
    if ( NtfsStatusDebugFlags
      && v28
      && v28 != 294
      && v28 - 298 > 1
      && v28 < 0xFFFFFFED
      && v28 != -1073741802
      && v28 + 2147483643 > 1
      && v28 != 259
      && v28 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v28, 1201705LL);
    }
    LOBYTE(v16) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v28, v16, (v28 & 0x80000000) == 0);
  }
  else
  {
    v26 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1201471LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741790, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1201472LL);
  }
  return v26;
}
