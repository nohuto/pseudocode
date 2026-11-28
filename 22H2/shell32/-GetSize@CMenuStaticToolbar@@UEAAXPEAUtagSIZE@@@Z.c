/*
 * XREFs of ?GetSize@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@@Z @ 0x1805731B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ @ 0x180573568 (-_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ.c)
 */

void __fastcall CMenuStaticToolbar::GetSize(CMenuStaticToolbar *this, struct tagSIZE *a2)
{
  CMenuStaticToolbar::_CheckSeparators(this);
  CMenuToolbarBase::GetSize(this, a2);
}
