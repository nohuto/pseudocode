/*
 * XREFs of ?_InsertCommandToMenu@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIPAIPAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x69BB6083
 * Callers:
 *     ?_ComposeMenuFromCommandFolder@CFolderMenu@@AAEJPAUIShellFolder@@PAUIShellItemArray@@PAUHMENU__@@IIIPAII@Z @ 0x69BB5972 (-_ComposeMenuFromCommandFolder@CFolderMenu@@AAEJPAUIShellFolder@@PAUIShellItemArray@@PAUHMENU__@.c)
 *     ?_ComposeMenuFromEnumCommand@CFolderMenu@@AAEJPAUIEnumExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIPAI@Z @ 0x69BB5C48 (-_ComposeMenuFromEnumCommand@CFolderMenu@@AAEJPAUIEnumExplorerCommand@@PAUIShellItemArray@@PAUHM.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsRightSideCommand@@YGHABU_GUID@@@Z @ 0x698C8233 (-IsRightSideCommand@@YGHABU_GUID@@@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     ?IUnknown_SetSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@@Z @ 0x699614D2 (-IUnknown_SetSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?AppendPtr@?$CDPA_Base@UFOLDERMENUITEMDATA@@V?$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@QAEJPAUFOLDERMENUITEMDATA@@PAH@Z @ 0x69A3C281 (-AppendPtr@-$CDPA_Base@UFOLDERMENUITEMDATA@@V-$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@.c)
 *     ?CreateVerbStateTask@@YGJPAUIUnknown@@PAUIVerbStateTaskCallBack@@PAUIShellItemArray@@PAUHKEY__@@PBGIABU_GUID@@PAPAX@Z @ 0x69B169B5 (-CreateVerbStateTask@@YGJPAUIUnknown@@PAUIVerbStateTaskCallBack@@PAUIShellItemArray@@PAUHKEY__@@.c)
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@W4ICONSTATE@1@PAPAUFOLDERMENUITEMDATA@@@Z @ 0x69BB57B7 (-_AllocFolderMenuItemData@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@W4ICONSTATE@.c)
 *     ?_ComposeMenuFromEnumCommand@CFolderMenu@@AAEJPAUIEnumExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIPAI@Z @ 0x69BB5C48 (-_ComposeMenuFromEnumCommand@CFolderMenu@@AAEJPAUIEnumExplorerCommand@@PAUIShellItemArray@@PAUHM.c)
 *     ?_EnsureTaskScheduler@CFolderMenu@@AAEJXZ @ 0x69BB5EB0 (-_EnsureTaskScheduler@CFolderMenu@@AAEJXZ.c)
 *     ?s_FreeMenuItemData@CFolderMenu@@CGHPAUFOLDERMENUITEMDATA@@PAX@Z @ 0x69BB6890 (-s_FreeMenuItemData@CFolderMenu@@CGHPAUFOLDERMENUITEMDATA@@PAX@Z.c)
 */

int __thiscall CFolderMenu::_InsertCommandToMenu(
        int this,
        IUnknown *punk,
        struct IShellItemArray *punk_4,
        HMENU a4,
        int a5,
        unsigned int a6,
        char *a7,
        _DWORD *a8,
        int *a9,
        int a10,
        _DWORD *a11)
{
  int v12; // ebx
  int v13; // ecx
  _BYTE *v14; // eax
  int v15; // eax
  char hbmpItem; // dl
  UINT fState; // ecx
  int v18; // eax
  UINT MenuItemCount; // esi
  BOOL v20; // eax
  const unsigned __int16 *v21; // ecx
  int (__thiscall *v22)(_DWORD, _DWORD, void *, GUID *, int, int); // ecx
  HMENU v24; // [esp+2Ch] [ebp-80h]
  size_t v25; // [esp+38h] [ebp-74h]
  IUnknown *v26; // [esp+38h] [ebp-74h]
  const WCHAR *v27; // [esp+3Ch] [ebp-70h]
  void **v28; // [esp+40h] [ebp-6Ch]
  int v30; // [esp+58h] [ebp-54h]
  void *p; // [esp+64h] [ebp-48h] BYREF
  IUnknown *v32; // [esp+68h] [ebp-44h] BYREF
  void *v33; // [esp+6Ch] [ebp-40h] BYREF
  HMENU hMenu; // [esp+70h] [ebp-3Ch] BYREF
  MENUITEMINFOW mi; // [esp+74h] [ebp-38h] BYREF

  v26 = *(IUnknown **)(this + 4);
  hMenu = a4;
  IUnknown_SetSite(punk, v26);
  IUnknown_SetSelection(punk, (int)punk_4);
  v12 = CFolderMenu::_AllocFolderMenuItemData((_DWORD *)this, punk, (unsigned int)punk_4, a10, (unsigned int *)&p);
  if ( v12 < 0 )
    goto LABEL_51;
  LODWORD(v25) = 44;
  mi.cbSize = 48;
  memset(&mi.fMask, 0, v25);
  v13 = *a9;
  mi.fType = 0;
  mi.fMask = 355;
  mi.wID = (UINT)a7;
  mi.fState = (v13 & 8) != 0 ? 3 : 0;
  LODWORD(mi.dwItemData) = p;
  HIDWORD(mi.dwItemData) = *((_DWORD *)p + 6);
  v14 = p;
  if ( *((_DWORD *)p + 4) )
  {
    v13 |= 4u;
    mi.cch = *((_DWORD *)p + 4);
    mi.fMask = 483;
    *a9 = v13;
  }
  if ( (v14[48] & 8) != 0 )
  {
    if ( *a8 )
      *a9 = v13 | 1;
    goto LABEL_50;
  }
  v15 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, struct IShellItemArray *, _DWORD, HBITMAP *))punk->__vftable[2].AddRef)(
          punk->__vftable[2].AddRef,
          punk,
          punk_4,
          0,
          &mi.hbmpItem);
  hbmpItem = (char)mi.hbmpItem;
  v30 = v15;
  if ( ((int)mi.hbmpItem & 2) != 0 && v15 != -2147483638 )
  {
LABEL_50:
    CFolderMenu::s_FreeMenuItemData(p, 0);
    goto LABEL_51;
  }
  if ( ((int)mi.hbmpItem & 1) != 0 || v15 == -2147483638 )
  {
    fState = 3;
    mi.fState = 3;
  }
  else
  {
    fState = mi.fState;
  }
  if ( ((int)mi.hbmpItem & 4) != 0 )
  {
    fState |= (int)mi.hbmpItem & 8;
    *a9 |= 4u;
    mi.fState = fState;
  }
  v18 = *a9;
  if ( (hbmpItem & 0x10) != 0 )
  {
    mi.fType |= 0x200u;
    v18 |= 4u;
    mi.fState = fState | 8;
    *a9 = v18;
  }
  v33 = ++a7;
  if ( (v18 & 1) != 0 )
  {
    v24 = hMenu;
    *a9 = v18 & 0xFFFFFFFE;
    AppendMenuW(v24, 0x800u, 0LL, v27);
    ++*a8;
  }
  if ( (*((_BYTE *)p + 48) & 1) != 0 )
  {
    v12 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, IUnknown **))punk->__vftable[3].AddRef)(
            punk->__vftable[3].AddRef,
            punk,
            &v32);
    if ( v12 >= 0 )
    {
      IUnknown_SetSite(v32, *(IUnknown **)(this + 4));
      mi.fMask |= 4u;
      mi.hSubMenu = CreateMenu();
      v12 = CFolderMenu::_ComposeMenuFromEnumCommand(
              (IUnknown **)this,
              (struct IEnumExplorerCommand *)v32,
              punk_4,
              mi.hSubMenu,
              0,
              a6,
              (unsigned int)a7,
              (unsigned int *)&v33);
      IUnknown_SetSite(v32, 0);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v32->Release)(v32->Release, v32);
      a7 = (char *)v33;
    }
  }
  v33 = (void *)IsRightSideCommand();
  if ( v33 )
    MenuItemCount = GetMenuItemCount(hMenu);
  else
    MenuItemCount = a5 + *a8;
  v32 = (IUnknown *)-1;
  CDPA_Base<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>::AppendPtr(
    (HDPA *)(this + 84),
    p,
    (int *)&v32);
  if ( v32 == (IUnknown *)-1 )
  {
LABEL_48:
    if ( mi.hSubMenu )
      DestroyMenu(mi.hSubMenu);
    goto LABEL_50;
  }
  if ( !InsertMenuItemW(hMenu, MenuItemCount, 1, &mi) )
  {
    g_pfn_DPA_DeletePtr(*(HDPA *)(this + 84), (int)v32);
    goto LABEL_48;
  }
  v20 = (*(_BYTE *)a9 & 2) == 0 && v33;
  v33 = (void *)v20;
  if ( MenuItemCount && (v20 || (*((_BYTE *)p + 48) & 0x20) != 0) )
  {
    InsertMenuW(hMenu, MenuItemCount, 0xC00u, 0LL, v27);
    ++*a8;
    if ( v33 )
      *a9 |= 2u;
  }
  if ( (*((_BYTE *)p + 48) & 0x40) != 0 )
    *a9 |= 1u;
  if ( v30 == -2147483638 )
  {
    v12 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))punk->QueryInterface)(
            punk->QueryInterface,
            punk,
            &_GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956,
            &p);
    if ( v12 >= 0 )
    {
      v12 = (*(int (__thiscall **)(_DWORD, void *, HMENU *, IUnknown **))(*(_DWORD *)p + 16))(
              *(_DWORD *)(*(_DWORD *)p + 16),
              p,
              &hMenu,
              &v32);
      if ( v12 >= 0 )
      {
        v12 = CFolderMenu::_EnsureTaskScheduler((CFolderMenu *)this);
        if ( v12 >= 0 )
        {
          v12 = CreateVerbStateTask(
                  this != 0 ? this + 20 : 0,
                  *(_DWORD *)(this + 4),
                  (struct IUnknown *)punk_4,
                  (struct IVerbStateTaskCallBack *)hMenu,
                  (struct IShellItemArray *)v32,
                  (HKEY)mi.wID,
                  v21,
                  &v33,
                  (const struct _GUID *)v27,
                  v28);
          if ( v12 >= 0 )
          {
            v22 = *(int (__thiscall **)(_DWORD, _DWORD, void *, GUID *, int, int))(**(_DWORD **)(this + 76) + 12);
            v12 = v22(v22, *(_DWORD *)(this + 76), v33, &CLSID_EnumExplorerCommandOnMenu, this, 0x10000000);
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v33 + 8))(*(_DWORD *)(*(_DWORD *)v33 + 8), v33);
          }
        }
        RegCloseKey((HKEY)hMenu);
        CoTaskMemFree(v32);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)p + 8))(*(_DWORD *)(*(_DWORD *)p + 8), p);
    }
  }
  ++*a8;
LABEL_51:
  IUnknown_SetSite(punk, 0);
  *a11 = a7;
  return v12;
}
