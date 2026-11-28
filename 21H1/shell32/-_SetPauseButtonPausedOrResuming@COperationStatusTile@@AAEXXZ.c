/*
 * XREFs of ?_SetPauseButtonPausedOrResuming@COperationStatusTile@@AAEXXZ @ 0x69B2A6D6
 * Callers:
 *     ?OnCommandResuming@COperationStatusTile@@UAEXXZ @ 0x69B1E710 (-OnCommandResuming@COperationStatusTile@@UAEXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UAEXXZ @ 0x69B1FA90 (-OnPaused@COperationStatusTile@@UAEXXZ.c)
 *     ?OnResuming@COperationStatusTile@@UAEXXZ @ 0x69B1FE30 (-OnResuming@COperationStatusTile@@UAEXXZ.c)
 *     ?OnResumingComplete@COperationStatusTile@@UAEXXZ @ 0x69B1FEB0 (-OnResumingComplete@COperationStatusTile@@UAEXXZ.c)
 * Callees:
 *     ??$element_cast@VPauseButton@@@@YGPAVPauseButton@@PAVElement@DirectUI@@@Z @ 0x69B1AD51 (--$element_cast@VPauseButton@@@@YGPAVPauseButton@@PAVElement@DirectUI@@@Z.c)
 *     ?SetState@PauseButton@@QAEJW4PAUSE_BUTTON_STATE@@@Z @ 0x69C2EC6A (-SetState@PauseButton@@QAEJW4PAUSE_BUTTON_STATE@@@Z.c)
 */

void __thiscall COperationStatusTile::_SetPauseButtonPausedOrResuming(COperationStatusTile *this)
{
  DirectUI::Element *v1; // esi
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // eax
  void *v4; // eax

  v1 = (DirectUI::Element *)*((_DWORD *)this + 19);
  v2 = StrToID(L"eltPauseButton");
  Descendent = DirectUI::Element::FindDescendent(v1, v2);
  v4 = element_cast<PauseButton>(Descendent);
  PauseButton::SetState(v4, 2);
}
