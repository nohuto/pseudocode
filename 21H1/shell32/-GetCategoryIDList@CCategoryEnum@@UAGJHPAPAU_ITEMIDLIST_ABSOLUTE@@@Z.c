/*
 * XREFs of ?GetCategoryIDList@CCategoryEnum@@UAGJHPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AC3240
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateIDList@CCategoryEnum@@AAEJHPAPAU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AC3EE1 (-_CreateIDList@CCategoryEnum@@AAEJHPAPAU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

int __stdcall CCategoryEnum::GetCategoryIDList(CCategoryEnum *this, int a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  return CCategoryEnum::_CreateIDList((CCategoryEnum *)((char *)this - 8), a2, 0, a3);
}
