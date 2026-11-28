/*
 * XREFs of RssUnlockBindingPortList @ 0x1C0092370
 * Callers:
 *     RssRefreshLinkState @ 0x1C022A834 (RssRefreshLinkState.c)
 *     RssCheckAllBindings @ 0x1C023427C (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1C0234ED4 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x1C023619C (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C0259D28 (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

LONG __fastcall RssUnlockBindingPortList(__int64 a1)
{
  return KeReleaseMutex((PRKMUTEX)(a1 + 64), 0);
}
