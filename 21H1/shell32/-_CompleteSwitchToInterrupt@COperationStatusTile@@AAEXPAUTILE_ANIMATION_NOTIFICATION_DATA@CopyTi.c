/*
 * XREFs of ?_CompleteSwitchToInterrupt@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B231C6
 * Callers:
 *     ?OnInterrupting@COperationStatusTile@@UAEXXZ @ 0x69B1F480 (-OnInterrupting@COperationStatusTile@@UAEXXZ.c)
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x69B24D5A (-_ExecuteCompleteAnimation@COperationStatusTile@@AAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUti.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_FlashOperationManagerWindow@COperationStatusTile@@ABEXXZ @ 0x69B2515D (-_FlashOperationManagerWindow@COperationStatusTile@@ABEXXZ.c)
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AAEXXZ @ 0x69B2761D (-_NotifyUpdateProgress@COperationStatusTile@@AAEXXZ.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AAEJ_N@Z @ 0x69B29C8A (-_SetDefaultKeyFocus@COperationStatusTile@@AAEJ_N@Z.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z @ 0x69C20D09 (-ShowAnimationElement@CopyTileAnimationUtils@@YGJ_NPAVElement@DirectUI@@@Z.c)
 */

void __thiscall COperationStatusTile::_CompleteSwitchToInterrupt(
        DirectUI::Element **this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  COperationStatusTile *v2; // ebx
  DirectUI::Element *v3; // esi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // eax
  DirectUI::Element *v6; // esi
  DirectUI::Element *v7; // edi
  unsigned __int16 v8; // ax
  bool KeyWithin; // bl
  bool v10; // zf
  CopyTileAnimationUtils *v11; // [esp+0h] [ebp-18h]
  CopyTileAnimationUtils *v12; // [esp+0h] [ebp-18h]
  bool v13; // [esp+4h] [ebp-14h]
  bool v14; // [esp+4h] [ebp-14h]
  struct DirectUI::Element *v15; // [esp+8h] [ebp-10h]
  struct DirectUI::Element *v16; // [esp+8h] [ebp-10h]
  unsigned int v18; // [esp+10h] [ebp-8h] BYREF

  v2 = (COperationStatusTile *)this;
  if ( a2 )
  {
    if ( *((_BYTE *)a2 + 9) )
      COperationStatusTile::_SetDefaultKeyFocus((COperationStatusTile *)this, 0);
  }
  else
  {
    v3 = this[19];
    v4 = StrToID(L"eltRegularTile");
    Descendent = DirectUI::Element::FindDescendent(v3, v4);
    v6 = (DirectUI::Element *)*((_DWORD *)v2 + 19);
    v7 = Descendent;
    v8 = StrToID(L"eltInterruptPane");
    DirectUI::Element::FindDescendent(v6, v8);
    DirectUI::Element::StartDefer(*((DirectUI::Element **)v2 + 19), &v18);
    if ( CopyTileAnimationUtils::ShowAnimationElement(v11, v13, v15) >= 0 )
    {
      KeyWithin = DirectUI::Element::GetKeyWithin(v7);
      CopyTileAnimationUtils::ShowAnimationElement(v12, v14, v16);
      v10 = !KeyWithin;
      v2 = (COperationStatusTile *)this;
      if ( !v10 )
        COperationStatusTile::_SetDefaultKeyFocus((COperationStatusTile *)this, 0);
    }
    DirectUI::Element::EndDefer(*((DirectUI::Element **)v2 + 19), v18);
    COperationStatusTile::_FlashOperationManagerWindow(v2);
  }
  (*(void (__thiscall **)(_DWORD, unsigned int))(**((_DWORD **)v2 + 66) + 12))(
    *((_DWORD *)v2 + 66),
    v2 != 0 ? (unsigned int)v2 + 12 : 0);
  COperationStatusTile::_NotifyUpdateProgress(v2);
}
