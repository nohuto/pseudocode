/*
 * XREFs of ?_SetUpMenus@CDefView@@AAEXI@Z @ 0x6994A9AB
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnActivate@CDefView@@AAEHI@Z @ 0x6994A8F4 (-_OnActivate@CDefView@@AAEHI@Z.c)
 *     ?_OnCollectionStarted@CDefView@@AAEJXZ @ 0x6994AE60 (-_OnCollectionStarted@CDefView@@AAEJXZ.c)
 *     ?_OnCollectionCreated@CDefView@@AAEJXZ @ 0x6994B2CA (-_OnCollectionCreated@CDefView@@AAEJXZ.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AAEHW4FOLDERFLAGS@@@Z @ 0x699513EB (-_OnFolderFlagsChanged@CDefView@@AAEHW4FOLDERFLAGS@@@Z.c)
 *     ?_ReloadSettings@CDefView@@AAEXW4UPDATE_FLAGS@@@Z @ 0x699655B2 (-_ReloadSettings@CDefView@@AAEXW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 *     ?_OnDeactivate@CDefView@@AAEHXZ @ 0x69901329 (-_OnDeactivate@CDefView@@AAEHXZ.c)
 *     _Shell_MergeMenus@24 @ 0x6994ABD0 (_Shell_MergeMenus@24.c)
 *     ?_MergeViewMenu@CDefView@@AAEXPAUHMENU__@@0@Z @ 0x6996BE29 (-_MergeViewMenu@CDefView@@AAEXPAUHMENU__@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDefView::_SetUpMenus(CDefView *this, unsigned int a2)
{
  HMENU Menu; // ebx
  int v4; // eax
  HMENU v5; // eax
  HMENU v6; // esi
  HMENU v7; // eax
  HMENU v8; // esi
  HMENU v9; // eax
  HMENU v10; // eax
  CDefView *v11; // ecx
  HMENU v12; // esi
  HMENU v13; // eax
  int MenuItemCount; // eax
  IUnknown **v15; // ecx
  int (__stdcall *v16)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  void (__thiscall *v17)(_DWORD, _DWORD, HMENU, _DWORD, _DWORD); // ecx
  HMENU MenuW; // eax
  HMENU SubMenu; // esi
  HMENU v20; // eax
  HMENU v21; // esi
  HMENU v22; // eax
  HMENU hMenu; // [esp+Ch] [ebp-34h]
  struct _GUID v24; // [esp+10h] [ebp-30h] BYREF
  int v25; // [esp+20h] [ebp-20h]
  _DWORD v26[6]; // [esp+24h] [ebp-1Ch] BYREF

  if ( (*((_DWORD *)this + 113) & 0x10000000) != 0 )
    return;
  if ( !*((_DWORD *)this + 19) )
    return;
  CDefView::_OnDeactivate(this);
  Menu = CreateMenu();
  if ( !Menu )
    return;
  v4 = *((_DWORD *)this + 19);
  *((_DWORD *)this + 93) = Menu;
  memset(v26, 0, sizeof(v26));
  (*(void (__thiscall **)(_DWORD, int, HMENU, _DWORD *))(*(_DWORD *)v4 + 20))(
    *(_DWORD *)(*(_DWORD *)v4 + 20),
    v4,
    Menu,
    v26);
  if ( a2 == 2 )
  {
    MenuW = LoadMenuW(g_hinst, (LPCWSTR)0xD8);
    hMenu = MenuW;
    if ( !MenuW )
      goto LABEL_9;
    SubMenu = GetSubMenu(MenuW, 0);
    v20 = (HMENU)SHGetMenuFromID(Menu, 0x8000);
    Shell_MergeMenus(v20, SubMenu, 0, 0, 0xFFFFFFFF, 7u);
    v21 = GetSubMenu(hMenu, 1);
    v22 = (HMENU)SHGetMenuFromID(Menu, 32832);
    Shell_MergeMenus(v22, v21, 0xFFFFFFFF, 0, 0xFFFFFFFF, 7u);
    goto LABEL_8;
  }
  v5 = LoadMenuW(g_hinst, (LPCWSTR)0xD9);
  hMenu = v5;
  if ( v5 )
  {
    v6 = GetSubMenu(v5, 0);
    v7 = (HMENU)SHGetMenuFromID(Menu, 32832);
    Shell_MergeMenus(v7, v6, 0, 0, 0xFFFFFFFF, 3u);
    v8 = GetSubMenu(hMenu, 1);
    v9 = (HMENU)SHGetMenuFromID(Menu, 32832);
    Shell_MergeMenus(v9, v8, 0xFFFFFFFF, 0, 0xFFFFFFFF, 2u);
LABEL_8:
    v10 = GetSubMenu(hMenu, 2);
    CDefView::_MergeViewMenu(v11, Menu, v10);
    v12 = GetSubMenu(hMenu, 3);
    v13 = (HMENU)SHGetMenuFromID(Menu, 33024);
    Shell_MergeMenus(v13, v12, 0, 0, 0xFFFFFFFF, 3u);
    DestroyMenu(hMenu);
  }
LABEL_9:
  MenuItemCount = GetMenuItemCount(Menu);
  v25 = 0;
  v15 = (IUnknown **)*((_DWORD *)this + 122);
  v24.Data1 = (unsigned int)Menu;
  *(_DWORD *)&v24.Data2 = MenuItemCount - 1;
  *(_DWORD *)v24.Data4 = 29184;
  *(_DWORD *)&v24.Data4[4] = 29439;
  if ( v15 )
  {
    v16 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v15)[3].__vftable;
    if ( v16 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v15, 1u, 0, &v24);
    else
      ((void (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, _DWORD, struct _GUID *))v16)(
        v16,
        v15,
        1,
        0,
        &v24);
  }
  v17 = *(void (__thiscall **)(_DWORD, _DWORD, HMENU, _DWORD, _DWORD))(**((_DWORD **)this + 19) + 24);
  v17(v17, *((_DWORD *)this + 19), Menu, 0, *((_DWORD *)this + 89));
}
