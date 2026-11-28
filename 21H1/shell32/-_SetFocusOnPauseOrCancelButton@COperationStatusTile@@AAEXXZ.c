/*
 * XREFs of ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AAEXXZ @ 0x69B2A1E7
 * Callers:
 *     ?OnPaused@COperationStatusTile@@UAEXXZ @ 0x69B1FA90 (-OnPaused@COperationStatusTile@@UAEXXZ.c)
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B23005 (-_CompleteSwitchFromInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@Copy.c)
 * Callees:
 *     ?GetVisibleDescendent@@YGPAVElement@DirectUI@@PAV12@G@Z @ 0x69B1DB14 (-GetVisibleDescendent@@YGPAVElement@DirectUI@@PAV12@G@Z.c)
 *     ?_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AAEPAVElement@DirectUI@@XZ @ 0x69B254BA (-_GetPauseOrCancelButtonAsFocusTarget@COperationStatusTile@@AAEPAVElement@DirectUI@@XZ.c)
 */

void __thiscall COperationStatusTile::_SetFocusOnPauseOrCancelButton(
        DirectUI::Element **this,
        CopyTileAnimationUtils *a2,
        bool a3,
        struct DirectUI::Element *a4)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *PauseOrCancelButtonAsFocusTarget; // eax

  v5 = StrToID(L"eltRegularTile");
  if ( GetVisibleDescendent(this[19], v5) )
  {
    PauseOrCancelButtonAsFocusTarget = COperationStatusTile::_GetPauseOrCancelButtonAsFocusTarget(this);
    if ( PauseOrCancelButtonAsFocusTarget )
    {
      if ( !DirectUI::Element::GetKeyWithin(PauseOrCancelButtonAsFocusTarget) )
        CopyTileAnimationUtils::ExecuteSetKeyFocus(a2, a3, a4);
    }
  }
}
