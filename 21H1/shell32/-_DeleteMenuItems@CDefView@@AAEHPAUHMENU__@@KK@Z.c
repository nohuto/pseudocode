/*
 * XREFs of ?_DeleteMenuItems@CDefView@@AAEHPAUHMENU__@@KK@Z @ 0x69A4A405
 * Callers:
 *     ?_InitArrangeByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4D5CF (-_InitArrangeByMenu@CDefView@@AAEHPAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4D7EA (-_InitGroupByMenu@CDefView@@AAEHPAUHMENU__@@@Z.c)
 *     ?_InitSortByMenu@CDefView@@AAEHPAUHMENU__@@@Z @ 0x69A4DD51 (-_InitSortByMenu@CDefView@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CDefView::_DeleteMenuItems(CDefView *this, HMENU hmenu, unsigned int a3, unsigned int a4)
{
  size_t v6; // [esp-4h] [ebp-48h]
  tagMENUITEMINFOW mii; // [esp+Ch] [ebp-38h] BYREF

  do
  {
    LODWORD(v6) = 48;
    memset(&mii, 0, v6);
    mii.wID = -1;
    mii.cbSize = 48;
    mii.fMask = 18;
    if ( !GetMenuItemInfoW(hmenu, 0, 1024, &mii) )
      break;
  }
  while ( mii.wID != a4 && DeleteMenu(hmenu, 0, 0x400u) );
  return 0;
}
