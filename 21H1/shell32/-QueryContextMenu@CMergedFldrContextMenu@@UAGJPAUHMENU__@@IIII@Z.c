/*
 * XREFs of ?QueryContextMenu@CMergedFldrContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69B64B80
 * Callers:
 *     <none>
 * Callees:
 *     _Shell_MergeMenus@24 @ 0x6994ABD0 (_Shell_MergeMenus@24.c)
 */

int __stdcall CMergedFldrContextMenu::QueryContextMenu(
        CMergedFldrContextMenu *this,
        HMENU hmDst,
        UINT uInsert,
        UINT uIDAdjust,
        UINT uIDAdjustMax,
        char a6)
{
  HMENU v6; // eax
  HMENU v7; // ebx
  __int16 v9; // [esp+8h] [ebp-4h]

  if ( !hmDst )
    return -2147024809;
  v6 = (HMENU)SHLoadMenuPopup(g_hinst, 305);
  v7 = v6;
  if ( !v6 )
    return -2147024882;
  v9 = Shell_MergeMenus(hmDst, v6, uInsert, uIDAdjust, uIDAdjustMax, 1u);
  if ( (a6 & 2) != 0 )
  {
    DeleteMenu(hmDst, uIDAdjust + 5, 0);
    DeleteMenu(hmDst, uIDAdjust + 6, 0);
    DeleteMenu(hmDst, uIDAdjust + 7, 0);
  }
  DestroyMenu(v7);
  return (unsigned __int16)(v9 - uIDAdjust);
}
