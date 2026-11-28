/*
 * XREFs of NtfsSendTrimRequestToStorage @ 0x1C0149DB8
 * Callers:
 *     NtfsFileLevelTrim @ 0x1C0148988 (NtfsFileLevelTrim.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C00218B0 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsAcquireRange @ 0x1C002603C (NtfsAcquireRange.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C0144CAC (NtfsDeviceIoControlAsync3.c)
 */

__int64 __fastcall NtfsSendTrimRequestToStorage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        LARGE_INTEGER *a5,
        _DWORD *a6,
        __int64 a7,
        unsigned int *Src,
        char a9)
{
  _DWORD *v9; // rbp
  __int64 v13; // r11
  __int64 v14; // rbx
  int v15; // eax
  LARGE_INTEGER *v16; // rbx
  __int64 v17; // rsi
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // r9
  unsigned int v22; // ebx
  __int64 v24; // r8
  __int64 v25; // [rsp+40h] [rbp-48h]
  PVOID v26; // [rsp+48h] [rbp-40h]

  v9 = 0LL;
  v13 = *a4 + *(unsigned int *)(*a4 + 20);
  v14 = (unsigned int)*a6;
  v15 = 16 * v14;
  v16 = (LARGE_INTEGER *)(v13 + 16 * v14);
  *(_DWORD *)(*a4 + 24) = v15;
  if ( Src )
  {
    v9 = (_DWORD *)(v13 + *(unsigned int *)(*a4 + 24) + 16LL);
    memmove(v9, Src, 32LL * Src[4] + 24);
    if ( a9 )
    {
      v24 = 8LL * (unsigned int)(v9[4] - 1);
      NtfsAcquireRange(a1, a3, *(_QWORD *)&v9[v24 + 10], *(_QWORD *)&v9[v24 + 12], 52, (__int64)(Src + 6));
      Src[4] = 1;
    }
    else
    {
      Src[4] = 0;
    }
  }
  v17 = a7;
  _InterlockedIncrement((volatile signed __int32 *)(a7 + 48));
  v16[1] = *a5;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v19 = a7;
  *v16 = PerformanceCounter;
  if ( Src )
    v19 = (__int64)v9;
  LODWORD(v26) = 3;
  LODWORD(v25) = 0;
  v20 = NtfsDeviceIoControlAsync3(
          a1,
          *(_QWORD *)(a2 + 224),
          a2,
          a2,
          (__int64)NtfsAsyncFileLevelTrimCompletionRoutine,
          v19,
          *a4,
          *(_DWORD *)(*a4 + 20) + *(_DWORD *)(*a4 + 24),
          v25,
          v26,
          0LL,
          0LL);
  v22 = v20;
  if ( v20 < 0 )
  {
    if ( *(int *)(a7 + 56) >= 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v20 < 0xFFFFFFED
        && v20 != -1073741802
        && (unsigned int)(v20 + 2147483643) > 1
        && v20 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v20, 1207555LL);
      }
      *(_DWORD *)(a7 + 56) = v22;
    }
    if ( Src )
      v17 = (__int64)v9;
    NtfsAsyncFileLevelTrimCompletionRoutine(0LL, 0LL, v17, v21);
  }
  else
  {
    *a4 = 0LL;
    *a6 = 0;
    a5->QuadPart = 0LL;
  }
  if ( NtfsStatusDebugFlags
    && v22
    && v22 != 294
    && v22 - 298 > 1
    && v22 < 0xFFFFFFED
    && v22 != -1073741608
    && v22 != -1073741802
    && v22 + 2147483643 > 1
    && v22 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v22, 1207585LL);
  }
  return v22;
}
