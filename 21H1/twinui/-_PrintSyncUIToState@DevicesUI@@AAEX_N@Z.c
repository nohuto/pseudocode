/*
 * XREFs of ?_PrintSyncUIToState@DevicesUI@@AAEX_N@Z @ 0x10404018
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AAEXXZ @ 0x104047D4 (-_SyncUIToState@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     ?FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z @ 0x1036A47A (-FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z.c)
 *     ?SetDescendentLayoutPos@@YGXPAVElement@DirectUI@@PBGH_N@Z @ 0x10402B27 (-SetDescendentLayoutPos@@YGXPAVElement@DirectUI@@PBGH_N@Z.c)
 *     ?ShowAll@CCollapsibleDeviceList@@QAEXXZ @ 0x10402CBA (-ShowAll@CCollapsibleDeviceList@@QAEXXZ.c)
 *     ?_GetActionableStatus@DevicesUI@@AAE?AW4ActionableStatus@@XZ @ 0x1040334B (-_GetActionableStatus@DevicesUI@@AAE-AW4ActionableStatus@@XZ.c)
 *     ?_SetFocusOnBackButton@DevicesUI@@AAEXXZ @ 0x104046B8 (-_SetFocusOnBackButton@DevicesUI@@AAEXXZ.c)
 */

void __userpurge DevicesUI::_PrintSyncUIToState(DevicesUI *this@<ecx>, double a2@<st0>, unsigned __int16 *a3)
{
  DirectUI::Element *v4; // ecx
  int v5; // eax
  CCollapsibleDeviceList *v6; // ecx
  int v7; // eax
  int v8; // eax
  struct DirectUI::Element *v9; // [esp+0h] [ebp-8h]
  int v10; // [esp+0h] [ebp-8h]
  unsigned int *v11; // [esp+4h] [ebp-4h]
  bool v12; // [esp+4h] [ebp-4h]

  if ( *(_BYTE *)(*((_DWORD *)this + 105) + 12) && !*((_BYTE *)this + 280) && !*((_BYTE *)this + 281) )
  {
    v4 = (DirectUI::Element *)*((_DWORD *)this + 75);
    if ( (_BYTE)a3 )
    {
      FireContentTransition(*((DirectUI::Element **)this + 76), v4, a2, 0, v9, v11);
    }
    else
    {
      DirectUI::Element::SetVisible(v4, 0);
      DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 76), 1);
    }
    *((_BYTE *)this + 280) = 1;
  }
  if ( !*((_BYTE *)this + 277) && DevicesUI::_GetActionableStatus((ContractSupportInfo **)this) == 1 )
  {
    v5 = *((_DWORD *)this + 105);
    if ( *(_BYTE *)(v5 + 12) )
    {
      if ( *(_BYTE *)v5 && *(_DWORD *)(v5 + 8) )
      {
        v6 = (CCollapsibleDeviceList *)*((_DWORD *)this + 67);
        *((_BYTE *)this + 277) = 1;
        CCollapsibleDeviceList::ShowAll(v6);
      }
    }
  }
  v7 = *((_DWORD *)this + 105);
  if ( *(_BYTE *)(v7 + 1) )
  {
    if ( !*((_BYTE *)this + 277) && *(_BYTE *)v7 && *(_DWORD *)(v7 + 8) )
      v8 = 1;
    else
      v8 = -3;
    SetDescendentLayoutPos((int)L"eSeeAllPad", this, (struct DirectUI::Element *)v8, a3, (int)v9, (bool)v11);
    SetDescendentLayoutPos((int)L"eAddDevicePad", this, (struct DirectUI::Element *)1, a3, v10, v12);
  }
  else
  {
    DevicesUI::_SetFocusOnBackButton(this);
  }
}
