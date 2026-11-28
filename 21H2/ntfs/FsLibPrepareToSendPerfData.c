/*
 * XREFs of FsLibPrepareToSendPerfData @ 0x1C015D2F4
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C015CD40 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     FsLibCleanupPeriodicPerfData @ 0x1C015D184 (FsLibCleanupPeriodicPerfData.c)
 */

char __fastcall FsLibPrepareToSendPerfData(__int64 a1, POOL_TYPE a2)
{
  LARGE_INTEGER PerformanceCounter; // rbx
  PVOID PoolWithTag; // rax
  int v6; // esi
  unsigned int v7; // ebp
  unsigned int v8; // edi
  PVOID v9; // rax

  if ( byte_1C0096A0A )
    return 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( PerformanceCounter.QuadPart - qword_1C00969E8 < qword_1C00969D8 )
    return 0;
  PoolWithTag = ExAllocatePoolWithTag(a2, (unsigned int)qword_1C00969CC, 0x6554744Eu);
  v6 = HIDWORD(qword_1C00969C4) + qword_1C00969C4;
  v7 = (unsigned __int16)dword_1C009692C;
  qword_1C0096930 = (__int64)PoolWithTag;
  v8 = 8 * (HIDWORD(qword_1C00969C4) + qword_1C00969C4);
  qword_1C0096940 = (__int64)ExAllocatePoolWithTag(a2, v8, 0x6554744Eu);
  qword_1C0096980 = qword_1C0096940 + 8LL * (unsigned int)qword_1C00969C4;
  qword_1C0096948 = (__int64)ExAllocatePoolWithTag(a2, v8, 0x6554744Eu);
  qword_1C0096988 = qword_1C0096948 + 8LL * (unsigned int)qword_1C00969C4;
  qword_1C0096950 = (__int64)ExAllocatePoolWithTag(a2, v8, 0x6554744Eu);
  qword_1C0096990 = qword_1C0096950 + 8LL * (unsigned int)qword_1C00969C4;
  qword_1C0096958 = (__int64)ExAllocatePoolWithTag(a2, v8, 0x6554744Eu);
  qword_1C0096998 = qword_1C0096958 + 8LL * (unsigned int)qword_1C00969C4;
  qword_1C0096968 = (__int64)ExAllocatePoolWithTag(a2, (unsigned int)(2 * v6), 0x6554744Eu);
  qword_1C00969A8 = qword_1C0096968 + 2LL * (unsigned int)qword_1C00969C4;
  qword_1C0096978 = (__int64)ExAllocatePoolWithTag(a2, 4LL * v7, 0x6554744Eu);
  qword_1C00969B8 = qword_1C0096978 + 2LL * (unsigned __int16)dword_1C009692C;
  v9 = ExAllocatePoolWithTag(a2, HIDWORD(qword_1C00969CC), 0x6554744Eu);
  qword_1C0096938 = (__int64)v9;
  if ( !qword_1C0096930
    || !v9
    || !qword_1C0096940
    || !qword_1C0096948
    || !qword_1C0096950
    || !qword_1C0096958
    || !qword_1C0096968
    || !qword_1C0096978 )
  {
    FsLibCleanupPeriodicPerfData();
    return 0;
  }
  qword_1C00969E8 = PerformanceCounter.QuadPart;
  if ( PerformanceCounter.QuadPart - qword_1C00969F0 >= qword_1C00969E0 )
  {
    qword_1C00969F0 = PerformanceCounter.QuadPart;
    byte_1C00969F8 = 1;
  }
  return 1;
}
