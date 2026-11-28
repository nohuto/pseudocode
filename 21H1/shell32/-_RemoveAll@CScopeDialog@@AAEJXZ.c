/*
 * XREFs of ?_RemoveAll@CScopeDialog@@AAEJXZ @ 0x69A585A0
 * Callers:
 *     ?_DlgProc@CScopeDialog@@AAGHIIJ@Z @ 0x69A5703E (-_DlgProc@CScopeDialog@@AAGHIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z @ 0x69A55540 (-OnBeforeStateImageChange@CScopeDialog@@UAGJPAUIShellItem@@@Z.c)
 *     ?_FindTreeItem@CScopeDialog@@AAEJPAUIShellItem@@PAPAU2@@Z @ 0x69A57535 (-_FindTreeItem@CScopeDialog@@AAEJPAUIShellItem@@PAPAU2@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AAEJPAUIShellItem@@PAH@Z @ 0x69A5876E (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AAEJPAUIShellItem@@PAH@Z.c)
 *     ?_UpdateBasket@CScopeDialog@@AAEJXZ @ 0x69A58C6F (-_UpdateBasket@CScopeDialog@@AAEJXZ.c)
 *     ?_UpdateScopeEnumAndBasket@CScopeDialog@@AAEJH@Z @ 0x69A58F7D (-_UpdateScopeEnumAndBasket@CScopeDialog@@AAEJH@Z.c)
 */

HRESULT __thiscall CScopeDialog::_RemoveAll(CScopeDialog *this)
{
  HRESULT updated; // edi
  HWND DlgItem; // eax
  HWND v4; // eax
  HWND v5; // eax
  int i; // edx
  int (__thiscall *v7)(_DWORD, _DWORD, LPCITEMIDLIST, LPCITEMIDLIST *); // ecx
  int v8; // edx
  int v10; // [esp+Ch] [ebp-24h]
  LPCITEMIDLIST pidlParent; // [esp+10h] [ebp-20h] BYREF
  struct IShellItem *v12; // [esp+14h] [ebp-1Ch] BYREF
  void *v13; // [esp+18h] [ebp-18h] BYREF
  LPCITEMIDLIST pidl; // [esp+1Ch] [ebp-14h] BYREF
  void *ppvItem; // [esp+20h] [ebp-10h] BYREF
  int v16; // [esp+24h] [ebp-Ch] BYREF
  int v17; // [esp+28h] [ebp-8h] BYREF

  updated = (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, void **))(**((_DWORD **)this + 7) + 68))(
              *(_DWORD *)(**((_DWORD **)this + 7) + 68),
              *((_DWORD *)this + 7),
              &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
              &v13);
  if ( updated >= 0 )
  {
    updated = (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)v13 + 28))(
                *(_DWORD *)(*(_DWORD *)v13 + 28),
                v13,
                2,
                &v17);
    if ( updated >= 0 )
    {
      DlgItem = GetDlgItem(*((HWND *)this + 6), 264);
      EnableWindow(DlgItem, 0);
      v4 = GetDlgItem(*((HWND *)this + 6), 265);
      EnableWindow(v4, 0);
      v5 = GetDlgItem(*((HWND *)this + 6), 264);
      EnableWindow(v5, 0);
      SetFocus(*((HWND *)this + 9));
      for ( i = v17; ; i = v10 )
      {
        v8 = i - 1;
        v10 = v8;
        if ( v8 < 0 )
          break;
        updated = (*(int (__thiscall **)(_DWORD, void *, int, LPCITEMIDLIST *))(*(_DWORD *)v13 + 24))(
                    *(_DWORD *)(*(_DWORD *)v13 + 24),
                    v13,
                    v8,
                    &pidl);
        if ( updated >= 0 )
        {
          v7 = *(int (__thiscall **)(_DWORD, _DWORD, LPCITEMIDLIST, LPCITEMIDLIST *))(**((_DWORD **)this + 15) + 56);
          updated = v7(v7, *((_DWORD *)this + 15), pidl, &pidlParent);
          if ( updated >= 0 )
          {
            updated = SHCreateItemWithParent(pidlParent, 0, pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
            if ( updated >= 0 )
            {
              if ( CScopeDialog::_FindTreeItem(this, (struct IShellItem *)ppvItem, &v12) < 0
                || (updated = CScopeDialog::OnBeforeStateImageChange((CScopeDialog *)((char *)this + 4), v12),
                    ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v12->lpVtbl->Release)(
                      v12->lpVtbl->Release,
                      v12),
                    updated < 0) )
              {
                updated = CScopeDialog::_RemoveItemFromDataObjectsAndBasket(this, (struct IShellItem *)ppvItem, &v16);
                if ( updated >= 0 )
                  updated = CScopeDialog::_UpdateScopeEnumAndBasket(this, 0);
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
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    if ( updated >= 0 )
      CScopeDialog::_UpdateBasket(this);
  }
  return updated;
}
