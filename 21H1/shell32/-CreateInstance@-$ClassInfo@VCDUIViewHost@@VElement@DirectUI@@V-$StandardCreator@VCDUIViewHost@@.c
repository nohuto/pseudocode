/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCDUIViewHost@@VElement@DirectUI@@V?$StandardCreator@VCDUIViewHost@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F9B50
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCDUIViewHost@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x698F277E (--$CreateAndInit@VCDUIViewHost@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<CDUIViewHost,DirectUI::Element,DirectUI::StandardCreator<CDUIViewHost>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  int result; // eax

  result = DirectUI::CreateAndInit<CDUIViewHost,int>((int)this, a2, a3, a4);
  if ( result >= 0 )
    return DirectUI::Element::SetActive(*a4, 0);
  return result;
}
