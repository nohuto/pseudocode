/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCheckboxButtonElement@@VButton@DirectUI@@V?$StandardCreator@VCheckboxButtonElement@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69C2DC40
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCheckboxButtonElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z @ 0x69C2D2D9 (--$CreateAndInit@VCheckboxButtonElement@@H@DirectUI@@YGJHPAVElement@0@PAKPAPAV10@@Z.c)
 */

int __thiscall DirectUI::ClassInfo<CheckboxButtonElement,DirectUI::Button,DirectUI::StandardCreator<CheckboxButtonElement>>::CreateInstance(
        void *this,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Button **a4)
{
  return DirectUI::CreateAndInit<CheckboxButtonElement,int>((int)this, a2, a3, a4);
}
