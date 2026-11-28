/*
 * XREFs of FsLibInitializeTelemetryTimestamps @ 0x1C019F4CC
 * Callers:
 *     NtfsInitializePerVolumeTelemetry @ 0x1C019F21C (NtfsInitializePerVolumeTelemetry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibInitializeTelemetryTimestamps(__int64 a1, __int64 a2, __int64 a3)
{
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 result; // rax

  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 48) = 1;
  KeInitializeEvent((PRKEVENT)(a1 + 72), SynchronizationEvent, 0);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  *(LARGE_INTEGER *)(a1 + 24) = PerformanceCounter;
  *(LARGE_INTEGER *)(a1 + 16) = PerformanceCounter;
  *(LARGE_INTEGER *)(a1 + 32) = PerformanceCounter;
  *(_QWORD *)(a1 + 40) = KeQueryUnbiasedInterruptTime();
  result = 30 * a3;
  *(_QWORD *)(a1 + 120) = 30 * a3;
  *(_BYTE *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 128) = 30000LL;
  return result;
}
