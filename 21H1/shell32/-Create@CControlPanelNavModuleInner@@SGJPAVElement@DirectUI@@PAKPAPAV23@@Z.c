/*
 * XREFs of ?Create@CControlPanelNavModuleInner@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x69B35217
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCControlPanelNavModuleInner@@VCElementWithSite@@V?$StandardCreator@VCControlPanelNavModuleInner@@@DirectUI@@@DirectUI@@UAEJPAVElement@2@PAKPAPAV32@@Z @ 0x69A24660 (-CreateInstance@-$ClassInfo@VCControlPanelNavModuleInner@@VCElementWithSite@@V-$StandardCreator@.c)
 *     ??$FrameModule_CreateInnerObjectImpl@VCControlPanelNavModuleInner@@$1?g_szControlPanelNavModuleInner@@3QBGB@@YGJPAPAUIUnknown@@@Z @ 0x69B34F41 (--$FrameModule_CreateInnerObjectImpl@VCControlPanelNavModuleInner@@$1-g_szControlPanelNavModuleI.c)
 * Callees:
 *     ??$FrameModule_CreateImpl@VCControlPanelNavModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAKPAPAV01@@Z @ 0x69B34E8A (--$FrameModule_CreateImpl@VCControlPanelNavModuleInner@@$0A@$0A@$00@@YGJPAVElement@DirectUI@@PAK.c)
 *     ?Load@CControlPanelNavModuleInner@@QAEJXZ @ 0x69B35357 (-Load@CControlPanelNavModuleInner@@QAEJXZ.c)
 */

int __userpurge CControlPanelNavModuleInner::Create@<eax>(
        unsigned int *a1@<edx>,
        struct DirectUI::Layout *a2@<ecx>,
        DirectUI::Element **a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  int v5; // esi
  DirectUI::Element *v6; // esi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // eax

  v5 = FrameModule_CreateImpl<CControlPanelNavModuleInner,0,0,1>(a2, a1, a3);
  if ( v5 >= 0 )
  {
    v5 = CControlPanelNavModuleInner::Load(*a3);
    if ( v5 < 0
      || ((v6 = *a3, v7 = StrToID(L"NavPanel"), (Descendent = DirectUI::Element::FindDescendent(v6, v7)) == 0)
        ? (v5 = -2147467259)
        : (v5 = DirectUI::Element::SetAccRole(Descendent, 16)),
          v5 < 0) )
    {
      DirectUI::Element::Destroy(*a3, 0);
      *a3 = 0;
    }
  }
  return v5;
}
