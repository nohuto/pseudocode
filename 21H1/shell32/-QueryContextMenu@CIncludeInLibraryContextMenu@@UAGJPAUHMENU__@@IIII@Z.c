/*
 * XREFs of ?QueryContextMenu@CIncludeInLibraryContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x69C9A350
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _Shell_MergeMenus@24 @ 0x6994ABD0 (_Shell_MergeMenus@24.c)
 *     ?SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z @ 0x6994AE22 (-SHLoadPopupMenu@@YGPAUHMENU__@@PAUHINSTANCE__@@I@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_CreateUsersLibraryFolderSet@@YGJPAUIUpdatableItemSetCallback@@PAPAUIUpdatableItemSet@@@Z @ 0x69C9AD26 (-_CreateUsersLibraryFolderSet@@YGJPAUIUpdatableItemSetCallback@@PAPAUIUpdatableItemSet@@@Z.c)
 *     _CIncludeInLibraryContextMenuHelper_CreateInstance@16 @ 0x69C9B661 (_CIncludeInLibraryContextMenuHelper_CreateInstance@16.c)
 */

int __stdcall CIncludeInLibraryContextMenu::QueryContextMenu(
        CIncludeInLibraryContextMenu *this,
        HMENU a2,
        UINT uInsert,
        UINT uIDAdjust,
        UINT uIDAdjustMax,
        unsigned int a6)
{
  int Instance; // ebx
  HINSTANCE v7; // ecx
  HMENU v8; // eax
  int v9; // edi
  int v10; // ecx
  HMENU hSubMenu; // edx
  size_t v13; // [esp-4h] [ebp-54h]
  struct IUpdatableItemSetCallback *v14; // [esp+0h] [ebp-50h]
  struct IUpdatableItemSet **v15; // [esp+4h] [ebp-4Ch]
  HMENU hMenu; // [esp+14h] [ebp-3Ch]
  HMENU hmDst; // [esp+18h] [ebp-38h] BYREF
  tagMENUITEMINFOW mii; // [esp+1Ch] [ebp-34h] BYREF

  Instance = -2147467259;
  hmDst = a2;
  v7 = g_hinst;
  *((_DWORD *)this + 3) = uIDAdjust;
  v8 = SHLoadPopupMenu(v7, 0x106u);
  v9 = 0;
  hMenu = v8;
  if ( v8 )
  {
    if ( Shell_MergeMenus(hmDst, v8, uInsert, uIDAdjust, uIDAdjustMax, 6u) > uIDAdjust )
    {
      LODWORD(v13) = 48;
      memset(&mii, 0, v13);
      mii.cbSize = 48;
      mii.fMask = 4;
      GetMenuItemInfoW(hmDst, uInsert, 1024, &mii);
      hSubMenu = mii.hSubMenu;
      *((_DWORD *)this + 4) = mii.hSubMenu;
      if ( hSubMenu )
      {
        Instance = CIncludeInLibraryContextMenuHelper_CreateInstance(v10, (void **)&hmDst);
        if ( Instance >= 0 )
        {
          Instance = _CreateUsersLibraryFolderSet(v14, v15);
          (*(void (__thiscall **)(_DWORD, HMENU))(*(_DWORD *)hmDst + 8))(*(_DWORD *)(*(_DWORD *)hmDst + 8), hmDst);
        }
      }
    }
    DestroyMenu(hMenu);
    if ( Instance >= 0 )
      return 32;
  }
  return v9;
}
