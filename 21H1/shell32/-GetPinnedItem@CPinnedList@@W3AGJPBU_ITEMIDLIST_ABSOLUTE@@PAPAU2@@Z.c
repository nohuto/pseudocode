/*
 * XREFs of ?GetPinnedItem@CPinnedList@@W3AGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x699AD4A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPinnedList::GetPinnedItem(int a1, const ITEMIDLIST *a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  return CPinnedList::GetPinnedItem((CPinnedList *)(a1 - 4), a2, a3);
}
