/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCXElementModuleInner@@VCElementWithSite@@V?$StandardCreator@VCXElementModuleInner@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69A247D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCXElementModuleInner@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69A240A2 (--$FrameModule_CreateImpl@VCXElementModuleInner@@$0A@$00$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@.c)
 */

int __stdcall DirectUI::ClassInfo<CXElementModuleInner,CElementWithSite,DirectUI::StandardCreator<CXElementModuleInner>>::CreateInstance(
        struct DirectUI::Layout *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  return FrameModule_CreateImpl<CXElementModuleInner,0,1,1>(a1, a2, a3);
}
