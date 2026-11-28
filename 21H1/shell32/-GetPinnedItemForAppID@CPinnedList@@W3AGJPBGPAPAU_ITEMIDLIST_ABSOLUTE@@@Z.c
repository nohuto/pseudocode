/*
 * XREFs of ?GetPinnedItemForAppID@CPinnedList@@W3AGJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699AD4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPinnedList::GetPinnedItemForAppID(int a1, const unsigned __int16 *a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  return CPinnedList::GetPinnedItemForAppID((CPinnedList *)(a1 - 4), a2, a3);
}
