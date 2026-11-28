/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCControlPanelCategoryModule@@VCFrameModule@@V?$StandardCreator@VCControlPanelCategoryModule@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x698FA130
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCControlPanelCategoryModule@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x698F6498 (--$FrameModule_CreateImpl@VCControlPanelCategoryModule@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAK.c)
 */

int __stdcall DirectUI::ClassInfo<CControlPanelCategoryModule,CFrameModule,DirectUI::StandardCreator<CControlPanelCategoryModule>>::CreateInstance(
        struct DirectUI::Layout *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  return FrameModule_CreateImpl<CControlPanelCategoryModule,0,0,1>(a1, a2, a3);
}
