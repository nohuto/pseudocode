/*
 * XREFs of ?_IsSkippedItem@CLauncherTipContextMenu@@AAE_NK@Z @ 0x102C1AAB
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AAEXPAUIShellItem2@@@Z @ 0x102BB0C1 (-_AddLinkToCommands@CLauncherTipContextMenu@@AAEXPAUIShellItem2@@@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall CLauncherTipContextMenu::_IsSkippedItem(CLauncherTipContextMenu *this, const unsigned int *a2)
{
  const unsigned int *const *v2; // eax
  int v3; // eax

  v2 = &CLauncherTipContextMenu::c_rgSkippedItems;
  do
  {
    if ( *v2 == a2 )
      return 1;
    ++v2;
  }
  while ( v2 != &CLauncherTipContextMenu::c_rgSkippedDuplicateItems );
  v3 = 0;
  while ( (&CLauncherTipContextMenu::c_rgSkippedDuplicateItems)[v3] != a2 )
  {
    if ( (unsigned int)++v3 >= 4 )
      return 0;
  }
  if ( *((_BYTE *)this + v3 + 182) )
    return 1;
  *((_BYTE *)this + v3 + 182) = 1;
  return 0;
}
