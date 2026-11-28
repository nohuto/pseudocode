/*
 * XREFs of NtfsReadFileUsnData @ 0x1C00FBC88
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004ED74 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsReadUsnWorker @ 0x1C00FBEF0 (NtfsReadUsnWorker.c)
 */

__int64 __fastcall NtfsReadFileUsnData(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  unsigned __int16 v7; // cx
  __int64 v8; // r13
  __int64 v9; // rdi
  __int64 v10; // r15
  __int64 v11; // rdi
  int v12; // eax
  unsigned int v13; // r8d
  volatile void *v14; // rcx
  int v15; // edi
  __int64 v16; // r9
  unsigned int v17; // edi
  bool v18; // sf
  __int64 v20; // r8
  unsigned __int16 *v21; // rdx
  unsigned __int16 v22; // dx
  unsigned int v23; // [rsp+30h] [rbp-98h]
  int UsnWorker; // [rsp+30h] [rbp-98h]
  __int16 v25; // [rsp+34h] [rbp-94h]
  int v26[2]; // [rsp+40h] [rbp-88h]
  __int64 v27; // [rsp+E0h] [rbp+18h]

  v6 = 0;
  v23 = 0;
  v26[0] = 0;
  v7 = 2;
  v25 = 2;
  *(_DWORD *)(a1 + 12) |= 1u;
  v8 = *(_QWORD *)(a2 + 184);
  v9 = *(_QWORD *)(v8 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v9 + 32);
    v27 = v11;
    *(_QWORD *)v26 = *(_QWORD *)(v10 + 168);
    if ( !v11 )
    {
LABEL_30:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1191222LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v20 = 1191223LL;
LABEL_71:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v20);
      return 3221225485LL;
    }
    v12 = *(unsigned __int8 *)(v11 + 88);
  }
  else
  {
    v11 = 0LL;
    v27 = 0LL;
    v12 = 1;
  }
  if ( (unsigned int)(v12 - 2) > 1 )
    goto LABEL_30;
  if ( *(_DWORD *)(v8 + 16) < 4u )
    goto LABEL_6;
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(*(volatile void **)(v8 + 32), *(unsigned int *)(v8 + 16), 4u);
    v21 = *(unsigned __int16 **)(v8 + 32);
  }
  else
  {
    v21 = *(unsigned __int16 **)(v8 + 32);
    if ( v21 != (unsigned __int16 *)(((unsigned __int64)v21 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1191248LL);
      v23 = -1073741592;
      goto LABEL_40;
    }
  }
  v7 = v21[1];
  v25 = v7;
  v22 = *v21;
  if ( v22 > v7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1191263LL);
    v23 = -1073741811;
LABEL_40:
    v7 = v25;
    v11 = v27;
    goto LABEL_52;
  }
  if ( v22 > 3u || v7 < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1191273LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1191274LL);
    return 3221225485LL;
  }
LABEL_52:
  if ( (v23 & 0x80000000) == 0 )
  {
LABEL_6:
    v13 = *(_DWORD *)(v8 + 8);
    if ( v13 < 0x40 || v7 >= 3u && v13 < 0x50 )
    {
      v17 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1191297LL);
      LOBYTE(a4) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a4, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1191298LL);
      return v17;
    }
    if ( !v11 || (*(_DWORD *)(v11 + 4) & 0x2000) == 0 )
    {
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v10 + 168), v10, 0);
      if ( (*(_DWORD *)(v10 + 496) & 0x10000) != 0 )
      {
        v15 = -1073741202;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1191335LL);
        UsnWorker = -1073741202;
LABEL_22:
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 168), 0);
        if ( v15 >= 0 )
          *(_QWORD *)(a2 + 56) = 0LL;
        v17 = UsnWorker;
        if ( NtfsStatusDebugFlags )
        {
          v18 = UsnWorker < 0;
          if ( !UsnWorker )
          {
LABEL_26:
            LOBYTE(v6) = !v18;
            LOBYTE(v16) = 1;
            NtfsExtendedCompleteRequestInternal(a1, a2, UsnWorker, v16, v6);
            return v17;
          }
          if ( UsnWorker != 294
            && (unsigned int)(UsnWorker - 298) > 1
            && (unsigned int)UsnWorker < 0xFFFFFFED
            && UsnWorker != -1073741608
            && UsnWorker != -1073741802
            && (unsigned int)(UsnWorker + 2147483643) > 1
            && UsnWorker != 259 )
          {
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)UsnWorker, 1191393LL);
          }
        }
        v18 = UsnWorker < 0;
        goto LABEL_26;
      }
      v14 = *(volatile void **)(a2 + 112);
      if ( *(_BYTE *)(a2 + 64) )
      {
        ProbeForWrite(v14, *(unsigned int *)(v8 + 8), 4u);
      }
      else if ( v14 != (volatile void *)(((unsigned __int64)v14 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1191361LL);
        UsnWorker = -1073741592;
        goto LABEL_18;
      }
      UsnWorker = NtfsReadUsnWorker(a1, v26[0]);
LABEL_18:
      v15 = UsnWorker;
      goto LABEL_22;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1191309LL);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v20 = 1191310LL;
    goto LABEL_71;
  }
  if ( NtfsStatusDebugFlags && ((v23 - 294) & 0xFFFFFFFA) != 0 && v23 + 2147483643 > 1 )
    NtfsStatusTraceAndDebugInternal(a1, v23, 1191284LL);
  LOBYTE(a4) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v23, a4, 0);
  if ( NtfsStatusDebugFlags && ((v23 - 294) & 0xFFFFFFFA) != 0 && v23 + 2147483643 > 1 )
    NtfsStatusTraceAndDebugInternal(0LL, v23, 1191285LL);
  return v23;
}
