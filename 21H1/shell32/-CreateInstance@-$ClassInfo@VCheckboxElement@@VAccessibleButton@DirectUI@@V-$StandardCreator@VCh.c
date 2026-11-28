/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCheckboxElement@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCheckboxElement@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69C2DC80
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCheckboxElement@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x69C2D3A6 (--$CreateAndInit@VCheckboxElement@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __stdcall DirectUI::ClassInfo<CheckboxElement,DirectUI::AccessibleButton,DirectUI::StandardCreator<CheckboxElement>>::CreateInstance(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        CheckboxElement **a3)
{
  return DirectUI::CreateAndInit<CheckboxElement>(a1, a2, a3);
}
