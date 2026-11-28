/*
 * XREFs of ?v_UpdateIconSize@CMenuSFToolbar@@UAEHIH@Z @ 0x69CE7040
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateIconSize@CSFToolbar@@MAEHIH@Z @ 0x69CDB120 (-_UpdateIconSize@CSFToolbar@@MAEHIH@Z.c)
 */

BOOL __thiscall CMenuSFToolbar::v_UpdateIconSize(CMenuSFToolbar *this, unsigned int a2, int a3)
{
  unsigned int v3; // eax

  v3 = a2;
  if ( a2 == -1 )
    v3 = (*((_DWORD *)this - 2) >> 27) & 3;
  *((_DWORD *)this + 7) = v3;
  return CSFToolbar::_UpdateIconSize((CMenuSFToolbar *)((char *)this - 256), v3, a3);
}
