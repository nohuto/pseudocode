/*
 * XREFs of ?_InitViewMenuViews@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A4E163
 * Callers:
 *     ?_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A4DECF (-_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z.c)
 * Callees:
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AAEIPAUHMENU__@@@Z @ 0x69A49ABF (-_CheckCurrentViewMenuItem@CDefView@@AAEIPAUHMENU__@@@Z.c)
 */

void __thiscall CDefView::_InitViewMenuViews(CDefView *this, HMENU hMenu)
{
  MENUITEMINFOW mii; // [esp+10h] [ebp-244h] BYREF

  if ( (*((_DWORD *)this + 113) & 0x20000000) != 0 )
  {
    DeleteMenu(hMenu, 0x7071u, 0);
    DeleteMenu(hMenu, 0x7074u, 0);
  }
  else
  {
    DeleteMenu(hMenu, 0x7052u, 0);
  }
  if ( (IViewSettings_GetFolderFlags(*((void **)this + 211)) & 0x2000000) != 0 )
  {
    LoadStringW(g_hinst, 0x8002u, (LPWSTR)&mii.hbmpItem, 260);
    HIDWORD(mii.dwItemData) = &mii.hbmpItem;
    mii.dwTypeData = 0;
    mii.cch = 0;
    mii.cbSize = 48;
    mii.fMask = 16;
    memset(&mii.fType, 0, 28);
    SetMenuItemInfoW(hMenu, 0x704Cu, 0, &mii);
  }
  CDefView::_CheckCurrentViewMenuItem(this, hMenu);
}
