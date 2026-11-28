/*
 * XREFs of ?LegacyModify@CPinnedList@@W3AGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x699AD4F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPinnedList::LegacyModify(int a1, struct IShellFolder *a2, const struct _ITEMID_CHILD *a3)
{
  return CFillIDLTreeWalkCB::LeaveFolder((CFillIDLTreeWalkCB *)(a1 - 4), a2, a3);
}
