/*
 * XREFs of ?_RemoveContextMenuItems@@YGXPAUHMENU__@@@Z @ 0x69A50E01
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z @ 0x69A50391 (-_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall _RemoveContextMenuItems(HMENU this)
{
  UINT MenuItemCount; // esi
  size_t v3; // [esp-4h] [ebp-44h]
  tagMENUITEMINFOW mii; // [esp+Ch] [ebp-34h] BYREF

  MenuItemCount = GetMenuItemCount(this);
  while ( (--MenuItemCount & 0x80000000) == 0 )
  {
    LODWORD(v3) = 48;
    memset(&mii, 0, v3);
    mii.cbSize = 48;
    mii.fMask = 2;
    if ( GetMenuItemInfoW(this, MenuItemCount, 1, &mii) )
    {
      if ( mii.wID - 30464 <= 0x200 )
        DeleteMenu(this, MenuItemCount, 0x400u);
    }
  }
}
