/*
 * XREFs of ?_CompleteSwitchMode@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B2314D
 * Callers:
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x69B24D5A (-_ExecuteCompleteAnimation@COperationStatusTile@@AAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUti.c)
 * Callees:
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AAEXXZ @ 0x69B2761D (-_NotifyUpdateProgress@COperationStatusTile@@AAEXXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z @ 0x69B291E6 (-_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AAEX_N@Z @ 0x69B29BCF (-_SetCancelButtonEnabled@COperationStatusTile@@AAEX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AAEX_N@Z @ 0x69B2A67D (-_SetPauseButtonEnabled@COperationStatusTile@@AAEX_N@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YGX_NPAVElement@DirectUI@@@Z @ 0x69C2038C (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YGX_NPAVElement@DirectUI@@@Z.c)
 */

void __thiscall COperationStatusTile::_CompleteSwitchMode(
        DirectUI::Element **this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  DirectUI::Element *v3; // esi
  unsigned __int16 v4; // ax
  CopyTileAnimationUtils *v5; // [esp+0h] [ebp-8h]
  bool v6; // [esp+4h] [ebp-4h]
  struct DirectUI::Element *savedregs; // [esp+8h] [ebp+0h]

  COperationStatusTile::_SetPauseButtonEnabled((COperationStatusTile *)this, *((_BYTE *)a2 + 10));
  COperationStatusTile::_SetCancelButtonEnabled((COperationStatusTile *)this, *((_BYTE *)a2 + 11));
  if ( *((_BYTE *)this + 80) )
    COperationStatusTileRateChart::_RefreshCore(this[23], *((_BYTE *)this[23] + 1965) != 0 ? 2 : 0);
  if ( *((_BYTE *)a2 + 9) )
  {
    v3 = this[19];
    v4 = StrToID(L"eltCancelButton");
    if ( DirectUI::Element::FindDescendent(v3, v4) )
      CopyTileAnimationUtils::ExecuteSetKeyFocus(v5, v6, savedregs);
  }
  COperationStatusTile::_NotifyUpdateProgress((COperationStatusTile *)this);
}
