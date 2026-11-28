/*
 * XREFs of ?_SetToolbarState@CMenuSFToolbar@@MAEXXZ @ 0x69CE5EA0
 * Callers:
 *     ?_SetToolbarState@CMenuSFToolbar@@OBAA@AEXXZ @ 0x699B5410 (-_SetToolbarState@CMenuSFToolbar@@OBAA@AEXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CMenuSFToolbar::_SetToolbarState(CMenuSFToolbar *this)
{
  SHSetWindowBits(*((_DWORD *)this + 66), -16, 4096, 4096);
}
