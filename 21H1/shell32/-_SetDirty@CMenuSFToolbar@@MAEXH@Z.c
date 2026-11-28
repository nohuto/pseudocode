/*
 * XREFs of ?_SetDirty@CMenuSFToolbar@@MAEXH@Z @ 0x69CE5DD0
 * Callers:
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MAEXH@Z @ 0x69CE4F50 (-_OnDefaultContextCommand@CMenuSFToolbar@@MAEXH@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CMenuSFToolbar::_SetDirty(CMenuSFToolbar *this, int a2)
{
  if ( a2 )
    *(_DWORD *)(*((_DWORD *)this + 69) + 188) |= 0x80000u;
  *((_DWORD *)this + 62) ^= (*((_DWORD *)this + 62) ^ (4 * a2)) & 4;
}
