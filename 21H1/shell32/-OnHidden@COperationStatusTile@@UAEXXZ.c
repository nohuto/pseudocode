/*
 * XREFs of ?OnHidden@COperationStatusTile@@UAEXXZ @ 0x69B1F1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _McTemplateU0qq_EtwEventWriteTransfer@16 @ 0x69A528F3 (_McTemplateU0qq_EtwEventWriteTransfer@16.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x69B1D380 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QAE_N_NW4ANIM_PROGRE.c)
 *     ?Release@COperationStatusTile@@UAGKXZ @ 0x69B210B0 (-Release@COperationStatusTile@@UAGKXZ.c)
 *     ?_MoveFocusToNextTile@COperationStatusTile@@AAEX_N@Z @ 0x69B27424 (-_MoveFocusToNextTile@COperationStatusTile@@AAEX_N@Z.c)
 *     ?DUI_GetChildElementCount@@YGIPAVElement@DirectUI@@@Z @ 0x69CB281D (-DUI_GetChildElementCount@@YGIPAVElement@DirectUI@@@Z.c)
 */

void __thiscall COperationStatusTile::OnHidden(COperationStatusTile *this)
{
  COperationStatusTile *v2; // esi
  COperationStatusTile *v3; // ebx
  DirectUI::Element *Parent; // eax
  DirectUI::Element *v5; // edi
  char ChildElementCount; // al
  int v7; // ecx
  struct DirectUI::Element *v8; // [esp+0h] [ebp-30h]
  char *v9; // [esp+10h] [ebp-20h] BYREF
  COperationStatusTile *v10; // [esp+14h] [ebp-1Ch]
  DirectUI::Element *v11; // [esp+18h] [ebp-18h]
  unsigned int v12[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v13; // [esp+2Ch] [ebp-4h]

  v10 = this;
  v2 = (COperationStatusTile *)((char *)this - 28);
  v9 = (char *)this - 28;
  _InterlockedIncrement((volatile signed __int32 *)this + 1);
  v13 = 0;
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(&v9, (int)this, 6) )
  {
    (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 59) + 4))(*((_DWORD *)this + 59));
    v3 = v10;
    Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)v10 + 12));
    v12[0] = 0;
    v5 = Parent;
    v11 = Parent;
    DirectUI::Element::StartDefer(Parent, v12);
    LOBYTE(v13) = 1;
    if ( DirectUI::Element::GetKeyWithin(*((DirectUI::Element **)v3 + 12)) )
      COperationStatusTile::_MoveFocusToNextTile(v2, 0);
    DirectUI::Element::RemoveListener(
      *((DirectUI::Element **)v3 + 12),
      v3 != (COperationStatusTile *)28 ? (COperationStatusTile *)((char *)v3 - 4) : 0);
    DirectUI::Element::Remove(v5, *((struct DirectUI::Element **)v3 + 12));
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      ChildElementCount = DUI_GetChildElementCount(v8);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0qq_EtwEventWriteTransfer(
          v7,
          (const EVENT_DESCRIPTOR *)OperationManager_TileRemoved_Info,
          *((_DWORD *)v3 + 5),
          ChildElementCount);
    }
    (*(void (__thiscall **)(_DWORD, unsigned int))(**((_DWORD **)v10 + 59) + 8))(
      *((_DWORD *)v10 + 59),
      v10 != (COperationStatusTile *)28 ? (unsigned int)v10 - 16 : 0);
    LOBYTE(v13) = 2;
    if ( v12[0] )
      DirectUI::Element::EndDefer(v11, v12[0]);
  }
  COperationStatusTile::Release(v2);
}
