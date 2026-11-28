/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCInfoPane@@VCFrameModule@@V?$StandardCreator@VCInfoPane@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F9EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCInfoPane@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698F24A2 (--$FrameModule_CreateImpl@VCInfoPane@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z.c)
 */

int __stdcall DirectUI::ClassInfo<CInfoPane,CFrameModule,DirectUI::StandardCreator<CInfoPane>>::CreateInstance(
        struct DirectUI::Layout *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  return FrameModule_CreateImpl<CInfoPane,0,0,1>(a1, a2, a3);
}
