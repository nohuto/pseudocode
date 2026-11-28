/*
 * XREFs of ?Release@IBDATA@@QAEKXZ @ 0x69CD82DD
 * Callers:
 *     ?InlineDeleteButton@CSFToolbar@@IAEHH@Z @ 0x69CD7709 (-InlineDeleteButton@CSFToolbar@@IAEHH@Z.c)
 *     ?_AddOrderItemTB@CSFToolbar@@MAEPAVIBDATA@@PAUORDERITEM@@HPAU_TBBUTTON@@@Z @ 0x69CD84F0 (-_AddOrderItemTB@CSFToolbar@@MAEPAVIBDATA@@PAUORDERITEM@@HPAU_TBBUTTON@@@Z.c)
 *     ?_AddPidl@CSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z @ 0x69CD8700 (-_AddPidl@CSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z @ 0x69CD9BDA (-_IDToPidl@CSFToolbar@@IAEPAU_ITEMID_CHILD@@IPAH@Z.c)
 *     ?_OnFSNotifyUpdate@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@@Z @ 0x69CDA6D0 (-_OnFSNotifyUpdate@CSFToolbar@@MAEXPBU_ITEMID_CHILD@@@Z.c)
 *     ?_OnGetDispInfo@CSFToolbar@@IAEXPAUtagNMHDR@@H@Z @ 0x69CDA7BD (-_OnGetDispInfo@CSFToolbar@@IAEXPAUtagNMHDR@@H@Z.c)
 *     ?_RefreshIcons@CSFToolbar@@IAEXXZ @ 0x69CDAD00 (-_RefreshIcons@CSFToolbar@@IAEXXZ.c)
 *     ?IsVisible@CMenuSFToolbar@@QAEHPAU_ITEMID_CHILD@@@Z @ 0x69CE3035 (-IsVisible@CMenuSFToolbar@@QAEHPAU_ITEMID_CHILD@@@Z.c)
 *     ?_AddChevron@CMenuSFToolbar@@IAEXXZ @ 0x69CE3B8A (-_AddChevron@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_AddNSSeparator@CMenuSFToolbar@@IAEXXZ @ 0x69CE3C4A (-_AddNSSeparator@CMenuSFToolbar@@IAEXXZ.c)
 *     ?_DefWindowProc@CMenuSFToolbar@@MAEJPAUHWND__@@IIJ@Z @ 0x69CE3E70 (-_DefWindowProc@CMenuSFToolbar@@MAEJPAUHWND__@@IIJ@Z.c)
 *     ?_FindMinPromotedItems@CMenuSFToolbar@@IAEXH@Z @ 0x69CE41C4 (-_FindMinPromotedItems@CMenuSFToolbar@@IAEXH@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69CE5740 (-_ReBindToFolder@CMenuSFToolbar@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RefreshInfo@CMenuSFToolbar@@IAEXXZ @ 0x69CE58EF (-_RefreshInfo@CMenuSFToolbar@@IAEXXZ.c)
 *     ?v_CallCBItem@CMenuSFToolbar@@MAEJHIIJ@Z @ 0x69CE6150 (-v_CallCBItem@CMenuSFToolbar@@MAEJHIIJ@Z.c)
 *     ?v_ExecItem@CMenuSFToolbar@@MAEJH@Z @ 0x69CE6230 (-v_ExecItem@CMenuSFToolbar@@MAEJH@Z.c)
 *     ?v_GetFlags@CMenuSFToolbar@@MAEKH@Z @ 0x69CE6580 (-v_GetFlags@CMenuSFToolbar@@MAEKH@Z.c)
 *     ?v_GetInfoTip@CMenuSFToolbar@@MAEJHPAGI@Z @ 0x69CE65B0 (-v_GetInfoTip@CMenuSFToolbar@@MAEJHPAGI@Z.c)
 *     ?v_GetState@CMenuSFToolbar@@MAEJHPAUtagSMDATA@@@Z @ 0x69CE6690 (-v_GetState@CMenuSFToolbar@@MAEJHPAUtagSMDATA@@@Z.c)
 *     ?v_GetSubMenu@CMenuSFToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z @ 0x69CE6770 (-v_GetSubMenu@CMenuSFToolbar@@MAEJHPBU_GUID@@ABU2@PAPAX@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z @ 0x69CE6AE0 (-v_InvalidateItem@CMenuSFToolbar@@UAEJPAUtagSMDATA@@K@Z.c)
 *     ?v_OnDeleteButton@CMenuSFToolbar@@UAEXPAX@Z @ 0x69CE6DB0 (-v_OnDeleteButton@CMenuSFToolbar@@UAEXPAX@Z.c)
 *     ?v_OnOpen@CMenuSFToolbar@@MAEJHH@Z @ 0x69CE6E20 (-v_OnOpen@CMenuSFToolbar@@MAEJHH@Z.c)
 *     ?v_SendMenuNotification@CMenuSFToolbar@@UAEXIH@Z @ 0x69CE6EE0 (-v_SendMenuNotification@CMenuSFToolbar@@UAEXIH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __thiscall IBDATA::Release(IBDATA *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 1);
  if ( !v1 && this )
    (**(void (__thiscall ***)(IBDATA *, int))this)(this, 1);
  return v1;
}
