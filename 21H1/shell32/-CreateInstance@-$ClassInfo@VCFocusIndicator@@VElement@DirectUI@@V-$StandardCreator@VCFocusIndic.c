/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCFocusIndicator@@VElement@DirectUI@@V?$StandardCreator@VCFocusIndicator@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698FA060
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCFocusIndicator@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x698F7D47 (--$CreateAndInit@VCFocusIndicator@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<CFocusIndicator,DirectUI::Element,DirectUI::StandardCreator<CFocusIndicator>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  int result; // eax

  result = DirectUI::CreateAndInit<CFocusIndicator,int>((int)this, a2, a3, a4);
  if ( result >= 0 )
    return DirectUI::Element::SetActive(*a4, 0);
  return result;
}
