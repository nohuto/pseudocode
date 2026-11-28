/*
 * XREFs of Fl6tCleanup @ 0x1C01A6650
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState @ 0x1C019B3B0 (FlpCleanupProviderState.c)
 */

__int64 Fl6tCleanup()
{
  if ( Fl6tpDlAddressBlockPool )
    FsbDestroyPool(Fl6tpDlAddressBlockPool);
  return FlpCleanupProviderState((__int64)&Fl6tpProviderState);
}
