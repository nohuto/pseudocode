/*
 * XREFs of ?v_OnEmptyToolbar@CMenuStaticToolbar@@UAEXXZ @ 0x698CFA00
 * Callers:
 *     ?EmptyToolbar@CMenuToolbarBase@@QAEXXZ @ 0x698CF9CB (-EmptyToolbar@CMenuToolbarBase@@QAEXXZ.c)
 * Callees:
 *     ?v_OnEmptyToolbar@CMenuToolbarBase@@UAEXXZ @ 0x698CFA20 (-v_OnEmptyToolbar@CMenuToolbarBase@@UAEXXZ.c)
 */

void __thiscall CMenuStaticToolbar::v_OnEmptyToolbar(CMenuStaticToolbar *this)
{
  CMenuToolbarBase::v_OnEmptyToolbar(this);
  *((_DWORD *)this + 61) = *((_DWORD *)this + 61) & 0xFFFFFFE0 | 0x10;
}
