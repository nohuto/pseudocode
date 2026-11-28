/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCControlPanelLink@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCControlPanelLink@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F2C20
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCControlPanelLink@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x698DF2EE (--$CreateAndInit@VCControlPanelLink@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __stdcall DirectUI::ClassInfo<CControlPanelLink,DirectUI::AccessibleButton,DirectUI::StandardCreator<CControlPanelLink>>::CreateInstance(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::AccessibleButton **a3)
{
  int result; // eax

  result = DirectUI::CreateAndInit<CControlPanelLink>(a1, a2, a3);
  if ( result >= 0 )
  {
    result = DirectUI::Element::SetActive(*a3, 3);
    if ( result >= 0 )
      return DirectUI::Element::SetAccRole(*a3, 30);
  }
  return result;
}
