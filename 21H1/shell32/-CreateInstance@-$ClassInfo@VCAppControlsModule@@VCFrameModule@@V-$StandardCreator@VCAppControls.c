/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCAppControlsModule@@VCFrameModule@@V?$StandardCreator@VCAppControlsModule@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F9EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCAppControlsModule@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698F1645 (--$FrameModule_CreateImpl@VCAppControlsModule@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@.c)
 */

int __stdcall DirectUI::ClassInfo<CAppControlsModule,CFrameModule,DirectUI::StandardCreator<CAppControlsModule>>::CreateInstance(
        struct DirectUI::Layout *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  return FrameModule_CreateImpl<CAppControlsModule,0,0,1>(a1, a2, a3);
}
