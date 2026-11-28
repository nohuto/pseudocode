/*
 * XREFs of ?_GetPauseButtonEnabled@COperationStatusTile@@AAE_NXZ @ 0x69B25494
 * Callers:
 *     ?_PrepareAnimationNotificationData@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_DATA@3@@Z @ 0x69B287F6 (-_PrepareAnimationNotificationData@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnim.c)
 * Callees:
 *     <none>
 */

bool __thiscall COperationStatusTile::_GetPauseButtonEnabled(COperationStatusTile *this)
{
  DirectUI::Element *v1; // esi
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // eax

  v1 = (DirectUI::Element *)*((_DWORD *)this + 19);
  v2 = StrToID(L"eltPauseButton");
  Descendent = DirectUI::Element::FindDescendent(v1, v2);
  return DirectUI::Element::GetEnabled(Descendent);
}
