/*
 * XREFs of RssUnlockBindingPortList @ 0x1C0086E74
 * Callers:
 *     RssRefreshLinkState @ 0x1C0229894 (RssRefreshLinkState.c)
 *     RssCheckAllBindings @ 0x1C023315C (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1C0233DB4 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x1C023507C (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C0258D28 (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

LONG __fastcall RssUnlockBindingPortList(__int64 a1)
{
  return KeReleaseMutex((PRKMUTEX)(a1 + 64), 0);
}
