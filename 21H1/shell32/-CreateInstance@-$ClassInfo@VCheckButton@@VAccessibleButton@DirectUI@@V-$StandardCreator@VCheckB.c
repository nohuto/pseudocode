/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCheckButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCheckButton@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69B1CB10
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCheckButton@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z @ 0x69B1A386 (--$CreateAndInit@VCheckButton@@@DirectUI@@YGJPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __stdcall DirectUI::ClassInfo<CheckButton,DirectUI::AccessibleButton,DirectUI::StandardCreator<CheckButton>>::CreateInstance(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        CheckButton **a3)
{
  return DirectUI::CreateAndInit<CheckButton>(a1, a2, a3);
}
