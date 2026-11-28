/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCNavigateButton@@VCElementWithSite@@V?$StandardCreator@VCNavigateButton@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69CF1510
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCNavigateButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69CF147E (--$CreateAndInit@VCNavigateButton@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<CNavigateButton,CElementWithSite,DirectUI::StandardCreator<CNavigateButton>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  int v4; // esi

  v4 = DirectUI::CreateAndInit<CNavigateButton,int>((int)this, a2, a3, a4);
  if ( v4 >= 0 )
    DirectUI::Element::SetActive(*a4, 1);
  return v4;
}
