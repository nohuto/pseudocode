/*
 * XREFs of ?_UnCheckMenuItems@CDefView@@AAEXPAUHMENU__@@@Z @ 0x69A51F9C
 * Callers:
 *     ?_InitGroupByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4D7EA (-_InitGroupByMenu@CDefView@@AAEHPAUHMENU__@@@Z.c)
 *     ?_InitSortByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4DD51 (-_InitSortByMenu@CDefView@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CDefView::_UnCheckMenuItems(CDefView *this, HMENU hmenu)
{
  UINT v2; // esi
  size_t v3; // [esp-4h] [ebp-48h]
  MENUITEMINFOW mii; // [esp+Ch] [ebp-38h] BYREF

  LODWORD(v3) = 48;
  v2 = 0;
  memset(&mii, 0, v3);
  mii.cbSize = 48;
  mii.fMask = 1;
  while ( GetMenuItemInfoW(hmenu, v2, 1024, &mii) )
  {
    if ( (mii.fState & 8) != 0 )
    {
      mii.fState &= ~8u;
      SetMenuItemInfoW(hmenu, v2, 1024, &mii);
    }
    ++v2;
  }
}
