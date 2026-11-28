/*
 * XREFs of FsLibSummarizeVolumePerfData @ 0x1C01502C0
 * Callers:
 *     NtfsTelemetrySendVolumePerfData @ 0x1C014FAB8 (NtfsTelemetrySendVolumePerfData.c)
 * Callees:
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     FsLibSummarizeVolumeIoTypeGroupPerfData @ 0x1C0150590 (FsLibSummarizeVolumeIoTypeGroupPerfData.c)
 */

char *__fastcall FsLibSummarizeVolumePerfData(
        char **a1,
        __int64 *a2,
        int a3,
        __int64 a4,
        char *a5,
        __int64 *a6,
        _DWORD *a7,
        __int32 *a8)
{
  char *v9; // rsi
  _DWORD *v11; // rax
  unsigned int v13; // edi
  char v14; // r13
  __int32 v15; // r8d
  __int64 v16; // rdx
  __int64 v17; // rbx
  LARGE_INTEGER PerformanceCounter; // rbx
  ULONGLONG UnbiasedInterruptTime; // rsi
  __int64 v20; // rax
  __int64 v21; // rbp
  signed __int64 v22; // rdi
  __int64 v23; // r8
  int v24; // edi
  size_t v25; // rbx
  char *v26; // rsi
  unsigned int v27; // edi
  __int16 v28; // ax
  __int64 v29; // rdx
  __int64 v30; // rbx
  unsigned int v31; // ecx
  __int64 v32; // r10
  char *v33; // r9
  __int64 v34; // rax
  __int64 v35; // rax
  char *result; // rax
  unsigned int v37; // [rsp+70h] [rbp+8h]
  int v38; // [rsp+80h] [rbp+18h] BYREF
  __int64 v39; // [rsp+88h] [rbp+20h]

  v39 = a4;
  v38 = a3;
  v9 = *a1;
  v37 = NtfsNumberProcessors;
  v11 = a7;
  LOBYTE(v38) = 0;
  v13 = 0;
  v14 = 1;
  *v11 = _InterlockedExchange((volatile __int32 *)a1 + 36, 0);
  v15 = _InterlockedExchange((volatile __int32 *)a2 + 27, 0);
  *a8 = v15;
  if ( *((_WORD *)a2 + 4) )
  {
    v16 = *a2;
    do
    {
      v17 = 32LL * v13;
      memmove(v9, *(const void **)(v17 + v16), *(unsigned int *)(*(_QWORD *)(v17 + v16 + 24) + 44LL));
      v16 = *a2;
      ++v13;
      v9 += *(unsigned int *)(*(_QWORD *)(v17 + *a2 + 24) + 44LL);
    }
    while ( v13 < *((unsigned __int16 *)a2 + 4) );
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v20 = 1000000 * (PerformanceCounter.QuadPart - a2[4]) / a4;
  *a6 = v20;
  v21 = v20;
  v22 = (UnbiasedInterruptTime - a2[5]) / 0xA;
  ExAcquireFastMutex((PFAST_MUTEX)(a2 + 6));
  a2[4] = PerformanceCounter.QuadPart;
  a2[5] = UnbiasedInterruptTime;
  v23 = v21 - v22;
  if ( v21 <= v22 )
    v23 = v22 - v21;
  *((_BYTE *)a2 + 104) = v23 > v21 / 10;
  ExReleaseFastMutex((PFAST_MUTEX)(a2 + 6));
  v24 = *((_DWORD *)a1 + 37);
  v25 = (unsigned int)(8 * v24);
  memset(a1[2], 0, v25);
  memset(a1[3], 0, (unsigned int)v25);
  memset(a1[4], 0, (unsigned int)v25);
  memset(a1[5], 0, (unsigned int)v25);
  memset(a1[7], 0, (unsigned int)(2 * v24));
  v26 = *a1;
  *(_DWORD *)((char *)a1 + 50) = 0;
  v27 = 0;
  *((_WORD *)a1 + 24) = 0;
  v28 = 0;
  *((_WORD *)a1 + 27) = 0;
  *((_WORD *)a1 + 32) = 0;
  if ( *((_WORD *)a2 + 4) )
  {
    v29 = *a2;
    do
    {
      v30 = 32LL * v27;
      FsLibSummarizeVolumeIoTypeGroupPerfData(a1, v26, v30 + v29, v37, &v38, &a1[9][2 * v27]);
      v29 = *a2;
      ++v27;
      v26 += *(unsigned int *)(*(_QWORD *)(v30 + *a2 + 24) + 44LL);
    }
    while ( v27 < *((unsigned __int16 *)a2 + 4) );
    v28 = *((_WORD *)a1 + 24);
  }
  v31 = 0;
  if ( v28 )
  {
    v32 = v39;
    do
    {
      v33 = a1[4];
      v34 = *(_QWORD *)&v33[8 * v31];
      if ( v34 >= 0x225C17D04LL )
        v35 = 1000000000 * (v34 / v32);
      else
        v35 = 1000000000 * v34 / v32;
      *(_QWORD *)&v33[8 * v31++] = v35;
    }
    while ( v31 < *((unsigned __int16 *)a1 + 24) );
  }
  if ( !(_BYTE)v38 || *((_BYTE *)a2 + 104) )
    v14 = 0;
  result = a5;
  *a5 = v14;
  return result;
}
