/*
 * XREFs of ?_FadeOut@CControlPanelNavModuleInner@@AAEXPAVElement@DirectUI@@HPAVCAnimationCallback@@@Z @ 0x69B35983
 * Callers:
 *     ?_ShowElementsForMode@CControlPanelNavModuleInner@@AAEJXZ @ 0x69B35C7F (-_ShowElementsForMode@CControlPanelNavModuleInner@@AAEJXZ.c)
 * Callees:
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?HideElementOnAnimationComplete@CAnimationCallback@@QAEJPAVElement@DirectUI@@@Z @ 0x69B352A1 (-HideElementOnAnimationComplete@CAnimationCallback@@QAEJPAVElement@DirectUI@@@Z.c)
 */

void __thiscall CControlPanelNavModuleInner::_FadeOut(
        CControlPanelNavModuleInner *this,
        struct DirectUI::Element *a2,
        int a3,
        struct CAnimationCallback *a4)
{
  if ( a2 )
  {
    if ( *((_BYTE *)this + 178) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0q_EtwEventWriteTransfer(
          (int)this,
          (const EVENT_DESCRIPTOR *)Shell32_ControlPanel_NavPane_TransitionAnimation,
          4);
      DirectUI::Element::SetAlpha(a2, 255);
      DirectUI::Element::SetAnimation(a2, 536871168);
      DirectUI::Element::SetAlpha(a2, 0);
      CAnimationCallback::HideElementOnAnimationComplete(a4, a2);
    }
    else
    {
      DirectUI::Element::SetLayoutPos(a2, -3);
    }
  }
}
