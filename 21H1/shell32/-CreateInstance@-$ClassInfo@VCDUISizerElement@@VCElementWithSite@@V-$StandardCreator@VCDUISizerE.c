/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCDUISizerElement@@VCElementWithSite@@V?$StandardCreator@VCDUISizerElement@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F8A90
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCDUISizerElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x698DD345 (--$CreateAndInit@VCDUISizerElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<CDUISizerElement,CElementWithSite,DirectUI::StandardCreator<CDUISizerElement>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  int result; // eax

  result = DirectUI::CreateAndInit<CDUISizerElement,int>((int)this, a2, a3, a4);
  if ( result >= 0 )
    return DirectUI::Element::SetActive(*a4, 1);
  return result;
}
