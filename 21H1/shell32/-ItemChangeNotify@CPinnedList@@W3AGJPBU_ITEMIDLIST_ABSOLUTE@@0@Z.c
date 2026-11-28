/*
 * XREFs of ?ItemChangeNotify@CPinnedList@@W3AGJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x699AD4E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPinnedList::ItemChangeNotify(int a1, const ITEMIDLIST *a2, const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  return CPinnedList::ItemChangeNotify((CPinnedList *)(a1 - 4), a2, a3);
}
