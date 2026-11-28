/*
 * XREFs of ?_FadeIn@CControlPanelNavModuleInner@@AAEXPAVElement@DirectUI@@H@Z @ 0x69B3592F
 * Callers:
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AAEJXZ @ 0x69B35C7F (-_ShowElementsForMode@CControlPanelNavModuleInner@@AAEJXZ.c)
 * Callees:
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 */

void __thiscall CControlPanelNavModuleInner::_FadeIn(
        CControlPanelNavModuleInner *this,
        struct DirectUI::Element *a2,
        int a3)
{
  if ( a2 && *((_BYTE *)this + 178) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(
        (int)this,
        (const EVENT_DESCRIPTOR *)Shell32_ControlPanel_NavPane_TransitionAnimation,
        3);
    DirectUI::Element::SetAlpha(a2, 0);
    DirectUI::Element::SetAnimation(a2, 536871184);
    DirectUI::Element::SetAlpha(a2, 255);
  }
}
