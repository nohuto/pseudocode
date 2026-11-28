/*
 * XREFs of ?_CompleteTileClose@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B232BF
 * Callers:
 *     ?OnDone@COperationStatusTile@@UAEXXZ @ 0x69B1E9C0 (-OnDone@COperationStatusTile@@UAEXXZ.c)
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x69B24D5A (-_ExecuteCompleteAnimation@COperationStatusTile@@AAEXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUti.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _McTemplateU0qq_EtwEventWriteTransfer@16 @ 0x69A528F3 (_McTemplateU0qq_EtwEventWriteTransfer@16.c)
 *     ?_MoveFocusToNextTile@COperationStatusTile@@AAEX_N@Z @ 0x69B27424 (-_MoveFocusToNextTile@COperationStatusTile@@AAEX_N@Z.c)
 *     ?DUI_GetChildElementCount@@YGIPAVElement@DirectUI@@@Z @ 0x69CB281D (-DUI_GetChildElementCount@@YGIPAVElement@DirectUI@@@Z.c)
 */

void __thiscall COperationStatusTile::_CompleteTileClose(
        COperationStatusTile *this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a2)
{
  bool v2; // zf
  int v3; // ecx
  DirectUI::Element *Parent; // edi
  char ChildElementCount; // al
  struct DirectUI::Element *v6; // [esp+0h] [ebp-2Ch]
  unsigned int v8[4]; // [esp+18h] [ebp-14h] BYREF
  int v9; // [esp+28h] [ebp-4h]

  (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 66) + 4))(*((_DWORD *)this + 66));
  if ( a2 )
    v2 = *((_BYTE *)a2 + 9) == 0;
  else
    v2 = !DirectUI::Element::GetKeyWithin(*((DirectUI::Element **)this + 19));
  if ( !v2 )
    COperationStatusTile::_MoveFocusToNextTile(this, 1);
  DirectUI::Element::RemoveListener(
    *((DirectUI::Element **)this + 19),
    this != 0 ? (COperationStatusTile *)((char *)this + 24) : 0);
  Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 19));
  ChildElementCount = 0;
  if ( Parent )
  {
    v8[0] = 0;
    DirectUI::Element::StartDefer(Parent, v8);
    v9 = 0;
    DirectUI::Element::Remove(Parent, *((struct DirectUI::Element **)this + 19));
    v9 = 1;
    if ( v8[0] )
    {
      DirectUI::Element::EndDefer(Parent, v8[0]);
      ChildElementCount = 0;
      v8[0] = 0;
    }
    else
    {
      ChildElementCount = 0;
    }
    v9 = -1;
  }
  LOBYTE(v3) = Microsoft_Windows_Shell_CoreEnableBits;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    if ( Parent )
    {
      ChildElementCount = DUI_GetChildElementCount(v6);
      LOBYTE(v3) = Microsoft_Windows_Shell_CoreEnableBits;
    }
    if ( (v3 & 1) != 0 )
      McTemplateU0qq_EtwEventWriteTransfer(
        v3,
        (const EVENT_DESCRIPTOR *)OperationManager_TileRemoved_Info,
        *((_DWORD *)this + 12),
        ChildElementCount);
  }
  (*(void (__thiscall **)(_DWORD, char *))(**((_DWORD **)this + 66) + 8))(
    *((_DWORD *)this + 66),
    this != 0 ? (char *)this + 12 : 0);
}
