/*
 * XREFs of ?v_OnEmptyToolbar@CMenuSFToolbar@@UEAAXXZ @ 0x180572C80
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnEmptyToolbar@CMenuToolbarBase@@UEAAXXZ @ 0x1800C7F10 (-v_OnEmptyToolbar@CMenuToolbarBase@@UEAAXXZ.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180553F7C (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 */

void __fastcall CMenuSFToolbar::v_OnEmptyToolbar(HWND *this)
{
  CMenuToolbarBase::v_OnEmptyToolbar(this);
  OrderList_Destroy((struct _DPA **)this - 12);
  *((_DWORD *)this - 2) |= 4u;
  *((_DWORD *)this - 10) = 0;
}
