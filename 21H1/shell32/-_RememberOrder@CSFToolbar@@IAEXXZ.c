/*
 * XREFs of ?_RememberOrder@CSFToolbar@@IAEXXZ @ 0x69CDAE32
 * Callers:
 *     ?OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z @ 0x69CD7940 (-OnDropDDT@CSFToolbar@@UAEJPAUIDropTarget@@PAUIDataObject@@PAKU_POINTL@@2@Z.c)
 *     ?SetShellFolder@CSFToolbar@@UAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CD8310 (-SetShellFolder@CSFToolbar@@UAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_Dropped@CSFToolbar@@MAEXHH@Z @ 0x69CD8F50 (-_Dropped@CSFToolbar@@MAEXHH@Z.c)
 *     ?_EnumDone@CSFToolbar@@MAEXPAU_DPA@@0@Z @ 0x69CD8FB0 (-_EnumDone@CSFToolbar@@MAEXPAU_DPA@@0@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z @ 0x69CDA070 (-_OnFSNotify@CSFToolbar@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@J00J@Z.c)
 *     ?_OnFSNotifyRename@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@0@Z @ 0x69CDA5C0 (-_OnFSNotifyRename@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@0@Z.c)
 *     ?_Refresh@CSFToolbar@@IAEXXZ @ 0x69CDACBE (-_Refresh@CSFToolbar@@IAEXXZ.c)
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z @ 0x69CE50B0 (-_OnFSNotifyAdd@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@KH@Z.c)
 * Callees:
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?OrderList_Clone@@YGPAU_DPA@@PAU1@@Z @ 0x69CD8085 (-OrderList_Clone@@YGPAU_DPA@@PAU1@@Z.c)
 *     ?_SortDPA@CSFToolbar@@IAEXPAU_DPA@@@Z @ 0x69CDAEF7 (-_SortDPA@CSFToolbar@@IAEXPAU_DPA@@@Z.c)
 */

void __usercall CSFToolbar::_RememberOrder(CSFToolbar *this@<ecx>, struct _ITEMID_CHILD *a2@<ebx>)
{
  struct _DPA *v3; // eax
  int *v4; // ecx
  struct _DPA *v5; // eax

  v3 = (struct _DPA *)*((_DWORD *)this + 47);
  if ( v3 )
  {
    DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)OrderItem_FreeItem, (void *)1);
    *((_DWORD *)this + 47) = 0;
  }
  v4 = (int *)*((_DWORD *)this + 48);
  if ( v4 )
  {
    v5 = OrderList_Clone(v4, a2);
    *((_DWORD *)this + 47) = v5;
    CSFToolbar::_SortDPA(this, v5);
  }
}
