/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCControlPanelNavModule@@VCFrameModule@@V?$StandardCreator@VCControlPanelNavModule@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69A24640
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCControlPanelNavModule@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69A24005 (--$FrameModule_CreateImpl@VCControlPanelNavModule@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV.c)
 */

int __stdcall DirectUI::ClassInfo<CControlPanelNavModule,CFrameModule,DirectUI::StandardCreator<CControlPanelNavModule>>::CreateInstance(
        struct DirectUI::Layout *a1,
        unsigned int *a2,
        DirectUI::Element **a3)
{
  return FrameModule_CreateImpl<CControlPanelNavModule,0,0,1>(a1, a2, a3);
}
