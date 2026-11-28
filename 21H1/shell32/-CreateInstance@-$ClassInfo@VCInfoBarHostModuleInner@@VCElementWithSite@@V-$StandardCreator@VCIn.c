/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCInfoBarHostModuleInner@@VCElementWithSite@@V?$StandardCreator@VCInfoBarHostModuleInner@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69A246B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCInfoBarHostModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698ED4FC (--$FrameModule_CreateImpl@VCInfoBarHostModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPA.c)
 */

int __stdcall DirectUI::ClassInfo<CInfoBarHostModuleInner,CElementWithSite,DirectUI::StandardCreator<CInfoBarHostModuleInner>>::CreateInstance(
        struct DirectUI::Layout *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  return FrameModule_CreateImpl<CInfoBarHostModuleInner,0,0,1>(a1, a2, a3);
}
