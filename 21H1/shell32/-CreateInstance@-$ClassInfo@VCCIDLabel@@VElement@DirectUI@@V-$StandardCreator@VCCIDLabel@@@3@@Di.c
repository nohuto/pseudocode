/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCCIDLabel@@VElement@DirectUI@@V?$StandardCreator@VCCIDLabel@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F9E20
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCCIDLabel@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x698F3FDC (--$CreateAndInit@VCCIDLabel@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<CCIDLabel,DirectUI::Element,DirectUI::StandardCreator<CCIDLabel>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  int v4; // esi

  v4 = DirectUI::CreateAndInit<CCIDLabel,int>((int)this, a2, a3, a4);
  if ( v4 >= 0 )
    DirectUI::Element::SetActive(*a4, 1);
  return v4;
}
