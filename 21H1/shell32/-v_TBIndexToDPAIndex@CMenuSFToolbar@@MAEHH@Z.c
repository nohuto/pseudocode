/*
 * XREFs of ?v_TBIndexToDPAIndex@CMenuSFToolbar@@MAEHH@Z @ 0x69CE6FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IAEHH@Z @ 0x69CE4A6C (-_IsBelowNSSeparator@CMenuSFToolbar@@IAEHH@Z.c)
 */

int __thiscall CMenuSFToolbar::v_TBIndexToDPAIndex(CMenuSFToolbar *this, int a2)
{
  int v2; // esi

  v2 = a2;
  if ( CMenuSFToolbar::_IsBelowNSSeparator(this, a2) )
    return a2 - 1;
  return v2;
}
