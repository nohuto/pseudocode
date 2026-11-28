/*
 * XREFs of ?_MoveFocusToNextTile@COperationStatusTile@@AAEX_N@Z @ 0x69B27424
 * Callers:
 *     ?OnHidden@COperationStatusTile@@UAEXXZ @ 0x69B1F1F0 (-OnHidden@COperationStatusTile@@UAEXXZ.c)
 *     ?_CompleteTileClose@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B232BF (-_CompleteTileClose@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimat.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_FindAncestorElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x69CF224D (-_FindAncestorElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z.c)
 */

void __thiscall COperationStatusTile::_MoveFocusToNextTile(struct DirectUI::Element **this, bool a2)
{
  DirectUI::Element *AncestorElement; // esi
  struct DirectUI::Layout *Layout; // edi
  DirectUI::Element *v5; // ecx
  DirectUI::Value *v6; // ecx
  struct DirectUI::Element *v7; // [esp+0h] [ebp-50h]
  struct DirectUI::IClassInfo *v8; // [esp+4h] [ebp-4Ch]
  struct DirectUI::Element *ImmediateChild; // [esp+10h] [ebp-40h]
  _BYTE v10[4]; // [esp+18h] [ebp-38h] BYREF
  int v11; // [esp+1Ch] [ebp-34h]
  bool v12; // [esp+2Ch] [ebp-24h]
  _BYTE v13[12]; // [esp+30h] [ebp-20h] BYREF
  struct DirectUI::Value *v14; // [esp+3Ch] [ebp-14h] BYREF
  int v15; // [esp+4Ch] [ebp-4h]

  DirectUI::NavReference::Init((DirectUI::NavReference *)v13, this[19], 0);
  v14 = 0;
  v15 = 0;
  AncestorElement = _FindAncestorElement(v7, v8);
  Layout = DirectUI::Element::GetLayout(AncestorElement, &v14);
  if ( Layout )
  {
    ImmediateChild = DirectUI::Element::GetImmediateChild(AncestorElement, this[19]);
    v5 = (DirectUI::Element *)(*(int (__thiscall **)(struct DirectUI::Layout *, DirectUI::Element *, struct DirectUI::Element *, int, _BYTE *, _DWORD))(*(_DWORD *)Layout + 28))(
                                Layout,
                                AncestorElement,
                                ImmediateChild,
                                14,
                                v13,
                                0);
    if ( v5
      || (DirectUI::NavReference::Init((DirectUI::NavReference *)v13, this[19], 0),
          (v5 = (DirectUI::Element *)(*(int (__thiscall **)(struct DirectUI::Layout *, DirectUI::Element *, struct DirectUI::Element *, int, _BYTE *, _DWORD))(*(_DWORD *)Layout + 28))(
                                       Layout,
                                       AncestorElement,
                                       ImmediateChild,
                                       12,
                                       v13,
                                       0)) != 0) )
    {
      v11 = OperationTileElement::SetDefaultFocus;
      v12 = a2;
      DirectUI::Element::FireEvent(v5, (struct DirectUI::Event *)v10, 1, 0);
    }
  }
  v15 = 1;
  v6 = v14;
  if ( v14 )
  {
    v14 = 0;
    DirectUI::Value::Release(v6);
  }
}
