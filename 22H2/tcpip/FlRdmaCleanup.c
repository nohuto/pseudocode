/*
 * XREFs of FlRdmaCleanup @ 0x1C01A7A60
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState @ 0x1C019B3B0 (FlpCleanupProviderState.c)
 */

__int64 FlRdmaCleanup()
{
  return FlpCleanupProviderState((__int64)&FlRdmapProviderState);
}
