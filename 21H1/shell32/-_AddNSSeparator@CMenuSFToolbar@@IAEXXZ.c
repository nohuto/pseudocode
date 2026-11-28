/*
 * XREFs of ?_AddNSSeparator@CMenuSFToolbar@@IAEXXZ @ 0x69CE3C4A
 * Callers:
 *     ?Expand@CMenuSFToolbar@@UAEXH@Z @ 0x69CE25D0 (-Expand@CMenuSFToolbar@@UAEXH@Z.c)
 *     ?OnDropDDT@CMenuSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CE3370 (-OnDropDDT@CMenuSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z.c)
 *     ?_AddOtherItems@CMenuSFToolbar@@IAEXXZ @ 0x69CE3CFC (-_AddOtherItems@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_NotifyBulkOperation@CMenuSFToolbar@@MAEXH@Z @ 0x69CE4D10 (-_NotifyBulkOperation@CMenuSFToolbar@@MAEXH@Z.c)
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z @ 0x69CE51D0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z @ 0x69CE6AE0 (-v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?_AddOrderItemTB@CSFToolbar@@MAEPAVIBDATA@@PAUORDERITEM@@HPAU_TBBUTTON@@@Z @ 0x69CD84F0 (-_AddOrderItemTB@CSFToolbar@@MAEPAVIBDATA@@PAUORDERITEM@@HPAU_TBBUTTON@@@Z.c)
 *     ?GetButtonCmd@@YGHPAUHWND__@@H@Z @ 0x69CDED24 (-GetButtonCmd@@YGHPAUHWND__@@H@Z.c)
 *     ?_GetNSSeparatorPlacement@CMenuSFToolbar@@IAEHXZ @ 0x69CE49AB (-_GetNSSeparatorPlacement@CMenuSFToolbar@@IAEHXZ.c)
 */

void __thiscall CMenuSFToolbar::_AddNSSeparator(HWND *this)
{
  signed int NSSeparatorPlacement; // eax
  unsigned int v3; // edi
  struct IBDATA *v4; // eax
  IBDATA *v5; // ebx

  if ( this[48] )
  {
    if ( this[91] == HWND_MESSAGE|0x2 && ((unsigned int)this[70] & 0x200) != 0 )
    {
      NSSeparatorPlacement = CMenuSFToolbar::_GetNSSeparatorPlacement((CMenuSFToolbar *)this);
      v3 = NSSeparatorPlacement;
      if ( NSSeparatorPlacement > 0 && NSSeparatorPlacement < *(_DWORD *)this[48] )
      {
        v4 = CSFToolbar::_AddOrderItemTB(
               (CControlPanelCategoryFolder **)this,
               (struct ORDERITEM **)2,
               NSSeparatorPlacement,
               0);
        v5 = v4;
        if ( v4 )
        {
          if ( (*((_BYTE *)v4 + 8) & 8) != 0 )
            this[85] = (HWND)((unsigned int)this[85] | 0x10);
          this[91] = (HWND)GetButtonCmd(this[41], v3);
          IBDATA::Release(v5);
        }
      }
    }
  }
}
