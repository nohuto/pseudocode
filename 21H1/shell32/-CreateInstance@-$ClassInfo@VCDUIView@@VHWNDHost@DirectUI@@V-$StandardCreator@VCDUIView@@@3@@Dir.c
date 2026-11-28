/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCDUIView@@VHWNDHost@DirectUI@@V?$StandardCreator@VCDUIView@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69BF31A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __userpurge DirectUI::ClassInfo<CDUIView,DirectUI::HWNDHost,DirectUI::StandardCreator<CDUIView>>::CreateInstance@<eax>(
        struct DirectUI::Element *a1,
        HWND a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  return CDUIView::Create(0, a1, a2, a3, a4, a5);
}
