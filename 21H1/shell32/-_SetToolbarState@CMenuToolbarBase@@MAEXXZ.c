/*
 * XREFs of ?_SetToolbarState@CMenuToolbarBase@@MAEXXZ @ 0x69CE1680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __thiscall CMenuToolbarBase::_SetToolbarState(CMenuToolbarBase *this)
{
  SHSetWindowBits(*((_DWORD *)this + 2), -16, 4096, 4096);
}
