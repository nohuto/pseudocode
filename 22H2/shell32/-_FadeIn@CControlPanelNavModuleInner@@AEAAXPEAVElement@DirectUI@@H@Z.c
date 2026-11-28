/*
 * XREFs of ?_FadeIn@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x18034AB44
 * Callers:
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ @ 0x18034AF84 (-_ShowElementsForMode@CControlPanelNavModuleInner@@AEAAJXZ.c)
 * Callees:
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180222D44 (McTemplateU0q_EtwEventWriteTransfer.c)
 */

void __fastcall CControlPanelNavModuleInner::_FadeIn(CControlPanelNavModuleInner *this, struct DirectUI::Element *a2)
{
  if ( a2 && *((_BYTE *)this + 274) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0q_EtwEventWriteTransfer((__int64)this, &Shell32_ControlPanel_NavPane_TransitionAnimation, 3LL);
    DirectUI::Element::SetAlpha(a2, 0);
    DirectUI::Element::SetAnimation(a2, 536871184);
    DirectUI::Element::SetAlpha(a2, 255);
  }
}
