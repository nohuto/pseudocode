/*
 * XREFs of ?CreateInstance@?$ClassInfo@VAppItemList@@VSelector@DirectUI@@V?$StandardCreator@VAppItemList@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x1028BE80
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VAppItemList@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x1028BD68 (--$CreateAndInit@VAppItemList@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __stdcall DirectUI::ClassInfo<AppItemList,DirectUI::Selector,DirectUI::StandardCreator<AppItemList>>::CreateInstance(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Selector **a3)
{
  return DirectUI::CreateAndInit<AppItemList>(a1, a2, a3);
}
