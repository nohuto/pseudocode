/*
 * XREFs of NtfsInitializeTelemetry @ 0x1C02971EC
 * Callers:
 *     DriverEntry @ 0x1C0297A80 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0036C80 (memset.c)
 *     TlgRegisterAggregateProvider @ 0x1C01B2E54 (TlgRegisterAggregateProvider.c)
 *     NtfsInitializeIoPerfTelemetry @ 0x1C0297308 (NtfsInitializeIoPerfTelemetry.c)
 */

__int64 __fastcall NtfsInitializeTelemetry(__int64 a1)
{
  memset(&TelemetryGlobalData, 0, 0x108uLL);
  qword_1C0096EA8 = MEMORY[0xFFFFF78000000014];
  qword_1C0096EB0 = MEMORY[0xFFFFF78000000014];
  qword_1C0096EB8 = MEMORY[0xFFFFF78000000014];
  stru_1C0096F70.Owner = 0LL;
  stru_1C0096F70.Contention = 0;
  qword_1C0096EC0 = MEMORY[0xFFFFF78000000320];
  qword_1C0096EE0 = 36000000000LL;
  xmmword_1C0096ED0 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  stru_1C0096F70.Count = 1;
  KeInitializeEvent(&stru_1C0096F70.Event, SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    &Table,
    (PRTL_AVL_COMPARE_ROUTINE)NtfsTelemetryFailedMountDataCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsTelemetryFailedMountDataAllocate,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    0LL);
  qword_1C0096F00 = 288000000000LL;
  xmmword_1C0096EE8 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  NtfsInitializeIoPerfTelemetry(a1);
  return TlgRegisterAggregateProvider(&dword_1C0096078);
}
