/*
 * XREFs of ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18032D1D4
 * Callers:
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x18032F9A8 (-_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUt.c)
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x180330C04 (-_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ @ 0x180333204 (-_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x180335864 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_RemoveInterruptPane@COperationStatusTile@@AEAAXPEA_N@Z @ 0x180335B48 (-_RemoveInterruptPane@COperationStatusTile@@AEAAXPEA_N@Z.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180336420 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ @ 0x180336D50 (-_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180337450 (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x180474CB0 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall COperationStatusTile::_CompleteSwitchFromInterrupt(
        DirectUI::Element **this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  DirectUI::Element *v4; // rbx
  unsigned __int16 v5; // ax
  unsigned __int8 Descendent; // al
  DirectUI::Element *v7; // rbx
  bool v8; // di
  unsigned __int16 v9; // ax
  unsigned __int8 v10; // al
  CopyTileAnimationUtils *v11; // rcx
  struct DirectUI::Element *v12; // r8
  CopyTileAnimationUtils *v13; // rcx
  struct DirectUI::Element *v14; // r8
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  DirectUI::Element *v18; // rbx
  unsigned __int16 v19; // ax
  unsigned __int8 v20; // al
  CopyTileAnimationUtils *v21; // rcx
  struct DirectUI::Element *v22; // r8
  bool v23; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v24; // [rsp+24h] [rbp-14h] BYREF

  COperationStatusTile::_SetPauseButtonEnabled((COperationStatusTile *)this, 1);
  COperationStatusTile::_SetCancelButtonEnabled((COperationStatusTile *)this, 1);
  v4 = this[19];
  if ( a2 )
  {
    v5 = StrToID(L"eltDetails");
    Descendent = (unsigned __int8)DirectUI::Element::FindDescendent(v4, v5);
    v7 = this[19];
    v8 = Descendent;
    v9 = StrToID(L"eltProgressBarContainer");
    v10 = (unsigned __int8)DirectUI::Element::FindDescendent(v7, v9);
    LOBYTE(v11) = *((_BYTE *)this + 160);
    LOBYTE(v7) = v10;
    CopyTileAnimationUtils::ShowAnimationElement(v11, v8, v12);
    LOBYTE(v13) = *((_BYTE *)this + 160) == 0;
    CopyTileAnimationUtils::ShowAnimationElement(v13, (bool)v7, v14);
    if ( *((_BYTE *)this + 160) )
      COperationStatusTileRateChart::_RefreshCore(this[22], *((_BYTE *)this[22] + 2021) != 0 ? 2 : 0);
    if ( !*((_BYTE *)this + 536) )
    {
      v15 = this[19];
      v16 = StrToID(L"eltInterruptPane");
      v17 = DirectUI::Element::FindDescendent(v15, v16);
      DirectUI::Element::DestroyAll(v17, 0);
    }
    if ( *((_BYTE *)a2 + 17) )
      COperationStatusTile::_SetFocusOnPauseOrCancelButton((COperationStatusTile *)this);
  }
  else
  {
    DirectUI::Element::StartDefer(this[19], &v24);
    COperationStatusTile::_RemoveInterruptPane((COperationStatusTile *)this, &v23);
    v18 = this[19];
    v19 = StrToID(L"eltRegularTile");
    v20 = (unsigned __int8)DirectUI::Element::FindDescendent(v18, v19);
    LOBYTE(v21) = 1;
    CopyTileAnimationUtils::ShowAnimationElement(v21, v20, v22);
    if ( v23 )
      COperationStatusTile::_SetFocusOnPauseOrCancelButton((COperationStatusTile *)this);
    DirectUI::Element::EndDefer(this[19], v24);
  }
  COperationStatusTile::_NotifyUpdateProgress((COperationStatusTile *)this);
}
