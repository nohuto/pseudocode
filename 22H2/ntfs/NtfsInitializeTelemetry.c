/*
 * XREFs of NtfsInitializeTelemetry @ 0x1C02921EC
 * Callers:
 *     DriverEntry @ 0x1C0292A80 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0034840 (memset.c)
 *     TlgRegisterAggregateProvider @ 0x1C01A87F4 (TlgRegisterAggregateProvider.c)
 *     NtfsInitializeIoPerfTelemetry @ 0x1C0292308 (NtfsInitializeIoPerfTelemetry.c)
 */

__int64 __fastcall NtfsInitializeTelemetry(__int64 a1)
{
  memset(&TelemetryGlobalData, 0, 0x108uLL);
  qword_1C00948A8 = MEMORY[0xFFFFF78000000014];
  qword_1C00948B0 = MEMORY[0xFFFFF78000000014];
  qword_1C00948B8 = MEMORY[0xFFFFF78000000014];
  stru_1C0094970.Owner = 0LL;
  stru_1C0094970.Contention = 0;
  qword_1C00948C0 = MEMORY[0xFFFFF78000000320];
  qword_1C00948E0 = 36000000000LL;
  xmmword_1C00948D0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  stru_1C0094970.Count = 1;
  KeInitializeEvent(&stru_1C0094970.Event, SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    &Table,
    (PRTL_AVL_COMPARE_ROUTINE)NtfsTelemetryFailedMountDataCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsTelemetryFailedMountDataAllocate,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    0LL);
  qword_1C0094900 = 288000000000LL;
  xmmword_1C00948E8 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  NtfsInitializeIoPerfTelemetry(a1);
  return TlgRegisterAggregateProvider(&dword_1C0094078);
}
