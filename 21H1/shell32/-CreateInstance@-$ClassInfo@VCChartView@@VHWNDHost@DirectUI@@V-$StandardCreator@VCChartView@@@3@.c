/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCChartView@@VHWNDHost@DirectUI@@V?$StandardCreator@VCChartView@@@3@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69C2D1D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __userpurge DirectUI::ClassInfo<CChartView,DirectUI::HWNDHost,DirectUI::StandardCreator<CChartView>>::CreateInstance@<eax>(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  return CChartView::Create(a1, a2, a3, a4, a5);
}
