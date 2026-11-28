/*
 * XREFs of ?_GetTargetIDList@CFolderShortcut@@AAEJH@Z @ 0x69BB9675
 * Callers:
 *     ?GetRealLocations@CFolderShortcut@@UAGJPAPAUIShellItemArray@@@Z @ 0x69BB8020 (-GetRealLocations@CFolderShortcut@@UAGJPAPAUIShellItemArray@@@Z.c)
 *     ?GetScopeAndSubQueries@CFolderShortcut@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScope@@PAPAUIShellItemArray@@@Z @ 0x69BB8060 (-GetScopeAndSubQueries@CFolderShortcut@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScope@.c)
 *     ?Save@CFolderShortcut@@UAGJPBGH@Z @ 0x69BB8B90 (-Save@CFolderShortcut@@UAGJPBGH@Z.c)
 *     ?_BindFolder@CFolderShortcut@@AAEJH@Z @ 0x69BB92F7 (-_BindFolder@CFolderShortcut@@AAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHGetAttributes@@YGKPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@K@Z @ 0x69A3874F (-SHGetAttributes@@YGKPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@K@Z.c)
 *     ?_LoadShortcut@CFolderShortcut@@AAEJXZ @ 0x69BB98B0 (-_LoadShortcut@CFolderShortcut@@AAEJXZ.c)
 */

int __userpurge CFolderShortcut::_GetTargetIDList@<eax>(
        CFolderShortcut *this@<ecx>,
        const struct _ITEMIDLIST_RELATIVE *a2@<ebx>,
        int a3)
{
  CFolderShortcut *v3; // esi
  int Shortcut; // edi
  const ITEMIDLIST **v5; // ebx
  const struct _ITEMIDLIST_RELATIVE *v8; // [esp-4h] [ebp-20h]
  int v9; // [esp-4h] [ebp-20h]
  unsigned int v10; // [esp+0h] [ebp-1Ch]
  unsigned int v11; // [esp+0h] [ebp-1Ch]
  LPCITEMIDLIST ppidlLast; // [esp+8h] [ebp-14h] BYREF
  CFolderShortcut *v13; // [esp+Ch] [ebp-10h]
  void *v14; // [esp+10h] [ebp-Ch] BYREF
  void *ppv; // [esp+14h] [ebp-8h] BYREF

  v3 = this;
  v13 = this;
  Shortcut = CFolderShortcut::_LoadShortcut(this);
  if ( Shortcut >= 0 )
  {
    v5 = (const ITEMIDLIST **)((char *)v3 + 72);
    if ( *((_DWORD *)v3 + 18) )
    {
      return 0;
    }
    else
    {
      if ( a3 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, int))(**((_DWORD **)v3 + 22) + 76))(
          *(_DWORD *)(**((_DWORD **)v3 + 22) + 76),
          *((_DWORD *)v3 + 22),
          0,
          *((_DWORD *)v13 + 32) | 5);
        v3 = v13;
      }
      Shortcut = (*(int (__thiscall **)(_DWORD, _DWORD, const ITEMIDLIST **))(**((_DWORD **)v3 + 22) + 16))(
                   *(_DWORD *)(**((_DWORD **)v3 + 22) + 16),
                   *((_DWORD *)v3 + 22),
                   v5);
      if ( Shortcut == 1 )
        Shortcut = -2147467259;
      if ( Shortcut < 0 )
        goto LABEL_25;
      if ( ((unsigned int)SHGetAttributes(*v5, 0, (struct IShellFolder *)0x20000000, a2, v10) & 0x20000000) == 0 )
        Shortcut = -2147024809;
      if ( Shortcut < 0 )
        goto LABEL_25;
      if ( SHBindToFolderIDListParentEx(0, *v5, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
      {
        if ( ((unsigned int)SHGetAttributes(ppidlLast, (IShellFolder *)ppv, (struct IShellFolder *)0x10000, v8, v11) & 0x10000) != 0
          && SHBindToObject((IShellFolder *)ppv, ppidlLast, 0, &_GUID_000214f9_0000_0000_c000_000000000046, &v14) >= 0 )
        {
          CoTaskMemFree((LPVOID)*v5);
          Shortcut = (*(int (__thiscall **)(_DWORD, void *, const ITEMIDLIST **, int))(*(_DWORD *)v14 + 16))(
                       *(_DWORD *)(*(_DWORD *)v14 + 16),
                       v14,
                       v5,
                       v9);
          if ( Shortcut >= 0 )
            Shortcut = (*(int (__thiscall **)(_DWORD, _DWORD, const ITEMIDLIST *))(**((_DWORD **)v13 + 22) + 20))(
                         *(_DWORD *)(**((_DWORD **)v13 + 22) + 20),
                         *((_DWORD *)v13 + 22),
                         *v5);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
      if ( Shortcut < 0 )
      {
LABEL_25:
        if ( *v5 )
        {
          CoTaskMemFree((LPVOID)*v5);
          *v5 = 0;
        }
      }
    }
  }
  return Shortcut;
}
