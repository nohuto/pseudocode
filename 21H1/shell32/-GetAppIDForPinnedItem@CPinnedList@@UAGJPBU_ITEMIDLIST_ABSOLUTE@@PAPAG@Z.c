/*
 * XREFs of ?GetAppIDForPinnedItem@CPinnedList@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x69916980
 * Callers:
 *     ?GetAppIDForPinnedItem@CPinnedList@@W3AGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z @ 0x699AD470 (-GetAppIDForPinnedItem@CPinnedList@@W3AGJPBU_ITEMIDLIST_ABSOLUTE@@PAPAG@Z.c)
 * Callees:
 *     ?ILGetHiddenStringAllocW@@YGHPBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PAPAG@Z @ 0x69916D09 (-ILGetHiddenStringAllocW@@YGHPBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PAPAG@Z.c)
 */

int __stdcall CPinnedList::GetAppIDForPinnedItem(
        CPinnedList *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        unsigned __int16 **a3)
{
  return ILGetHiddenStringAllocW(a2, -1091633123, a3) != 0 ? 0 : -2147467259;
}
