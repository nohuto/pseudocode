/*
 * XREFs of ?CreateInstance@?$ClassInfo@VSharableItemSelectorButton@@VTouchButton@DirectUI@@V?$StandardCreator@VSharableItemSelectorButton@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x10377D90
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VSharableItemSelectorButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x1037681C (--$CreateAndInit@VSharableItemSelectorButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<SharableItemSelectorButton,DirectUI::TouchButton,DirectUI::StandardCreator<SharableItemSelectorButton>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::TouchButton **a4)
{
  return DirectUI::CreateAndInit<SharableItemSelectorButton,int>((int)this, a2, a3, a4);
}
