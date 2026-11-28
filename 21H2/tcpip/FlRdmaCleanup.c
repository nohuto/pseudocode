/*
 * XREFs of FlRdmaCleanup @ 0x1C01A9500
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState @ 0x1C019CE50 (FlpCleanupProviderState.c)
 */

__int64 FlRdmaCleanup()
{
  return FlpCleanupProviderState((__int64)&FlRdmapProviderState);
}
