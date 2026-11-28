/*
 * XREFs of ?GetAppIDForPinnedItem@CPinnedList@@W3AGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x699AD470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPinnedList::GetAppIDForPinnedItem(int a1, const struct _ITEMIDLIST_ABSOLUTE *a2, unsigned __int16 **a3)
{
  return CPinnedList::GetAppIDForPinnedItem((CPinnedList *)(a1 - 4), a2, a3);
}
