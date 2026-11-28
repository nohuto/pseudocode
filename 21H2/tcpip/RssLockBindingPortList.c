/*
 * XREFs of RssLockBindingPortList @ 0x1C0092394
 * Callers:
 *     RssRefreshLinkState @ 0x1C022A834 (RssRefreshLinkState.c)
 *     RssCheckAllBindings @ 0x1C023427C (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1C0234ED4 (RssDeleteBinding.c)
 *     RssRefreshPortPresence @ 0x1C023619C (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C0259D28 (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RssLockBindingPortList(__int64 a1)
{
  return KeWaitForSingleObject((PVOID)(a1 + 64), Executive, 0, 0, 0LL);
}
