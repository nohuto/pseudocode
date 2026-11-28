/*
 * XREFs of ?_SetMenuDefault@CDefFolderMenu@@AAEXPAUHMENU__@@II@Z @ 0x69A781CA
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x6994A2D0 (-QueryContextMenu@CDefFolderMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetMenuVerb@CDefFolderMenu@@AAEJPAUHMENU__@@HHHPAGK@Z @ 0x6995C46D (-_GetMenuVerb@CDefFolderMenu@@AAEJPAUHMENU__@@HHHPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?DFMtoDCMIDM@@YGJIPAI@Z @ 0x69A75E8B (-DFMtoDCMIDM@@YGJIPAI@Z.c)
 */

void __thiscall CDefFolderMenu::_SetMenuDefault(IUnknown **this, HMENU hMenu, unsigned int a3, unsigned int a4)
{
  UINT v5; // esi
  int MenuItemCount; // eax
  unsigned int v7; // ecx
  signed int StackCookie; // [esp+28h] [ebp-9Ch] BYREF
  void *StackCookie_4; // [esp+2Ch] [ebp-98h] BYREF
  int v10; // [esp+30h] [ebp-94h] BYREF
  unsigned int v11; // [esp+34h] [ebp-90h] BYREF
  _BYTE v12[4]; // [esp+38h] [ebp-8Ch] BYREF
  WCHAR pszStr1[66]; // [esp+3Ch] [ebp-88h] BYREF

  v10 = 0;
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, IUnknown *, IUnknown *, IUnknown *, int, _DWORD, int *))this[15]->__vftable[1].QueryInterface)(
         this[15]->__vftable[1].QueryInterface,
         this[15],
         this[19],
         this[20],
         this[16],
         14,
         0,
         &v10) >= 0
    && DFMtoDCMIDM(v10, &StackCookie) >= 0 )
  {
    if ( IUnknown_QueryService(
           this[1],
           &_GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
           &_GUID_3172bac3_b591_44d9_a889_d1cba78002af,
           &StackCookie_4) < 0 )
    {
      SetMenuDefaultItem(hMenu, a3 + StackCookie, 0);
    }
    else
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, _BYTE *))(*(_DWORD *)StackCookie_4 + 12))(
             *(_DWORD *)(*(_DWORD *)StackCookie_4 + 12),
             StackCookie_4,
             &v11,
             v12) >= 0 )
        SetMenuDefaultItem(hMenu, StackCookie + v11, 0);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)StackCookie_4 + 8))(
        *(_DWORD *)(*(_DWORD *)StackCookie_4 + 8),
        StackCookie_4);
    }
  }
  if ( GetMenuDefaultItem(hMenu, 0x400u, 0) == -1 && ((unsigned int)this[166] & 0x2000) == 0 )
  {
    v5 = 0;
    MenuItemCount = GetMenuItemCount(hMenu);
    StackCookie = MenuItemCount;
    if ( MenuItemCount > 0 )
    {
      while ( CDefFolderMenu::_GetMenuVerb((CDefFolderMenu *)this, hMenu, a3, a4, v5, pszStr1, v7)
           || !pszStr1[0]
           || StrCmpICW(pszStr1, L"openas") )
      {
        MenuItemCount = StackCookie;
        if ( (int)++v5 >= StackCookie )
          goto LABEL_17;
      }
      SetMenuDefaultItem(hMenu, v5, 0x400u);
      MenuItemCount = StackCookie;
    }
LABEL_17:
    if ( v5 == MenuItemCount && GetMenuItemID(hMenu, 0) >= (unsigned int)this[23] )
      SetMenuDefaultItem(hMenu, 0, 0x400u);
  }
}
