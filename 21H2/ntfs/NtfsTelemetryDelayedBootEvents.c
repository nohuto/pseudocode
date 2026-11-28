/*
 * XREFs of NtfsTelemetryDelayedBootEvents @ 0x1C015D550
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C015CD40 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1C015D568 (NtfsTelemetryIoPerformanceDisabled.c)
 */

__int64 NtfsTelemetryDelayedBootEvents()
{
  return NtfsTelemetryIoPerformanceDisabled();
}
