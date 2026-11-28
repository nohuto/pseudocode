/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCProperTreeModule@@VCFrameModule@@V?$StandardCreator@VCProperTreeModule@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698F9230
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCProperTreeModule@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698E935D (--$FrameModule_CreateImpl@VCProperTreeModule@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z.c)
 */

int __stdcall DirectUI::ClassInfo<CProperTreeModule,CFrameModule,DirectUI::StandardCreator<CProperTreeModule>>::CreateInstance(
        struct DirectUI::Layout *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  return FrameModule_CreateImpl<CProperTreeModule,0,0,1>(a1, a2, a3);
}
