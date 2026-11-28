/*
 * XREFs of FsLibPrepareToSendPerfData @ 0x1C010A618
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C010A880 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     FsLibCleanupPeriodicPerfData @ 0x1C010ACC4 (FsLibCleanupPeriodicPerfData.c)
 */

char __fastcall FsLibPrepareToSendPerfData(__int64 a1, POOL_TYPE a2)
{
  LARGE_INTEGER PerformanceCounter; // rbx
  PVOID PoolWithTag; // rax
  int v6; // esi
  unsigned int v7; // ebp
  unsigned int v8; // edi
  PVOID v9; // rax

  if ( byte_1C009540A )
    return 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( PerformanceCounter.QuadPart - qword_1C00953E8 < qword_1C00953D8 )
    return 0;
  PoolWithTag = ExAllocatePoolWithTag(a2, (unsigned int)qword_1C00953CC, 0x6554744Eu);
  v6 = HIDWORD(qword_1C00953C4) + qword_1C00953C4;
  v7 = (unsigned __int16)dword_1C009532C;
  qword_1C0095330 = (__int64)PoolWithTag;
  v8 = 8 * (HIDWORD(qword_1C00953C4) + qword_1C00953C4);
  qword_1C0095340 = (__int64)ExAllocatePoolWithTag(a2, v8, 0x6554744Eu);
  qword_1C0095380 = qword_1C0095340 + 8LL * (unsigned int)qword_1C00953C4;
  qword_1C0095348 = (__int64)ExAllocatePoolWithTag(a2, v8, 0x6554744Eu);
  qword_1C0095388 = qword_1C0095348 + 8LL * (unsigned int)qword_1C00953C4;
  qword_1C0095350 = (__int64)ExAllocatePoolWithTag(a2, v8, 0x6554744Eu);
  qword_1C0095390 = qword_1C0095350 + 8LL * (unsigned int)qword_1C00953C4;
  qword_1C0095358 = (__int64)ExAllocatePoolWithTag(a2, v8, 0x6554744Eu);
  qword_1C0095398 = qword_1C0095358 + 8LL * (unsigned int)qword_1C00953C4;
  qword_1C0095368 = (__int64)ExAllocatePoolWithTag(a2, (unsigned int)(2 * v6), 0x6554744Eu);
  qword_1C00953A8 = qword_1C0095368 + 2LL * (unsigned int)qword_1C00953C4;
  qword_1C0095378 = (__int64)ExAllocatePoolWithTag(a2, 4LL * v7, 0x6554744Eu);
  qword_1C00953B8 = qword_1C0095378 + 2LL * (unsigned __int16)dword_1C009532C;
  v9 = ExAllocatePoolWithTag(a2, HIDWORD(qword_1C00953CC), 0x6554744Eu);
  qword_1C0095338 = (__int64)v9;
  if ( !qword_1C0095330
    || !v9
    || !qword_1C0095340
    || !qword_1C0095348
    || !qword_1C0095350
    || !qword_1C0095358
    || !qword_1C0095368
    || !qword_1C0095378 )
  {
    FsLibCleanupPeriodicPerfData();
    return 0;
  }
  qword_1C00953E8 = PerformanceCounter.QuadPart;
  if ( PerformanceCounter.QuadPart - qword_1C00953F0 >= qword_1C00953E0 )
  {
    qword_1C00953F0 = PerformanceCounter.QuadPart;
    byte_1C00953F8 = 1;
  }
  return 1;
}
