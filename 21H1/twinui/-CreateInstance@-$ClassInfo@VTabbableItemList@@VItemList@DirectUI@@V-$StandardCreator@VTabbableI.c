/*
 * XREFs of ?CreateInstance@?$ClassInfo@VTabbableItemList@@VItemList@DirectUI@@V?$StandardCreator@VTabbableItemList@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x10377DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VTabbableItemList@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x10376886 (--$CreateAndInit@VTabbableItemList@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __stdcall DirectUI::ClassInfo<TabbableItemList,DirectUI::ItemList,DirectUI::StandardCreator<TabbableItemList>>::CreateInstance(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Selector **a3)
{
  return DirectUI::CreateAndInit<TabbableItemList>(a1, a2, a3);
}
