/*
 * XREFs of ?_IsSpecialCmd@CMenuSFToolbar@@IAEHH@Z @ 0x69CE4AA4
 * Callers:
 *     ?_FindMinPromotedItems@CMenuSFToolbar@@IAEXH@Z @ 0x69CE41C4 (-_FindMinPromotedItems@CMenuSFToolbar@@IAEXH@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MAEJPAUtagNMHDR@@@Z @ 0x69CE5320 (-_OnNotify@CMenuSFToolbar@@MAEJPAUtagNMHDR@@@Z.c)
 *     ?_RefreshInfo@CMenuSFToolbar@@IAEXXZ @ 0x69CE58EF (-_RefreshInfo@CMenuSFToolbar@@IAEXXZ.c)
 *     ?v_ExecItem@CMenuSFToolbar@@MAEJH@Z @ 0x69CE6230 (-v_ExecItem@CMenuSFToolbar@@MAEJH@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CMenuSFToolbar::_IsSpecialCmd(CMenuSFToolbar *this, int a2)
{
  return a2 == *((_DWORD *)this + 73) || a2 == *((_DWORD *)this + 91);
}
