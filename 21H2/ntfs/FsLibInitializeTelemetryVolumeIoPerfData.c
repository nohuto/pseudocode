/*
 * XREFs of FsLibInitializeTelemetryVolumeIoPerfData @ 0x1C019F554
 * Callers:
 *     NtfsInitializePerVolumeTelemetry @ 0x1C019F21C (NtfsInitializePerVolumeTelemetry.c)
 * Callees:
 *     memset @ 0x1C0036C80 (memset.c)
 *     FsLibCleanupTelemetryVolumeIoPerfData @ 0x1C01769EC (FsLibCleanupTelemetryVolumeIoPerfData.c)
 *     FsLibInitializeTelemetryPerfData @ 0x1C019F630 (FsLibInitializeTelemetryPerfData.c)
 */

char __fastcall FsLibInitializeTelemetryVolumeIoPerfData(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned int a5)
{
  int v6; // esi
  __int64 v7; // rdi
  SIZE_T v9; // rdi
  PVOID PoolWithTag; // rax
  __int64 v11; // r8
  unsigned __int16 v12; // di

  v6 = a3;
  v7 = *(unsigned __int16 *)(a1 + 12);
  *(_WORD *)(a2 + 8) = *(_WORD *)(a1 + 12);
  *(_WORD *)(a2 + 10) = a3;
  v9 = 32 * v7;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, v9, 0x6554744Eu);
  *(_QWORD *)a2 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v9);
    v12 = 0;
    if ( !*(_WORD *)(a2 + 8) )
      return 1;
    while ( (unsigned __int8)FsLibInitializeTelemetryPerfData(
                               *(_QWORD *)a2 + 32LL * v12,
                               *(_QWORD *)a1 + 80LL * (v6 * *(unsigned __int16 *)(a1 + 12) + v12),
                               v11,
                               a5) )
    {
      if ( ++v12 >= *(_WORD *)(a2 + 8) )
        return 1;
    }
  }
  FsLibCleanupTelemetryVolumeIoPerfData(a2);
  return 0;
}
