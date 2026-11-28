/*
 * XREFs of ?GetSize@CMenuStaticToolbar@@UAEXPAUtagSIZE@@@Z @ 0x69CE7120
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSize@CMenuToolbarBase@@UAEXPAUtagSIZE@@@Z @ 0x69CDEDC0 (-GetSize@CMenuToolbarBase@@UAEXPAUtagSIZE@@@Z.c)
 *     ?_CheckSeparators@CMenuStaticToolbar@@IAEXXZ @ 0x69CE73B2 (-_CheckSeparators@CMenuStaticToolbar@@IAEXXZ.c)
 */

void __thiscall CMenuStaticToolbar::GetSize(CMenuStaticToolbar *this, struct tagSIZE *a2)
{
  CMenuStaticToolbar::_CheckSeparators(this);
  CMenuToolbarBase::GetSize(this, a2);
}
