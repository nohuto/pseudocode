/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCInfoBarHostModule@@VCFrameModule@@V?$StandardCreator@VCInfoBarHostModule@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F97F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCInfoBarHostModule@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698ED0D1 (--$FrameModule_CreateImpl@VCInfoBarHostModule@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@.c)
 */

int __stdcall DirectUI::ClassInfo<CInfoBarHostModule,CFrameModule,DirectUI::StandardCreator<CInfoBarHostModule>>::CreateInstance(
        struct DirectUI::Layout *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  return FrameModule_CreateImpl<CInfoBarHostModule,0,0,1>(a1, a2, a3);
}
