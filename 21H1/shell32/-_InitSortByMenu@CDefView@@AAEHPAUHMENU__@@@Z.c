/*
 * XREFs of ?_InitSortByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4DD51
 * Callers:
 *     ?_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A4DECF (-_InitViewMenu@CDefView@@AAEXPAUHMENU__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?CanSortView@CDefView@@UAGHXZ @ 0x69A3CA60 (-CanSortView@CDefView@@UAGHXZ.c)
 *     ?IsViewSorted@CDefView@@UAGHXZ @ 0x69A41A60 (-IsViewSorted@CDefView@@UAGHXZ.c)
 *     ?_AddColumnsToMenu@CDefView@@AAEHPAUHMENU__@@HK@Z @ 0x69A478DE (-_AddColumnsToMenu@CDefView@@AAEHPAUHMENU__@@HK@Z.c)
 *     ?_DeleteMenuItems@CDefView@@AAEHPAUHMENU__@@KK@Z @ 0x69A4A405 (-_DeleteMenuItems@CDefView@@AAEHPAUHMENU__@@KK@Z.c)
 *     ?_GetFirstSortColumnIndex@CDefView@@AAEJPAIPAH@Z @ 0x69A4C5AE (-_GetFirstSortColumnIndex@CDefView@@AAEJPAIPAH@Z.c)
 *     ?_SHPrettyMenu@@YGXPAUHMENU__@@@Z @ 0x69A510A8 (-_SHPrettyMenu@@YGXPAUHMENU__@@@Z.c)
 *     ?_UnCheckMenuItems@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A51F9C (-_UnCheckMenuItems@CDefView@@AAEXPAUHMENU__@@@Z.c)
 */

int __thiscall CDefView::_InitSortByMenu(CDefView *this, HMENU hmenu)
{
  void **v3; // edi
  CDefView *v4; // ecx
  HMENU hSubMenu; // esi
  int v6; // ecx
  CDefView *v7; // ecx
  size_t v9; // [esp-4h] [ebp-58h]
  HMENU v10; // [esp+0h] [ebp-54h]
  int v12; // [esp+14h] [ebp-40h] BYREF
  tagMENUITEMINFOW mii; // [esp+18h] [ebp-3Ch] BYREF

  v3 = (void **)((char *)this + 212);
  if ( CDefView::CanSortView((CDefView *)((char *)this + 212)) )
  {
    LODWORD(v9) = 48;
    memset(&mii, 0, v9);
    mii.cbSize = 48;
    mii.fMask = 4;
    GetMenuItemInfoW(hmenu, 0x7001u, 0, &mii);
    hSubMenu = mii.hSubMenu;
    if ( mii.hSubMenu )
    {
      CDefView::_DeleteMenuItems(v4, mii.hSubMenu, (unsigned int)v4, 0x7B02u);
      CDefView::_AddColumnsToMenu(this, hSubMenu, v6, 0x7B04u);
      if ( CDefView::IsViewSorted(v3) )
      {
        v12 = 1;
        if ( CDefView::_GetFirstSortColumnIndex(this, (unsigned int *)&mii.hbmpItem, &v12) >= 0
          && mii.hbmpItem != (HBITMAP)-31493 )
        {
          CheckMenuRadioItem(hSubMenu, 0x7B04u, 0x7BFFu, (UINT)(mii.hbmpItem + 7873), 8u);
        }
        EnableMenuItem(hSubMenu, 0x7B00u, 0);
        EnableMenuItem(hSubMenu, 0x7B01u, 0);
        CheckMenuRadioItem(hSubMenu, 0x7B00u, 0x7B01u, (v12 != 1) + 31488, 8u);
      }
      else
      {
        EnableMenuItem(hSubMenu, 0x7B00u, 1u);
        EnableMenuItem(hSubMenu, 0x7B01u, 1u);
        CDefView::_UnCheckMenuItems(v7, hSubMenu);
      }
      if ( (*((_DWORD *)this + 113) & 0x10000000) != 0 )
      {
        DeleteMenu(hSubMenu, 0x7B02u, 0);
        DeleteMenu(hSubMenu, 0x7B00u, 0);
        DeleteMenu(hSubMenu, 0x7B01u, 0);
      }
      _SHPrettyMenu(v10);
    }
  }
  else
  {
    EnableMenuItem(hmenu, 0x7001u, 1u);
  }
  return 1;
}
