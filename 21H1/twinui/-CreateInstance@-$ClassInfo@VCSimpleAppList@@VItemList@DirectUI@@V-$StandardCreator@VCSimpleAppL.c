/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCSimpleAppList@@VItemList@DirectUI@@V?$StandardCreator@VCSimpleAppList@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x102B2160
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCSimpleAppList@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x102B1DED (--$CreateAndInit@VCSimpleAppList@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __stdcall DirectUI::ClassInfo<CSimpleAppList,DirectUI::ItemList,DirectUI::StandardCreator<CSimpleAppList>>::CreateInstance(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Selector **a3)
{
  return DirectUI::CreateAndInit<CSimpleAppList>(a1, a2, a3);
}
