/*
 * XREFs of ?Register@CChartView@@SGJXZ @ 0x69C2D2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCChartView@@VHWNDHost@DirectUI@@V?$StandardCreator@VCChartView@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x69C2D1ED (-Register@-$ClassInfo@VCChartView@@VHWNDHost@DirectUI@@V-$StandardCreator@VCChartView@@@3@@Direc.c)
 */

int __stdcall CChartView::Register()
{
  int v1; // [esp-Ch] [ebp-Ch]
  int v2; // [esp-8h] [ebp-8h]
  int v3; // [esp-4h] [ebp-4h]

  return DirectUI::ClassInfo<CChartView,DirectUI::HWNDHost,DirectUI::StandardCreator<CChartView>>::Register(v1, v2, v3);
}
