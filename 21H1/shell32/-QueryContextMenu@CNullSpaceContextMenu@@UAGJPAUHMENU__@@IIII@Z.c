/*
 * XREFs of ?QueryContextMenu@CNullSpaceContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69BF61C0
 * Callers:
 *     <none>
 * Callees:
 *     _ShouldNavPaneShowLibraries@0 @ 0x698B4170 (_ShouldNavPaneShowLibraries@0.c)
 *     _ShouldNavPaneShowAllFolders@0 @ 0x698B6340 (_ShouldNavPaneShowAllFolders@0.c)
 *     _ShouldNavPaneExpandToCurrentFolder@0 @ 0x698B6380 (_ShouldNavPaneExpandToCurrentFolder@0.c)
 *     _Shell_MergeMenus@24 @ 0x6994ABD0 (_Shell_MergeMenus@24.c)
 *     ?SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z @ 0x6994AE22 (-SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z.c)
 */

int __stdcall CNullSpaceContextMenu::QueryContextMenu(
        CNullSpaceContextMenu *this,
        HMENU hmDst,
        UINT uInsert,
        UINT uIDAdjust,
        UINT uIDAdjustMax,
        unsigned int a6)
{
  __int16 v6; // si
  HMENU v7; // edi
  BOOL v8; // eax
  BOOL v9; // eax
  BOOL v10; // eax

  v6 = uIDAdjust;
  v7 = SHLoadPopupMenu(g_hinst, 0x113u);
  if ( v7 )
  {
    v8 = ShouldNavPaneShowLibraries();
    CheckMenuItem(v7, 3u, v8 ? 8 : 0);
    v9 = ShouldNavPaneShowAllFolders();
    CheckMenuItem(v7, 1u, v9 ? 8 : 0);
    v10 = ShouldNavPaneExpandToCurrentFolder();
    CheckMenuItem(v7, 2u, v10 ? 8 : 0);
    v6 = Shell_MergeMenus(hmDst, v7, uInsert, uIDAdjust, uIDAdjustMax, 6u);
    DestroyMenu(v7);
  }
  return (unsigned __int16)(v6 - uIDAdjust);
}
