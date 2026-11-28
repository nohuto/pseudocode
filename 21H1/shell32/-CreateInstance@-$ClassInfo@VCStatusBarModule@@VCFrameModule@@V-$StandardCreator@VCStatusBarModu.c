/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCStatusBarModule@@VCFrameModule@@V?$StandardCreator@VCStatusBarModule@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698FA090
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCStatusBarModule@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698F61EC (--$FrameModule_CreateImpl@VCStatusBarModule@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z.c)
 */

int __stdcall DirectUI::ClassInfo<CStatusBarModule,CFrameModule,DirectUI::StandardCreator<CStatusBarModule>>::CreateInstance(
        struct DirectUI::Layout *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  return FrameModule_CreateImpl<CStatusBarModule,0,0,1>(a1, a2, a3);
}
