/*
 * XREFs of ?PositionItems@CItemPositioning@@QAEXXZ @ 0x69C08548
 * Callers:
 *     ?MoveAndPositionItems@@YGXPAUIFolderView2@@PAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAUIDataObject@@PBUtagPOINT@@H@Z @ 0x69C083D0 (-MoveAndPositionItems@@YGXPAUIFolderView2@@PAUIShellFolder@@PBQBU_ITEMID_CHILD@@IPAUIDataObject@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_PositionItems@CItemPositioning@@AAEXPAUtagPOINT@@@Z @ 0x69C0B0B4 (-_PositionItems@CItemPositioning@@AAEXPAUtagPOINT@@@Z.c)
 *     ?_PositionItemsWithPoints@CItemPositioning@@AAEXW4DPIWP@1@@Z @ 0x69C0B117 (-_PositionItemsWithPoints@CItemPositioning@@AAEXW4DPIWP@1@@Z.c)
 */

void __thiscall CItemPositioning::PositionItems(CItemPositioning *this)
{
  int v2; // eax
  int v3; // [esp-4h] [ebp-Ch]

  v2 = (*(int (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)this + 56))(
         *(_DWORD *)(**(_DWORD **)this + 56),
         *(_DWORD *)this);
  v3 = 0;
  if ( !v2 )
    goto LABEL_5;
  if ( !(*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)this + 48))(
          *(_DWORD *)(**(_DWORD **)this + 48),
          *(_DWORD *)this,
          0)
    && *((_DWORD *)this + 5) )
  {
    v3 = 1;
LABEL_5:
    CItemPositioning::_PositionItemsWithPoints(this, v3);
    return;
  }
  CItemPositioning::_PositionItems(this, 0);
}
