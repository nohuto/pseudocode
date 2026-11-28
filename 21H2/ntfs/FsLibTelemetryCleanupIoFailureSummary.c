/*
 * XREFs of FsLibTelemetryCleanupIoFailureSummary @ 0x1C0154A50
 * Callers:
 *     NtfsTelemetryPeriodicVolume @ 0x1C0151FCC (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1C0258BD8 (NtfsTelemetryPeriodicDeleteFileSummary.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x1C0258DF0 (NtfsTelemetryPeriodicIoFailureSummary.c)
 * Callees:
 *     <none>
 */

void __fastcall FsLibTelemetryCleanupIoFailureSummary(volatile __int64 *a1)
{
  void *v1; // rax

  v1 = (void *)_InterlockedExchange64(a1, 0LL);
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
}
