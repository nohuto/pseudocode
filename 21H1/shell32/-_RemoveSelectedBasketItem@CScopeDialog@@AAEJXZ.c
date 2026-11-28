/*
 * XREFs of ?_RemoveSelectedBasketItem@CScopeDialog@@AAEJXZ @ 0x69A58944
 * Callers:
 *     ?_DlgProc@CScopeDialog@@AAGHIIJ@Z @ 0x69A5703E (-_DlgProc@CScopeDialog@@AAGHIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z @ 0x69A55540 (-OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z.c)
 *     ?_FindTreeItem@CScopeDialog@@AAEJPAUIShellItem@@PAPAU2@@Z @ 0x69A57535 (-_FindTreeItem@CScopeDialog@@AAEJPAUIShellItem@@PAPAU2@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AAEJPAUIShellItem@@PAH@Z @ 0x69A5876E (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AAEJPAUIShellItem@@PAH@Z.c)
 *     ?_UpdateScopeEnumAndBasket@CScopeDialog@@AAEJH@Z @ 0x69A58F7D (-_UpdateScopeEnumAndBasket@CScopeDialog@@AAEJH@Z.c)
 */

HRESULT __thiscall CScopeDialog::_RemoveSelectedBasketItem(CScopeDialog *this)
{
  HRESULT updated; // edi
  HWND DlgItem; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, LPCITEMIDLIST, LPCITEMIDLIST *); // ecx
  HWND v5; // eax
  LPCITEMIDLIST pidlParent; // [esp+Ch] [ebp-20h] BYREF
  struct IShellItem *v8; // [esp+10h] [ebp-1Ch] BYREF
  void *v9; // [esp+14h] [ebp-18h] BYREF
  LPCITEMIDLIST pidl; // [esp+18h] [ebp-14h] BYREF
  void *ppvItem; // [esp+1Ch] [ebp-10h] BYREF
  unsigned int v12; // [esp+20h] [ebp-Ch] BYREF
  int v13; // [esp+24h] [ebp-8h] BYREF

  updated = (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, void **))(**((_DWORD **)this + 7) + 68))(
              *(_DWORD *)(**((_DWORD **)this + 7) + 68),
              *((_DWORD *)this + 7),
              &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
              &v9);
  if ( updated >= 0 )
  {
    updated = (*(int (__thiscall **)(_DWORD, void *, int, unsigned int *))(*(_DWORD *)v9 + 124))(
                *(_DWORD *)(*(_DWORD *)v9 + 124),
                v9,
                -1,
                &v12);
    if ( !updated )
    {
      DlgItem = GetDlgItem(*((HWND *)this + 6), 264);
      EnableWindow(DlgItem, 1);
      SetFocus(*((HWND *)this + 9));
      updated = (*(int (__thiscall **)(_DWORD, void *, unsigned int, LPCITEMIDLIST *))(*(_DWORD *)v9 + 24))(
                  *(_DWORD *)(*(_DWORD *)v9 + 24),
                  v9,
                  v12,
                  &pidl);
      if ( updated >= 0 )
      {
        v4 = *(int (__thiscall **)(_DWORD, _DWORD, LPCITEMIDLIST, LPCITEMIDLIST *))(**((_DWORD **)this + 15) + 56);
        updated = v4(v4, *((_DWORD *)this + 15), pidl, &pidlParent);
        if ( updated >= 0 )
        {
          updated = SHCreateItemWithParent(pidlParent, 0, pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
          if ( updated >= 0 )
          {
            if ( CScopeDialog::_FindTreeItem(this, (struct IShellItem *)ppvItem, &v8) >= 0
              && (updated = CScopeDialog::OnBeforeStateImageChange((CScopeDialog *)((char *)this + 4), v8),
                  ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v8->lpVtbl->Release)(
                    v8->lpVtbl->Release,
                    v8),
                  updated >= 0)
              || (v13 = 0,
                  updated = CScopeDialog::_RemoveItemFromDataObjectsAndBasket(this, (ITEMIDLIST *)ppvItem, &v13),
                  updated >= 0)
              && (updated = CScopeDialog::_UpdateScopeEnumAndBasket(this, v13), updated >= 0) )
            {
              v5 = GetDlgItem(*((HWND *)this + 6), 264);
              EnableWindow(v5, 0);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvItem + 8))(
              *(_DWORD *)(*(_DWORD *)ppvItem + 8),
              ppvItem);
          }
          CoTaskMemFree((LPVOID)pidlParent);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return updated;
}
