/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCEditElement@@VHWNDFloat@@V?$StandardCreator@VCEditElement@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BF3A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall DirectUI::ClassInfo<CEditElement,HWNDFloat,DirectUI::StandardCreator<CEditElement>>::CreateInstance(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  return DirectUI::CreateAndInit<CEditElement,int,int>(a1, a2, a3);
}
