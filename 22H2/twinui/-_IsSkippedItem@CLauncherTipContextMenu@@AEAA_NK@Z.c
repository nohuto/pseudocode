/*
 * XREFs of ?_IsSkippedItem@CLauncherTipContextMenu@@AEAA_NK@Z @ 0x1802A4F7C
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x18029D464 (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CLauncherTipContextMenu::_IsSkippedItem(CLauncherTipContextMenu *this, int a2)
{
  const WCHAR *v3; // rax
  int v4; // eax
  _DWORD *i; // rcx

  v3 = (const WCHAR *)&CLauncherTipContextMenu::c_rgSkippedItems;
  do
  {
    if ( *(_DWORD *)v3 == a2 )
      return 1;
    v3 += 2;
  }
  while ( v3 != L"TileContextMenuWindowMessage" );
  v4 = 0;
  for ( i = &CLauncherTipContextMenu::c_rgSkippedDuplicateItems; *i != a2; ++i )
  {
    if ( (unsigned int)++v4 >= 4 )
      return 0;
  }
  if ( *((_BYTE *)this + v4 + 338) )
    return 1;
  *((_BYTE *)this + v4 + 338) = 1;
  return 0;
}
