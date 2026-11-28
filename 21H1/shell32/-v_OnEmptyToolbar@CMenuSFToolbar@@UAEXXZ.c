/*
 * XREFs of ?v_OnEmptyToolbar@CMenuSFToolbar@@UAEXXZ @ 0x69CE6DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?v_OnEmptyToolbar@CMenuToolbarBase@@UAEXXZ @ 0x698CFA20 (-v_OnEmptyToolbar@CMenuToolbarBase@@UAEXXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 */

void __thiscall CMenuSFToolbar::v_OnEmptyToolbar(CMenuSFToolbar *this)
{
  CMenuToolbarBase::v_OnEmptyToolbar(this);
  if ( *((_DWORD *)this - 16) )
  {
    DPA_DestroyCallback(*((HDPA *)this - 16), (PFNDAENUMCALLBACK)OrderItem_FreeItem, (void *)1);
    *((_DWORD *)this - 16) = 0;
  }
  *((_DWORD *)this - 2) |= 4u;
  *((_DWORD *)this - 8) = 0;
}
