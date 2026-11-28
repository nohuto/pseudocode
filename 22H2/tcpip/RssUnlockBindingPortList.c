/*
 * XREFs of RssUnlockBindingPortList @ 0x1C00904C0
 * Callers:
 *     RssRefreshLinkState @ 0x1C02296A4 (RssRefreshLinkState.c)
 *     RssCheckAllBindings @ 0x1C02330EC (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1C0233D44 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x1C023500C (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C0258D28 (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

LONG __fastcall RssUnlockBindingPortList(__int64 a1)
{
  return KeReleaseMutex((PRKMUTEX)(a1 + 64), 0);
}
