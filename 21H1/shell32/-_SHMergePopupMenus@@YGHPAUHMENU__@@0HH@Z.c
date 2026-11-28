/*
 * XREFs of ?_SHMergePopupMenus@@YGHPAUHMENU__@@0HH@Z @ 0x69A78135
 * Callers:
 *     _CDefFolderMenu_MergeMenu@16 @ 0x6994A870 (_CDefFolderMenu_MergeMenu@16.c)
 * Callees:
 *     _Shell_MergeMenus@24 @ 0x6994ABD0 (_Shell_MergeMenus@24.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __userpurge _SHMergePopupMenus@<eax>(
        HMENU a1@<edx>,
        int a2@<ecx>,
        UINT uIDAdjust,
        UINT uIDAdjustMax,
        int a5,
        int a6)
{
  signed int v6; // edi
  UINT MenuItemCount; // esi
  HMENU v9; // eax
  signed int v10; // eax
  HMENU hSubMenu; // [esp-14h] [ebp-5Ch]
  size_t v13; // [esp-4h] [ebp-4Ch]
  tagMENUITEMINFOW mii; // [esp+14h] [ebp-34h] BYREF

  v6 = uIDAdjust;
  MenuItemCount = GetMenuItemCount(a1);
  while ( (--MenuItemCount & 0x80000000) == 0 )
  {
    LODWORD(v13) = 44;
    mii.cbSize = 48;
    memset(&mii.fMask, 0, v13);
    mii.fMask = 6;
    if ( GetMenuItemInfoW(a1, MenuItemCount, 1, &mii) )
    {
      hSubMenu = mii.hSubMenu;
      v9 = (HMENU)SHGetMenuFromID(a2, mii.wID);
      v10 = Shell_MergeMenus(v9, hSubMenu, 0, uIDAdjust, uIDAdjustMax, 3u);
      if ( v6 < v10 )
        v6 = v10;
    }
  }
  return v6;
}
