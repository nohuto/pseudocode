/*
 * XREFs of ?CreateInstance@?$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V?$StandardCreator@VAppItemListContainer@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x1028C0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VAppItemListContainer@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x1028BF9D (--$CreateAndInit@VAppItemListContainer@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<AppItemListContainer,DirectUI::Element,DirectUI::StandardCreator<AppItemListContainer>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<AppItemListContainer,int>((int)this, a2, a3, a4);
}
