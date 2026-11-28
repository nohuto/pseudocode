/*
 * XREFs of ?v_OnDeleteButton@CMenuStaticToolbar@@UAEXPAX@Z @ 0x698CFB00
 * Callers:
 *     ?v_OnEmptyToolbar@CMenuToolbarBase@@UAEXXZ @ 0x698CFA20 (-v_OnEmptyToolbar@CMenuToolbarBase@@UAEXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CMenuStaticToolbar::v_OnDeleteButton(CMenuStaticToolbar *this, CMenuStaticToolbar::CMenuStaticData *a2)
{
  if ( a2 )
    CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(a2, (unsigned int)a2);
}
