/*
 * XREFs of ?_AddChevron@CMenuSFToolbar@@IAEXXZ @ 0x69CE3B8A
 * Callers:
 *     ?Expand@CMenuSFToolbar@@UAEXH@Z @ 0x69CE25D0 (-Expand@CMenuSFToolbar@@UAEXH@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CE3370 (-OnDropDDT@CMenuSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z.c)
 *     ?_AddOtherItems@CMenuSFToolbar@@IAEXXZ @ 0x69CE3CFC (-_AddOtherItems@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MAEXH@Z @ 0x69CE4D10 (-_NotifyBulkOperation@CMenuSFToolbar@@MAEXH@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z @ 0x69CE51D0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z.c)
 *     ?_RefreshToolbar@CMenuSFToolbar@@IAEXXZ @ 0x69CE5992 (-_RefreshToolbar@CMenuSFToolbar@@IAEXXZ.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z @ 0x69CE6AE0 (-v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?_AddOrderItemTB@CSFToolbar@@MAEPAVIBDATA@@PAUORDERITEM@@HPAU_TBBUTTON@@@Z @ 0x69CD84F0 (-_AddOrderItemTB@CSFToolbar@@MAEPAVIBDATA@@PAUORDERITEM@@HPAU_TBBUTTON@@@Z.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 */

void __thiscall CMenuSFToolbar::_AddChevron(CMenuSFToolbar *this)
{
  _DWORD *v2; // ecx
  unsigned int v3; // edi
  struct IBDATA *v4; // eax
  IBDATA *v5; // ebx
  LPARAM v6; // [esp+0h] [ebp-Ch]

  if ( (*((_BYTE *)this + 340) & 1) != 0 )
  {
    v2 = (_DWORD *)*((_DWORD *)this + 69);
    if ( (v2[47] & 0x200000) == 0 && *((_DWORD *)this + 73) == -1 )
    {
      if ( (*((_DWORD *)this + 70) & 0x10000000) == 0 || v2[30] == v2[31] )
        v3 = SendMessageW((HWND)*((_DWORD *)this + 41), 0x418u, 0LL, v6);
      else
        v3 = 0;
      v4 = CSFToolbar::_AddOrderItemTB((CControlPanelCategoryFolder **)this, (struct ORDERITEM **)1, v3, 0);
      v5 = v4;
      if ( v4 )
      {
        if ( (*((_BYTE *)v4 + 8) & 8) != 0 )
          *((_DWORD *)this + 85) |= 0x10u;
        *((_DWORD *)this + 73) = GetButtonCmd(*((HWND *)this + 41), v3);
        IBDATA::Release(v5);
      }
    }
  }
  else if ( *((_DWORD *)this + 94) )
  {
    PostMessageW(0, 0x100u, 0x1BuLL, v6);
  }
}
