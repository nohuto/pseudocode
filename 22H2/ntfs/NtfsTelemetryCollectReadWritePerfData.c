/*
 * XREFs of NtfsTelemetryCollectReadWritePerfData @ 0x1C00144D0
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x1C0013CD0 (NtfsAsyncCachedReadCompletionCallBack.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0013EA0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 * Callees:
 *     NtfsTelemetryPostFileObjectInfo @ 0x1C0029D78 (NtfsTelemetryPostFileObjectInfo.c)
 */

signed int __fastcall NtfsTelemetryCollectReadWritePerfData(__int64 a1, _IRP *a2, __int64 a3)
{
  signed int result; // eax
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v8; // r9
  __int64 v9; // rdi
  LONGLONG v10; // rbx
  bool v11; // zf
  unsigned int v12; // r14d
  unsigned int v13; // r15d
  __int64 *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbp
  unsigned int v17; // eax
  unsigned int v18; // r11d
  unsigned int v19; // esi
  __int64 *v20; // rdx
  LONGLONG *v21; // r8
  unsigned int LockArray_high; // r10d
  unsigned int v23; // r10d
  _QWORD *v24; // rdx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  __int64 **i; // rcx
  __int64 v28; // rax

  result = IoGetIoPriorityHint(a2);
  if ( result >= 2 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v8 = *(_QWORD *)(a3 + 80);
    v9 = *((_QWORD *)a2 + 7);
    v10 = PerformanceCounter.QuadPart - v8;
    if ( !v9 )
    {
      for ( i = (__int64 **)*((_QWORD *)a2 + 1); i; v9 += v28 )
      {
        v28 = *((unsigned int *)i + 10);
        i = (__int64 **)*i;
      }
    }
    result = HIBYTE(*(_DWORD *)a3) & 0xF;
    v11 = (*(_DWORD *)a3 & 0x10000000) == 0;
    v12 = result + 12;
    if ( v11 )
      v12 = result;
    if ( v9 <= 0 || v12 >= 0x12 || v8 <= 19 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 8604));
    }
    else
    {
      v13 = 0;
      if ( v10 > *(_QWORD *)(a1 + 8616) )
        NtfsTelemetryPostFileObjectInfo(
          a1,
          (_DWORD)a2,
          1,
          (unsigned __int8)v12,
          0LL,
          v9,
          v8,
          1000 * v10 / NtfsPerformanceFrequency.QuadPart,
          0);
      v14 = *(__int64 **)(a1 + 8496);
      v15 = v14[3];
      v16 = *v14;
      v17 = 0;
      v18 = *(unsigned __int16 *)(v15 + 12);
      v19 = *(unsigned __int16 *)(v15 + 14);
      v20 = *(__int64 **)(v15 + 16);
      v21 = *(LONGLONG **)(v15 + 32);
      if ( *(_WORD *)(v15 + 12) )
      {
        while ( v9 > *v20 )
        {
          ++v17;
          ++v20;
          if ( v17 >= v18 )
            goto LABEL_13;
        }
        v18 = v17;
      }
LABEL_13:
      if ( *(_WORD *)(v15 + 14) )
      {
        while ( v10 > *v21 )
        {
          ++v13;
          ++v21;
          if ( v13 >= v19 )
            goto LABEL_16;
        }
        v19 = v13;
      }
LABEL_16:
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( NtfsNumberProcessors == 56 )
        v23 = LockArray_high % 0x38;
      else
        v23 = LockArray_high % NtfsNumberProcessors;
      v24 = (_QWORD *)(v16
                     + v23 * *(_DWORD *)(v15 + 40)
                     + 24 * (v19 + v12 * *(unsigned __int16 *)(v15 + 6) + v18 * *(unsigned __int16 *)(v15 + 8)));
      ++*v24;
      v24[2] += v9;
      v24[1] += v10;
      v25 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( NtfsNumberProcessors == 56 )
      {
        result = 56 * (v25 / 0x38);
        v26 = v25 % 0x38;
      }
      else
      {
        result = v25 / NtfsNumberProcessors;
        v26 = v25 % NtfsNumberProcessors;
      }
      if ( v23 != v26 )
        return ++dword_1C00953C0;
    }
  }
  return result;
}
