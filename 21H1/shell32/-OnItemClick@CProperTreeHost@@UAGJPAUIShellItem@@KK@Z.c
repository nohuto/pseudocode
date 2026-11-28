/*
 * XREFs of ?OnItemClick@CProperTreeHost@@UAGJPAUIShellItem@@KK@Z @ 0x69BF5C90
 * Callers:
 *     <none>
 * Callees:
 *     ?_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z @ 0x69BF6A35 (-_NavigateTo@CProperTreeHost@@AAEJPAUIShellItem@@@Z.c)
 */

int __stdcall CProperTreeHost::OnItemClick(CProperTreeHost *this, struct IShellItem *a2, char a3, char a4)
{
  int v4; // ecx

  v4 = 1;
  if ( (a4 & 3) == 1 && (a3 & 0x66) != 0 )
    return CProperTreeHost::_NavigateTo((CProperTreeHost *)((char *)this - 216), a2);
  return v4;
}
