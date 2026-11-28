/*
 * XREFs of ?_AddPidl@CMenuSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z @ 0x69CE3D70
 * Callers:
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z @ 0x69CE51D0 (-_OnFSNotifyRemove@CMenuSFToolbar@@MAEXPBU_ITEMID_CHILD@@K@Z.c)
 * Callees:
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     ?OrderList_Append@@YGHPAU_DPA@@PAU_ITEMID_CHILD@@H@Z @ 0x69C48597 (-OrderList_Append@@YGHPAU_DPA@@PAU_ITEMID_CHILD@@H@Z.c)
 *     ?InlineDeleteButton@CSFToolbar@@IAEHH@Z @ 0x69CD7709 (-InlineDeleteButton@CSFToolbar@@IAEHH@Z.c)
 *     ?_AddPidl@CSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z @ 0x69CD8700 (-_AddPidl@CSFToolbar@@MAEHPAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_SetEmptyState@CMenuSFToolbar@@IAEXH@Z @ 0x69CE5E04 (-_SetEmptyState@CMenuSFToolbar@@IAEXH@Z.c)
 */

int __thiscall CMenuSFToolbar::_AddPidl(HDPA *this, struct _ITEMID_CHILD *pv, char a3, int i)
{
  HDPA *v5; // ecx
  int v6; // edi
  struct _ITEMID_CHILD *v8; // [esp+0h] [ebp-Ch]
  int v9; // [esp+4h] [ebp-8h]

  if ( ((_BYTE)this[85] & 8) == 0 || !pv )
    return CSFToolbar::_AddPidl(this, pv, a3, i);
  CSFToolbar::InlineDeleteButton((CSFToolbar *)this, 0);
  g_pfn_DPA_DeletePtr(this[48], 0);
  CMenuSFToolbar::_SetEmptyState((CMenuSFToolbar *)this, 0);
  v6 = CSFToolbar::_AddPidl(v5, pv, a3, i);
  if ( !v6 )
  {
    OrderList_Append(0, this[48], 0, v8, v9);
    CMenuSFToolbar::_SetEmptyState((CMenuSFToolbar *)this, 1);
  }
  return v6;
}
