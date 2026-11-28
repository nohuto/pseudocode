/*
 * XREFs of Fl4tCleanup @ 0x1C01A7D40
 * Callers:
 *     <none>
 * Callees:
 *     FlpCleanupProviderState @ 0x1C019CD50 (FlpCleanupProviderState.c)
 */

__int64 Fl4tCleanup()
{
  if ( Fl4tpDlAddressBlockPool )
    FsbDestroyPool(Fl4tpDlAddressBlockPool);
  return FlpCleanupProviderState((__int64)&Fl4tpProviderState);
}
