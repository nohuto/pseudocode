/*
 * XREFs of ?QueryContextMenu@CNewMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69C780C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsIDListFolderTargetReadOnly@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698F085D (-IsIDListFolderTargetReadOnly@@YG_NPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?ConsolidateMenuItems@CNewMenu@@AAEJ_N@Z @ 0x69C76379 (-ConsolidateMenuItems@CNewMenu@@AAEJ_N@Z.c)
 */

int __stdcall CNewMenu::QueryContextMenu(
        CNewMenu *this,
        HMENU StackCookie,
        UINT StackCookie_4,
        UINT a4,
        unsigned int a5,
        unsigned int a6)
{
  HMENU PopupMenu; // eax
  size_t v8; // [esp-4h] [ebp-ECh]
  MENUITEMINFOW mi; // [esp+10h] [ebp-D8h] BYREF

  if ( (a6 & 3) != 0 || IsIDListFolderTargetReadOnly() )
    return 0;
  *((_DWORD *)this + 14) = a6;
  CNewMenu::ConsolidateMenuItems((HANDLE *)this - 3, 0);
  *((_DWORD *)this + 6) = a4;
  GetCursorPos((LPPOINT)this + 4);
  PopupMenu = CreatePopupMenu();
  *((_DWORD *)this + 5) = PopupMenu;
  if ( !PopupMenu )
    return -2147467259;
  LoadStringW(g_hinst, 0x766Bu, (LPWSTR)&mi.hbmpItem, 80);
  LODWORD(v8) = 44;
  mi.cbSize = 48;
  memset(&mi.fMask, 0, v8);
  mi.fType = 0;
  mi.wID = a4 + 3;
  mi.fMask = 18;
  HIDWORD(mi.dwItemData) = &mi.hbmpItem;
  InsertMenuItemW(*((HMENU *)this + 5), 0, 1, &mi);
  mi.hSubMenu = (HMENU)*((_DWORD *)this + 5);
  HIDWORD(mi.dwItemData) = &mi.hbmpItem;
  mi.fState = 0;
  memset(&mi.hbmpChecked, 0, 12);
  mi.dwTypeData = 0;
  mi.cch = 0;
  mi.cbSize = 48;
  mi.fMask = 54;
  mi.fType = 0;
  mi.wID = a4;
  InsertMenuItemW(StackCookie, StackCookie_4, 1, &mi);
  return 64;
}
