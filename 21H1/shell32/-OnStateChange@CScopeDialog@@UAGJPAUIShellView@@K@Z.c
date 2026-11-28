/*
 * XREFs of ?OnStateChange@CScopeDialog@@UAGJPAUIShellView@@K@Z @ 0x69A55E40
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsAutoList@@YGJPAUIShellItem@@PAUICompositionProcessor@@PAH@Z @ 0x69A4113D (-IsAutoList@@YGJPAUIShellItem@@PAUICompositionProcessor@@PAH@Z.c)
 *     ?IsLibrary@@YGHPAUIShellItem@@@Z @ 0x69A554B8 (-IsLibrary@@YGHPAUIShellItem@@@Z.c)
 *     ?_FindTreeItem@CScopeDialog@@AAEJPAUIShellItem@@PAPAU2@@Z @ 0x69A57535 (-_FindTreeItem@CScopeDialog@@AAEJPAUIShellItem@@PAPAU2@@Z.c)
 *     ?_MakeItemVisible@CScopeDialog@@AAEJPAUIShellItem@@0@Z @ 0x69A5801D (-_MakeItemVisible@CScopeDialog@@AAEJPAUIShellItem@@0@Z.c)
 */

HRESULT __userpurge CScopeDialog::OnStateChange@<eax>(
        int a1@<esi>,
        CScopeDialog *this,
        struct IShellView *a3,
        unsigned int a4)
{
  HRESULT TreeItem; // edi
  int v5; // eax
  HWND v6; // eax
  int (__thiscall *v7)(_DWORD, _DWORD, LPCITEMIDLIST, LPCITEMIDLIST *); // ecx
  HWND DlgItem; // eax
  struct ICompositionProcessor *v10; // [esp+0h] [ebp-28h]
  int *v11; // [esp+4h] [ebp-24h]
  void *ppv; // [esp+8h] [ebp-20h] BYREF
  void *v13; // [esp+Ch] [ebp-1Ch] BYREF
  LPCITEMIDLIST v14; // [esp+10h] [ebp-18h] BYREF
  LPCITEMIDLIST pidl; // [esp+14h] [ebp-14h] BYREF
  struct IShellItem v16; // [esp+18h] [ebp-10h] BYREF
  void *ppvItem; // [esp+1Ch] [ebp-Ch] BYREF
  unsigned int v18; // [esp+20h] [ebp-8h] BYREF

  TreeItem = 0;
  if ( a4 == 2 )
  {
    TreeItem = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellView *, const IID *const, void **), struct IShellView *, GUID *, void **))a3->lpVtbl->QueryInterface)(
                 a3->lpVtbl->QueryInterface,
                 a3,
                 &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                 &v13);
    if ( TreeItem >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, int, unsigned int *, int))(*(_DWORD *)v13 + 124))(
             *(_DWORD *)(*(_DWORD *)v13 + 124),
             v13,
             -1,
             &v18,
             a1);
      TreeItem = v5;
      if ( v5 )
      {
        if ( v5 >= 0 )
        {
          DlgItem = GetDlgItem(*((HWND *)this + 3), 264);
          EnableWindow(DlgItem, 0);
        }
      }
      else
      {
        v6 = GetDlgItem(*((HWND *)this + 3), 264);
        EnableWindow(v6, 1);
        TreeItem = (*(int (__thiscall **)(_DWORD, void *, unsigned int, LPCITEMIDLIST *))(*(_DWORD *)v13 + 24))(
                     *(_DWORD *)(*(_DWORD *)v13 + 24),
                     v13,
                     v18,
                     &v14);
        if ( TreeItem >= 0 )
        {
          v7 = *(int (__thiscall **)(_DWORD, _DWORD, LPCITEMIDLIST, LPCITEMIDLIST *))(**((_DWORD **)this + 12) + 56);
          TreeItem = v7(v7, *((_DWORD *)this + 12), v14, &pidl);
          if ( TreeItem >= 0 )
          {
            TreeItem = SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
            if ( TreeItem >= 0 )
            {
              TreeItem = SHCreateItemWithParent(pidl, 0, v14, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
              if ( TreeItem >= 0 )
              {
                TreeItem = IsAutoList((int)ppvItem, &v16, v10, v11);
                if ( TreeItem >= 0 )
                {
                  if ( !v16.lpVtbl || IsLibrary(ppvItem) || (*((_BYTE *)this + 32) & 2) != 0 )
                  {
                    CScopeDialog::_MakeItemVisible(
                      (CScopeDialog *)((char *)this - 12),
                      (struct IShellItem *)ppvItem,
                      (struct IShellItem *)ppv);
                  }
                  else
                  {
                    TreeItem = CScopeDialog::_FindTreeItem(
                                 (CScopeDialog *)((char *)this - 12),
                                 (struct IShellItem *)ppvItem,
                                 (struct IShellItem **)&v16);
                    if ( TreeItem >= 0 )
                    {
                      CScopeDialog::_MakeItemVisible(
                        (CScopeDialog *)((char *)this - 12),
                        (struct IShellItem *)v16.lpVtbl,
                        *((struct IShellItem **)this + 21));
                      (*((void (__thiscall **)(_DWORD, struct IShellItemVtbl *))v16.lpVtbl->QueryInterface + 2))(
                        *((_DWORD *)v16.lpVtbl->QueryInterface + 2),
                        v16.lpVtbl);
                    }
                  }
                }
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvItem + 8))(
                  *(_DWORD *)(*(_DWORD *)ppvItem + 8),
                  ppvItem);
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
            }
            CoTaskMemFree((LPVOID)pidl);
          }
          CoTaskMemFree((LPVOID)v14);
        }
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    }
  }
  return TreeItem;
}
