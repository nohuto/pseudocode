/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCPropertyButton@@VButton3d@@V?$StandardCreator@VCPropertyButton@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BF7110
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCPropertyButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69BF6F97 (--$CreateAndInit@VCPropertyButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<CPropertyButton,Button3d,DirectUI::StandardCreator<CPropertyButton>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<CPropertyButton,int>((int)this, a2, a3, a4);
}
