/*
 * XREFs of NtfsSetReparsePoint @ 0x1C023B350
 * Callers:
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000BF10 (NtfsAcquireFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 *     NtfsSetReparsePointInternal @ 0x1C023BB78 (NtfsSetReparsePointInternal.c)
 */

__int64 __fastcall NtfsSetReparsePoint(__int64 a1, unsigned __int64 a2)
{
  char v4; // r15
  __int64 v5; // r13
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rbx
  unsigned int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r14
  ULONG BufferLength; // r12d
  BOOL v14; // [rsp+20h] [rbp-88h]
  int v15[2]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v16[9]; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v17; // [rsp+B8h] [rbp+10h]
  __int64 v18; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v19; // [rsp+C8h] [rbp+20h] BYREF

  v18 = 0LL;
  v16[0] = 0LL;
  v19 = 0LL;
  *(_QWORD *)v15 = 0LL;
  v4 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v18, v16, (__int64)&v19, (__int64)v15, 1)
     - 2 > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4128968LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v7 = 4128974LL;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, v7);
LABEL_34:
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    return 3221225485LL;
  }
  v8 = *(_QWORD *)v15;
  if ( *(_QWORD *)v15 && (*(_DWORD *)(*(_QWORD *)v15 + 4LL) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4128986LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4128987LL);
    return 3221225485LL;
  }
  if ( (*(_WORD *)(*(_QWORD *)v15 + 104LL) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v5 + 48) + 75LL) )
  {
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4129012LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_20;
    v11 = 4129018LL;
LABEL_19:
    NtfsStatusTraceAndDebugInternal(a1, v10, v11);
LABEL_20:
    v14 = 0;
    goto LABEL_21;
  }
  v12 = v18;
  if ( (*(_DWORD *)(v18 + 4) & 0x2000000) != 0 )
  {
    v10 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4129033LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_20;
    v11 = 4129034LL;
    goto LABEL_19;
  }
  BufferLength = *(_DWORD *)(v5 + 16);
  if ( *(_DWORD *)(v5 + 8) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4129055LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v7 = 4129061LL;
    goto LABEL_33;
  }
  if ( *(_QWORD *)(a2 + 24) )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( !*(_QWORD *)(v8 + 80) || (NtfsAcquireSharedVcb(a1, v12, 1), v4 = 1, (*(_DWORD *)(v12 + 4) & 1) != 0) )
    {
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      NtfsAcquireFcbWithPaging(a1, v16[0], v19, 0);
      v10 = NtfsSetReparsePointInternal(a1, a2, v19, v8, 0LL, 0LL, 0, BufferLength, *(PREPARSE_DATA_BUFFER *)(a2 + 24));
      v17 = v10;
    }
    else
    {
      v10 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4129106LL);
      v17 = -1073741202;
      v12 = v18;
      v4 = 1;
    }
    if ( v4 )
      NtfsReleaseVcb(a1, v12);
    if ( v10 == 259 )
      return v10;
    v10 = v17;
    if ( NtfsStatusDebugFlags
      && v17 != 294
      && v17
      && v17 - 298 > 1
      && v17 < 0xFFFFFFED
      && v17 != -1073741802
      && v17 + 2147483643 > 1
      && v17 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v17, 4129147LL);
    }
    v14 = (v17 & 0x80000000) == 0;
  }
  else
  {
    v10 = -1073741306;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225990LL, 4129075LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225990LL, 4129081LL);
    v14 = 0;
  }
LABEL_21:
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, v10, v6, v14);
  return v10;
}
