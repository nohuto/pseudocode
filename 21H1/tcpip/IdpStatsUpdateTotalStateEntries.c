/*
 * XREFs of IdpStatsUpdateTotalStateEntries @ 0x1C0253590
 * Callers:
 *     IdpCreateStateEntry @ 0x1C01883A4 (IdpCreateStateEntry.c)
 * Callees:
 *     <none>
 */

void IdpStatsUpdateTotalStateEntries()
{
  _InterlockedIncrement64(&gIdpStats);
}
