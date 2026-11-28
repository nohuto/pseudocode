/*
 * XREFs of ?CreateInstance@?$ClassInfo@VSelectorButton@@VButton3d@@V?$StandardCreator@VSelectorButton@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F9B30
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VSelectorButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x698F5D3A (--$CreateAndInit@VSelectorButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<SelectorButton,Button3d,DirectUI::StandardCreator<SelectorButton>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Button **a4)
{
  return DirectUI::CreateAndInit<SelectorButton,int>((int)this, a2, a3, a4);
}
