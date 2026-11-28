/*
 * XREFs of FsLibSummarizeVolumePerfDataForEventLog @ 0x1C02916E4
 * Callers:
 *     NtfsLogIoLatencySummary @ 0x1C0150214 (NtfsLogIoLatencySummary.c)
 * Callees:
 *     memset @ 0x1C0036C80 (memset.c)
 *     FsLibSummarizeVolumeIoTypeGroupPerfDataForEventLog @ 0x1C029152C (FsLibSummarizeVolumeIoTypeGroupPerfDataForEventLog.c)
 */

__int64 __fastcall FsLibSummarizeVolumePerfDataForEventLog(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        LONGLONG *a4,
        _DWORD *a5)
{
  LARGE_INTEGER PerformanceCounter; // r10
  __int64 v10; // rsi
  int v11; // edi
  size_t v12; // rbx
  unsigned int v13; // ebx
  __int64 result; // rax
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rax

  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v10 = 0LL;
  *a4 = 1000000 * (PerformanceCounter.QuadPart - *(_QWORD *)(a2 + 16)) / a3;
  *(LARGE_INTEGER *)(a2 + 16) = PerformanceCounter;
  *a5 = _InterlockedExchange((volatile __int32 *)(a2 + 116), 0);
  v11 = *(_DWORD *)(a1 + 152);
  v12 = (unsigned int)(8 * v11);
  memset(*(void **)(a1 + 80), 0, v12);
  memset(*(void **)(a1 + 88), 0, (unsigned int)v12);
  memset(*(void **)(a1 + 96), 0, (unsigned int)v12);
  memset(*(void **)(a1 + 104), 0, (unsigned int)v12);
  memset(*(void **)(a1 + 120), 0, (unsigned int)(2 * v11));
  *(_DWORD *)(a1 + 114) = 0;
  v13 = 0;
  *(_WORD *)(a1 + 112) = 0;
  result = 0LL;
  *(_WORD *)(a1 + 118) = 0;
  *(_WORD *)(a1 + 128) = 0;
  if ( *(_WORD *)(a2 + 8) )
  {
    do
    {
      FsLibSummarizeVolumeIoTypeGroupPerfDataForEventLog(
        a1,
        *(_QWORD *)a2 + 32LL * v13,
        (_WORD *)(*(_QWORD *)(a1 + 136) + 2LL * v13));
      ++v13;
    }
    while ( v13 < *(unsigned __int16 *)(a2 + 8) );
    result = *(unsigned __int16 *)(a1 + 112);
  }
  if ( (_WORD)result )
  {
    do
    {
      v15 = *(_QWORD *)(a1 + 96);
      v16 = *(_QWORD *)(v15 + 8 * v10);
      if ( v16 >= 0x225C17D04LL )
        v17 = 1000000000 * (v16 / a3);
      else
        v17 = 1000000000 * v16 / a3;
      *(_QWORD *)(v15 + 8 * v10) = v17;
      v10 = (unsigned int)(v10 + 1);
      result = *(unsigned __int16 *)(a1 + 112);
    }
    while ( (unsigned int)v10 < (unsigned int)result );
  }
  return result;
}
