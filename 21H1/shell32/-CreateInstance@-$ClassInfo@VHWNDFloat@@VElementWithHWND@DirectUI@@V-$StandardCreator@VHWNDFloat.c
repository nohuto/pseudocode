/*
 * XREFs of ?CreateInstance@?$ClassInfo@VHWNDFloat@@VElementWithHWND@DirectUI@@V?$StandardCreator@VHWNDFloat@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BEF940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall DirectUI::ClassInfo<HWNDFloat,DirectUI::ElementWithHWND,DirectUI::StandardCreator<HWNDFloat>>::CreateInstance(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  return DirectUI::CreateAndInit<HWNDFloat,unsigned int,unsigned int>(a1, a2, a3);
}
