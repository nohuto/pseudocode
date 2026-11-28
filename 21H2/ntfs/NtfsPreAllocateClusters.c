/*
 * XREFs of NtfsPreAllocateClusters @ 0x1C0115960
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C00CF404 (NtfsDefragFileInternal.c)
 *     NtfsAddAllocation @ 0x1C00DD1E4 (NtfsAddAllocation.c)
 *     NtfsExtendAllocationForTrim @ 0x1C01F8B7C (NtfsExtendAllocationForTrim.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAreClustersUnprotected @ 0x1C0013198 (NtfsAreClustersUnprotected.c)
 *     NtfsCheckForAvailableSpace @ 0x1C0013200 (NtfsCheckForAvailableSpace.c)
 *     NtfsAllocateDiskFullContext @ 0x1C0042FC4 (NtfsAllocateDiskFullContext.c)
 *     NtfsAddDelayedAllocation @ 0x1C0112FD4 (NtfsAddDelayedAllocation.c)
 *     NtfsRunIsClearOrSet @ 0x1C0115114 (NtfsRunIsClearOrSet.c)
 *     NtfsAllocateBitmapRun @ 0x1C011919C (NtfsAllocateBitmapRun.c)
 *     NtfsSetTPMap @ 0x1C01F9E50 (NtfsSetTPMap.c)
 */

__int64 __fastcall NtfsPreAllocateClusters(
        _QWORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 *a5,
        char a6,
        LONGLONG a7,
        __int64 a8)
{
  __int64 result; // rax
  __int64 v13; // rbx
  bool v14; // zf
  signed __int64 v15; // rbp
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r8

  result = 0LL;
  if ( a5 )
    v13 = *a5;
  else
    v13 = a4;
LABEL_3:
  v14 = (_DWORD)result == 0;
  while ( v14 )
  {
LABEL_5:
    if ( v13 < 0 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_54;
      v19 = 265833LL;
      v18 = (__int64)a1;
LABEL_53:
      NtfsStatusTraceAndDebugInternal(v18, 3221225859LL, v19);
LABEL_54:
      ExRaiseStatus(-1073741437);
    }
    v15 = v13 + a3;
    if ( v13 + a3 < a3 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_54;
      v18 = 0LL;
      v19 = 265838LL;
      goto LABEL_53;
    }
    if ( v15 > *(_QWORD *)(a2 + 5416) )
    {
      NtfsAllocateDiskFullContext((__int64)a1, v13 << *(_BYTE *)(a2 + 488));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 265844LL);
      result = 3221225599LL;
      goto LABEL_3;
    }
    v16 = (unsigned int)NtfsCheckForAvailableSpace((__int64)a1, a2, a8, v13, 0);
    if ( NtfsStatusDebugFlags
      && (_DWORD)v16
      && (_DWORD)v16 != 294
      && (unsigned int)(v16 - 298) > 1
      && (unsigned int)v16 < 0xFFFFFFED
      && (_DWORD)v16 != -1073741608
      && (_DWORD)v16 != -1073741802
      && (unsigned int)(v16 + 2147483643) > 1
      && (_DWORD)v16 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v16, 265848LL);
    }
    result = NtfsCheckForAvailableSpace((__int64)a1, a2, a8, v13, 0);
    v14 = (_DWORD)result == 0;
    if ( (int)result >= 0 )
    {
      if ( v15 >= *(_QWORD *)(a2 + 296) && v13 != a4 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v17 = 265865LL;
          goto LABEL_45;
        }
        goto LABEL_46;
      }
      if ( !NtfsAreClustersUnprotected(a2, a3, v13) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v17 = 265874LL;
LABEL_45:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225505LL, v17);
        }
LABEL_46:
        result = 3221225505LL;
        goto LABEL_3;
      }
      result = NtfsRunIsClearOrSet((__int64)a1, a2, a3, v13, 0, 0LL);
      v14 = (_DWORD)result == 0;
      if ( (int)result >= 0 )
      {
        if ( *(_QWORD *)(a2 + 8184) )
          result = NtfsSetTPMap((int)a1);
        v14 = (_DWORD)result == 0;
        if ( (int)result >= 0 )
          goto LABEL_17;
      }
    }
  }
  if ( v13 != a4 )
  {
    if ( v13 - a4 > 16 )
      v13 += (v13 - a4) / -2;
    else
      v13 = a4;
    goto LABEL_5;
  }
  if ( (int)result >= 0 )
  {
LABEL_17:
    if ( a6 )
      NtfsAddDelayedAllocation(a1, a8, a7, v13, a3);
    else
      NtfsAllocateBitmapRun((_DWORD)a1, a2, a3, v13, 0);
    if ( a5 )
      *a5 = v13;
    return 0LL;
  }
  return result;
}
