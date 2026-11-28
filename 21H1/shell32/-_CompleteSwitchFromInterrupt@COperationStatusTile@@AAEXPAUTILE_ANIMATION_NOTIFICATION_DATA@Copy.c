/*
 * XREFs of ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B23005
 * Callers:
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x69B24D5A (-_ExecuteCompleteAnimation@COperationStatusTile@@AAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUti.c)
 *     ?_HandleInterruptComplete@COperationStatusTile@@AAEXXZ @ 0x69B25AD4 (-_HandleInterruptComplete@COperationStatusTile@@AAEXXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AAEXXZ @ 0x69B2761D (-_NotifyUpdateProgress@COperationStatusTile@@AAEXXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z @ 0x69B291E6 (-_RefreshCore@COperationStatusTileRateChart@@AAEXW4RefreshTypes@1@@Z.c)
 *     ?_RemoveInterruptPane@COperationStatusTile@@AAEXPA_N@Z @ 0x69B2947F (-_RemoveInterruptPane@COperationStatusTile@@AAEXPA_N@Z.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AAEX_N@Z @ 0x69B29BCF (-_SetCancelButtonEnabled@COperationStatusTile@@AAEX_N@Z.c)
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AAEXXZ @ 0x69B2A1E7 (-_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AAEXXZ.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AAEX_N@Z @ 0x69B2A67D (-_SetPauseButtonEnabled@COperationStatusTile@@AAEX_N@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z @ 0x69C20D09 (-ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z.c)
 */

void __userpurge COperationStatusTile::_CompleteSwitchFromInterrupt(
        DirectUI::Element **this@<ecx>,
        CopyTileAnimationUtils *a2@<edi>,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a3)
{
  DirectUI::Element *v4; // esi
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // esi
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // esi
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // eax
  DirectUI::Element *v11; // esi
  unsigned __int16 v12; // ax
  CopyTileAnimationUtils *v13; // [esp-4h] [ebp-18h]
  CopyTileAnimationUtils *v14; // [esp+0h] [ebp-14h]
  bool v15; // [esp+0h] [ebp-14h]
  struct DirectUI::Element *v16; // [esp+4h] [ebp-10h]
  struct DirectUI::Element *v17; // [esp+4h] [ebp-10h]
  struct DirectUI::Element *v18; // [esp+8h] [ebp-Ch] BYREF
  unsigned int v19; // [esp+Ch] [ebp-8h] BYREF

  COperationStatusTile::_SetPauseButtonEnabled((COperationStatusTile *)this, 1);
  COperationStatusTile::_SetCancelButtonEnabled((COperationStatusTile *)this, 1);
  v4 = this[19];
  if ( a3 )
  {
    v5 = StrToID(L"eltDetails");
    DirectUI::Element::FindDescendent(v4, v5);
    v6 = this[19];
    v7 = StrToID(L"eltProgressBarContainer");
    DirectUI::Element::FindDescendent(v6, v7);
    CopyTileAnimationUtils::ShowAnimationElement(a2, (bool)v14, v16);
    CopyTileAnimationUtils::ShowAnimationElement(v13, v15, v17);
    if ( *((_BYTE *)this + 80) )
      COperationStatusTileRateChart::_RefreshCore(this[23], *((_BYTE *)this[23] + 1965) != 0 ? 2 : 0);
    if ( !*((_BYTE *)this + 400) )
    {
      v8 = this[19];
      v9 = StrToID(L"eltInterruptPane");
      Descendent = DirectUI::Element::FindDescendent(v8, v9);
      DirectUI::Element::DestroyAll(Descendent, 0);
    }
    if ( *((_BYTE *)a3 + 9) )
      COperationStatusTile::_SetFocusOnPauseOrCancelButton((COperationStatusTile *)this);
  }
  else
  {
    DirectUI::Element::StartDefer(v4, &v19);
    COperationStatusTile::_RemoveInterruptPane((COperationStatusTile *)this, (bool *)&v18 + 3);
    v11 = this[19];
    v12 = StrToID(L"eltRegularTile");
    DirectUI::Element::FindDescendent(v11, v12);
    CopyTileAnimationUtils::ShowAnimationElement(v14, (bool)v16, v18);
    if ( HIBYTE(v18) )
      COperationStatusTile::_SetFocusOnPauseOrCancelButton((COperationStatusTile *)this);
    DirectUI::Element::EndDefer(this[19], v19);
  }
  COperationStatusTile::_NotifyUpdateProgress((COperationStatusTile *)this);
}
