/*
 * XREFs of ?_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AAEXXZ @ 0x69B2A6A7
 * Callers:
 *     ?OnCommandPausing@COperationStatusTile@@UAEXXZ @ 0x69B1E6A0 (-OnCommandPausing@COperationStatusTile@@UAEXXZ.c)
 *     ?OnDiscovering@COperationStatusTile@@UAEXXZ @ 0x69B1E8C0 (-OnDiscovering@COperationStatusTile@@UAEXXZ.c)
 *     ?OnExecuting@COperationStatusTile@@UAEXXZ @ 0x69B1F0F0 (-OnExecuting@COperationStatusTile@@UAEXXZ.c)
 *     ?OnIndeterminate@COperationStatusTile@@UAEXXZ @ 0x69B1F340 (-OnIndeterminate@COperationStatusTile@@UAEXXZ.c)
 *     ?OnPausing@COperationStatusTile@@UAEXXZ @ 0x69B1FB90 (-OnPausing@COperationStatusTile@@UAEXXZ.c)
 * Callees:
 *     ??$element_cast@VPauseButton@@@@YGPAVPauseButton@@PAVElement@DirectUI@@@Z @ 0x69B1AD51 (--$element_cast@VPauseButton@@@@YGPAVPauseButton@@PAVElement@DirectUI@@@Z.c)
 *     ?SetState@PauseButton@@QAEJW4PAUSE_BUTTON_STATE@@@Z @ 0x69C2EC6A (-SetState@PauseButton@@QAEJW4PAUSE_BUTTON_STATE@@@Z.c)
 */

void __thiscall COperationStatusTile::_SetPauseButtonExecutingOrPausing(COperationStatusTile *this)
{
  DirectUI::Element *v1; // esi
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // eax
  void *v4; // eax

  v1 = (DirectUI::Element *)*((_DWORD *)this + 19);
  v2 = StrToID(L"eltPauseButton");
  Descendent = DirectUI::Element::FindDescendent(v1, v2);
  v4 = element_cast<PauseButton>(Descendent);
  PauseButton::SetState(v4, 1);
}
