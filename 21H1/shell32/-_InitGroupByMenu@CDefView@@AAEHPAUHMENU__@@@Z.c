/*
 * XREFs of ?_InitGroupByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4D7EA
 * Callers:
 *     ?_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A4DECF (-_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsGroupView@CDefView@@UAGHXZ @ 0x69947430 (-IsGroupView@CDefView@@UAGHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?CanGroupView@CDefView@@UAGHXZ @ 0x69A3C9F0 (-CanGroupView@CDefView@@UAGHXZ.c)
 *     ?IViewSettings_IsGroupAscending@@YGHPAUIViewSettings@@@Z @ 0x69A40E75 (-IViewSettings_IsGroupAscending@@YGHPAUIViewSettings@@@Z.c)
 *     ?IsInLibrary@@YGHPAUIShellItem@@@Z @ 0x69A415AF (-IsInLibrary@@YGHPAUIShellItem@@@Z.c)
 *     ?_AddColumnsToMenu@CDefView@@AAEHPAUHMENU__@@HK@Z @ 0x69A478DE (-_AddColumnsToMenu@CDefView@@AAEHPAUHMENU__@@HK@Z.c)
 *     ?_DeleteMenuItems@CDefView@@AAEHPAUHMENU__@@KK@Z @ 0x69A4A405 (-_DeleteMenuItems@CDefView@@AAEHPAUHMENU__@@KK@Z.c)
 *     ?_HasMenuId@@YGHPAUHMENU__@@I@Z @ 0x69A4D590 (-_HasMenuId@@YGHPAUHMENU__@@I@Z.c)
 *     ?_SHPrettyMenu@@YGXPAUHMENU__@@@Z @ 0x69A510A8 (-_SHPrettyMenu@@YGXPAUHMENU__@@@Z.c)
 *     ?_UnCheckMenuItems@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A51F9C (-_UnCheckMenuItems@CDefView@@AAEXPAUHMENU__@@@Z.c)
 */

int __thiscall CDefView::_InitGroupByMenu(void **this, HMENU hmenu)
{
  HMENU hSubMenu; // edi
  CDefView *v4; // ecx
  int v5; // ecx
  int (__thiscall *v6)(_DWORD, void *, HBITMAP *, HBITMAP *); // ecx
  int (__thiscall *v7)(_DWORD, void *, int, HBITMAP *, HBITMAP *); // ecx
  int IsGroupAscending; // eax
  CDefView *v9; // ecx
  size_t v11; // [esp-4h] [ebp-98h]
  size_t v12; // [esp-4h] [ebp-98h]
  tagMENUITEMINFOW mii; // [esp+10h] [ebp-84h] BYREF
  MENUITEMINFOW mi; // [esp+54h] [ebp-40h] BYREF

  if ( CDefView::CanGroupView((CDefView *)(this + 53)) )
  {
    LODWORD(v11) = 48;
    memset(&mii, 0, v11);
    mii.cbSize = 48;
    mii.fMask = 4;
    GetMenuItemInfoW(hmenu, 0x7004u, 0, &mii);
    hSubMenu = mii.hSubMenu;
    if ( mii.hSubMenu )
    {
      if ( _HasMenuId(mii.hSubMenu) )
      {
        CDefView::_DeleteMenuItems(v4, hSubMenu, (unsigned int)v4, 0x7602u);
      }
      else
      {
        CDefView::_DeleteMenuItems(v4, hSubMenu, (unsigned int)v4, 0x7600u);
        LODWORD(v12) = 48;
        memset(&mi, 0, v12);
        mi.cbSize = 48;
        mi.fMask = 18;
        mi.fType = 2048;
        mi.wID = 31490;
        InsertMenuItemW(hSubMenu, 0, 1, &mi);
      }
      CDefView::_AddColumnsToMenu((CDefView *)this, hSubMenu, v5, 0x7603u);
      if ( !CDefView::IsGroupView((CDefView *)(this + 53)) )
        DeleteMenu(hSubMenu, 0x7602u, 0);
      if ( CDefView::IsGroupView((CDefView *)(this + 53)) )
      {
        v6 = *(int (__thiscall **)(_DWORD, void *, HBITMAP *, HBITMAP *))(*(_DWORD *)this[211] + 12);
        if ( v6(v6, this[211], &mii.hbmpItem, &mi.hbmpItem) >= 0 )
        {
          v7 = *(int (__thiscall **)(_DWORD, void *, int, HBITMAP *, HBITMAP *))(*(_DWORD *)this[211] + 108);
          if ( v7(v7, this[211], 1, &mii.hbmpItem, &mi.hbmpItem + 1) >= 0 && *((_DWORD *)&mi.hbmpItem + 1) != -30212 )
            CheckMenuRadioItem(hSubMenu, 0x7603u, 0x76FFu, *((_DWORD *)&mi.hbmpItem + 1) + 30211, 8u);
        }
        EnableMenuItem(hSubMenu, 0x7600u, 0);
        EnableMenuItem(hSubMenu, 0x7601u, 0);
        IsGroupAscending = IViewSettings_IsGroupAscending(this[211]);
        CheckMenuRadioItem(hSubMenu, 0x7600u, 0x7601u, 30209 - (IsGroupAscending != 0), 8u);
      }
      else
      {
        EnableMenuItem(hSubMenu, 0x7600u, 1u);
        EnableMenuItem(hSubMenu, 0x7601u, 1u);
        CDefView::_UnCheckMenuItems(v9, hSubMenu);
      }
      _SHPrettyMenu((HMENU)HIDWORD(v12));
    }
  }
  else if ( ((unsigned int)this[113] & 0x10000000) != 0 || IsInLibrary(this[103]) )
  {
    DeleteMenu(hmenu, 0x7004u, 0);
  }
  else
  {
    EnableMenuItem(hmenu, 0x7004u, 1u);
  }
  return 1;
}
