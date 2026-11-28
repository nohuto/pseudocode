/*
 * XREFs of ?IsValidDropPosition@CProperTreeHost@@ABE_NHHH@Z @ 0x69BF5311
 * Callers:
 *     ?OnDragPosition@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HH@Z @ 0x69BF57D0 (-OnDragPosition@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HH@Z.c)
 *     ?OnDropPosition@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HH@Z @ 0x69BF5A30 (-OnDropPosition@CProperTreeHost@@UAGJPAUIShellItem@@PAUIShellItemArray@@HH@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CProperTreeHost::IsValidDropPosition(CProperTreeHost *this, int a2, int a3, int a4)
{
  if ( a4 >= a2 || a4 == -1 )
    return a3 <= a2;
  else
    return a3 < a2;
}
