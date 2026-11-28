/*
 * XREFs of ?Init@CFolderItemVerbs@@QAEHXZ @ 0x69CC7B50
 * Callers:
 *     ?CFolderItemVerbs_Create@@YGJPAUIContextMenu@@PAPAUFolderItemVerbs@@@Z @ 0x69CC769C (-CFolderItemVerbs_Create@@YGJPAUIContextMenu@@PAPAUFolderItemVerbs@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CFolderItemVerbs::Init(CFolderItemVerbs *this)
{
  HMENU PopupMenu; // eax
  int v3; // edx
  UINT MenuItemCount; // esi
  HMENU v6; // [esp+0h] [ebp-F0h]
  tagMENUITEMINFOW mii; // [esp+18h] [ebp-D8h] BYREF

  if ( !*((_DWORD *)this + 12) )
    return 0;
  PopupMenu = CreatePopupMenu();
  v3 = *((_DWORD *)this + 12);
  *((_DWORD *)this + 11) = PopupMenu;
  if ( (*(int (__thiscall **)(_DWORD, int, HMENU, _DWORD, int, int, int))(*(_DWORD *)v3 + 12))(
         *(_DWORD *)(*(_DWORD *)v3 + 12),
         v3,
         PopupMenu,
         0,
         1,
         0x7FFF,
         16) < 0 )
    return 0;
  MenuItemCount = GetMenuItemCount(*((HMENU *)this + 11));
  while ( (--MenuItemCount & 0x80000000) == 0 )
  {
    LODWORD(mii.dwItemData) = 0;
    HIDWORD(mii.dwItemData) = &mii.hbmpItem;
    v6 = (HMENU)*((_DWORD *)this + 11);
    mii.cbSize = 48;
    mii.fMask = 18;
    mii.dwTypeData = (LPWSTR)80;
    mii.fType = 2048;
    GetMenuItemInfoW(v6, MenuItemCount, 1, &mii);
    if ( (mii.fType & 0x800) != 0 )
      DeleteMenu(*((HMENU *)this + 11), MenuItemCount, 0x400u);
  }
  return 1;
}
