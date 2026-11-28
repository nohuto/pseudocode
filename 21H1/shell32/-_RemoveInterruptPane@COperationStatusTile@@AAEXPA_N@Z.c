/*
 * XREFs of ?_RemoveInterruptPane@COperationStatusTile@@AAEXPA_N@Z @ 0x69B2947F
 * Callers:
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B23005 (-_CompleteSwitchFromInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@Copy.c)
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x69B24E60 (-_ExecuteStartAnimation@COperationStatusTile@@AAEJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 * Callees:
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z @ 0x69C20D09 (-ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z.c)
 */

void __thiscall COperationStatusTile::_RemoveInterruptPane(COperationStatusTile *this, bool *a2)
{
  DirectUI::Element *v2; // esi
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // eax
  DirectUI::Element *v5; // esi
  CopyTileAnimationUtils *v6; // [esp+0h] [ebp-8h]
  bool v7; // [esp+4h] [ebp-4h]
  struct DirectUI::Element *savedregs; // [esp+8h] [ebp+0h]

  v2 = (DirectUI::Element *)*((_DWORD *)this + 19);
  v3 = StrToID(L"eltInterruptPane");
  Descendent = DirectUI::Element::FindDescendent(v2, v3);
  v5 = Descendent;
  if ( a2 )
    *a2 = DirectUI::Element::GetKeyWithin(Descendent);
  DirectUI::Element::DestroyAll(v5, 0);
  CopyTileAnimationUtils::ShowAnimationElement(v6, v7, savedregs);
}
