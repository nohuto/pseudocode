/*
 * XREFs of ?_RebaseMenu@CContextMenuOnHMENU@@AAEXPAUHMENU__@@@Z @ 0x69CB7213
 * Callers:
 *     ?QueryContextMenu@CContextMenuOnHMENU@@UAGJPAUHMENU__@@IIII@Z @ 0x69CB6B40 (-QueryContextMenu@CContextMenuOnHMENU@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_RebaseMenu@CContextMenuOnHMENU@@AAEXPAUHMENU__@@@Z @ 0x69CB7213 (-_RebaseMenu@CContextMenuOnHMENU@@AAEXPAUHMENU__@@@Z.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_RebaseMenu@CContextMenuOnHMENU@@AAEXPAUHMENU__@@@Z @ 0x69CB7213 (-_RebaseMenu@CContextMenuOnHMENU@@AAEXPAUHMENU__@@@Z.c)
 */

void __thiscall CContextMenuOnHMENU::_RebaseMenu(CContextMenuOnHMENU *this, HMENU hMenu)
{
  UINT MenuItemCount; // esi
  unsigned int v4; // ecx
  size_t v5; // [esp-4h] [ebp-40h]
  tagMENUITEMINFOW mii; // [esp+8h] [ebp-34h] BYREF

  MenuItemCount = GetMenuItemCount(hMenu);
  while ( (--MenuItemCount & 0x80000000) == 0 )
  {
    LODWORD(v5) = 48;
    memset(&mii, 0, v5);
    mii.cbSize = 48;
    mii.fMask = 6;
    if ( GetMenuItemInfoW(hMenu, MenuItemCount, 1, &mii) )
    {
      if ( mii.wID == -1 )
      {
LABEL_6:
        if ( mii.hSubMenu )
          CContextMenuOnHMENU::_RebaseMenu(this, mii.hSubMenu);
      }
      else
      {
        v4 = *((_DWORD *)this + 205);
        if ( v4 < 0xC8 )
        {
          *((_DWORD *)this + v4 + 5) = mii.wID;
          mii.wID = ++*((_DWORD *)this + 205);
          SetMenuItemInfoW(hMenu, MenuItemCount, 1, &mii);
          goto LABEL_6;
        }
        DeleteMenu(hMenu, MenuItemCount, 0x400u);
      }
    }
  }
}
