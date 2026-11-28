/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCInfoBar@@VButton@DirectUI@@V?$StandardCreator@VCInfoBar@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69A24680
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCInfoBar@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69BF2714 (--$CreateAndInit@VCInfoBar@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __stdcall DirectUI::ClassInfo<CInfoBar,DirectUI::Button,DirectUI::StandardCreator<CInfoBar>>::CreateInstance(
        int a1,
        int a2,
        DirectUI::Element **a3)
{
  int result; // eax

  result = DirectUI::CreateAndInit<CInfoBar,int>(a2, a3);
  if ( result >= 0 )
    return DirectUI::Element::SetActive(*a3, 0);
  return result;
}
