/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCChartView@@VHWNDHost@DirectUI@@V?$StandardCreator@VCChartView@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180483E80
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CChartView@@SAJIIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180483CB0 (-Create@CChartView@@SAJIIPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CChartView,DirectUI::HWNDHost,DirectUI::StandardCreator<CChartView>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  return CChartView::Create(a1, (__int64)a2, a2, a3, a4);
}
