/*
 * XREFs of ?_FindVerbByMenuText@CDefFolderMenu@@AAEJPAUIContextMenu@@PBGPAUHMENU__@@PAI@Z @ 0x69A774D2
 * Callers:
 *     ?_FindVerbByMenuText@CDefFolderMenu@@AAEJPAUIContextMenu@@PBGPAUHMENU__@@PAI@Z @ 0x69A774D2 (-_FindVerbByMenuText@CDefFolderMenu@@AAEJPAUIContextMenu@@PBGPAUHMENU__@@PAI@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AAEJPAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x69A7790F (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AAEJPAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_FindVerbByMenuText@CDefFolderMenu@@AAEJPAUIContextMenu@@PBGPAUHMENU__@@PAI@Z @ 0x69A774D2 (-_FindVerbByMenuText@CDefFolderMenu@@AAEJPAUIContextMenu@@PBGPAUHMENU__@@PAI@Z.c)
 */

int __thiscall CDefFolderMenu::_FindVerbByMenuText(
        CDefFolderMenu *this,
        struct IContextMenu *a2,
        const unsigned __int16 *a3,
        HMENU hMenu,
        unsigned int *a5)
{
  int VerbByMenuText; // ebx
  HMENU v6; // edi
  signed int v7; // esi
  bool v8; // zf
  signed int v9; // esi
  HMENU hSubMenu; // eax
  HBITMAP hbmpItem; // ecx
  size_t v13; // [esp-4h] [ebp-10Ch]
  signed int v15; // [esp+24h] [ebp-E4h]
  tagMENUITEMINFOW mii; // [esp+28h] [ebp-E0h] BYREF
  WCHAR String[82]; // [esp+60h] [ebp-A8h] BYREF

  VerbByMenuText = -2147467259;
  v6 = hMenu;
  *a5 = -1;
  v7 = 0;
  do
  {
    if ( v7 >= GetMenuItemCount(hMenu) )
      break;
    if ( GetMenuStringW(hMenu, v7, String, 80, 0x400u) )
    {
      if ( !StrCmpCW(a3, String) )
      {
        LODWORD(v13) = 44;
        mii.cbSize = 48;
        memset(&mii.fMask, 0, v13);
        mii.fMask = 3;
        if ( GetMenuItemInfoW(hMenu, v7, 1024, &mii) )
        {
          v8 = (mii.fState & 3) == 0;
          *a5 = mii.wID;
          VerbByMenuText = !v8;
        }
      }
    }
    ++v7;
  }
  while ( VerbByMenuText < 0 );
  if ( VerbByMenuText < 0 )
  {
    mii.hbmpItem = 0;
    ((void (__thiscall *)(HRESULT (__stdcall *)(IContextMenu *, const IID *const, void **), struct IContextMenu *, GUID *, HBITMAP *))a2->lpVtbl->QueryInterface)(
      a2->lpVtbl->QueryInterface,
      a2,
      &_GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
      &mii.hbmpItem);
    v9 = 0;
    v15 = 0;
    do
    {
      if ( v9 >= GetMenuItemCount(v6) )
        break;
      mii.cbSize = 48;
      mii.fMask = 4;
      memset(&mii.fType, 0, 0x28u);
      v6 = hMenu;
      if ( GetMenuItemInfoW(hMenu, v9, 1024, &mii) )
      {
        hSubMenu = mii.hSubMenu;
        if ( mii.hSubMenu )
        {
          if ( mii.hbmpItem )
          {
            (*(void (__thiscall **)(_DWORD, HBITMAP, int, HMENU, signed int, HBITMAP *))(*(_DWORD *)mii.hbmpItem + 28))(
              *(_DWORD *)(*(_DWORD *)mii.hbmpItem + 28),
              mii.hbmpItem,
              279,
              mii.hSubMenu,
              v15,
              &mii.hbmpItem + 1);
            hSubMenu = mii.hSubMenu;
            v9 = v15;
          }
          VerbByMenuText = CDefFolderMenu::_FindVerbByMenuText(this, a2, a3, hSubMenu, a5);
        }
      }
      v15 = ++v9;
    }
    while ( VerbByMenuText < 0 );
    hbmpItem = mii.hbmpItem;
    mii.hbmpItem = 0;
    if ( hbmpItem )
      (*(void (__thiscall **)(_DWORD, HBITMAP))(*(_DWORD *)hbmpItem + 8))(
        *(_DWORD *)(*(_DWORD *)hbmpItem + 8),
        hbmpItem);
  }
  return VerbByMenuText;
}
