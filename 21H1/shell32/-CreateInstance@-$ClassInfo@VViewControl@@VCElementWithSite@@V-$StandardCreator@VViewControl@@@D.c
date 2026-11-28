/*
 * XREFs of ?CreateInstance@?$ClassInfo@VViewControl@@VCElementWithSite@@V?$StandardCreator@VViewControl@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F9E50
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VViewControl@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x698F4A50 (--$CreateAndInit@VViewControl@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<ViewControl,CElementWithSite,DirectUI::StandardCreator<ViewControl>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  int v4; // esi

  v4 = DirectUI::CreateAndInit<ViewControl,int>((int)this, a2, a3, a4);
  if ( v4 >= 0 )
    DirectUI::Element::SetActive(*a4, 0);
  return v4;
}
