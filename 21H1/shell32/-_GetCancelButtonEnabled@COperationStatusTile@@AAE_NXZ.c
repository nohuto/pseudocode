/*
 * XREFs of ?_GetCancelButtonEnabled@COperationStatusTile@@AAE_NXZ @ 0x69B2532C
 * Callers:
 *     ?_PrepareAnimationNotificationData@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_DATA@3@@Z @ 0x69B287F6 (-_PrepareAnimationNotificationData@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnim.c)
 * Callees:
 *     <none>
 */

bool __thiscall COperationStatusTile::_GetCancelButtonEnabled(COperationStatusTile *this)
{
  DirectUI::Element *v1; // esi
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // eax

  v1 = (DirectUI::Element *)*((_DWORD *)this + 19);
  v2 = StrToID(L"eltCancelButton");
  Descendent = DirectUI::Element::FindDescendent(v1, v2);
  return DirectUI::Element::GetEnabled(Descendent);
}
