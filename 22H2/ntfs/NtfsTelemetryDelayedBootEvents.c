/*
 * XREFs of NtfsTelemetryDelayedBootEvents @ 0x1C015FD74
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C010A880 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C015FD8C (NtfsTelemetryIoPerformanceDisabled.c)
 */

__int64 NtfsTelemetryDelayedBootEvents()
{
  return NtfsTelemetryIoPerformanceDisabled();
}
