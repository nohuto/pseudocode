/*
 * XREFs of ?v_Refresh@CMenuSFToolbar@@MAEXXZ @ 0x69CE6EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Refresh@CSFToolbar@@IAEXXZ @ 0x69CDACBE (-_Refresh@CSFToolbar@@IAEXXZ.c)
 */

void __thiscall CMenuSFToolbar::v_Refresh(CMenuSFToolbar *this)
{
  CSFToolbar::_Refresh((CMenuSFToolbar *)((char *)this - 256));
  if ( (*((_DWORD *)this + 6) & 0x2000) != 0 )
    *((_DWORD *)this - 2) &= ~0x800u;
}
