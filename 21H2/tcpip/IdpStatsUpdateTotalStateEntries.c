/*
 * XREFs of IdpStatsUpdateTotalStateEntries @ 0x1C0254590
 * Callers:
 *     IdpCreateStateEntry @ 0x1C0188474 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void IdpStatsUpdateTotalStateEntries()
{
  _InterlockedIncrement64(&gIdpStats);
}
