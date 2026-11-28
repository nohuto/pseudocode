/*
 * XREFs of ?OnItemAdded@CScopeDialog@@UAGJPAUIShellItem@@H@Z @ 0x69A55AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_Search@24 @ 0x698D2890 (_DPA_Search@24.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsLibrary@@YGHPAUIShellItem@@@Z @ 0x69A554B8 (-IsLibrary@@YGHPAUIShellItem@@@Z.c)
 *     ?_FindTreeItem@CScopeDialog@@AAEJPAUIShellItem@@PAPAU2@@Z @ 0x69A57535 (-_FindTreeItem@CScopeDialog@@AAEJPAUIShellItem@@PAPAU2@@Z.c)
 *     ?_IsNetworkFolder@CScopeDialog@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A57F37 (-_IsNetworkFolder@CScopeDialog@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _ILIsEqualByAlias@8 @ 0x69CB331B (_ILIsEqualByAlias@8.c)
 */

HRESULT __stdcall CScopeDialog::OnItemAdded(CScopeDialog *this, IUnknown *punk, int a3)
{
  struct IShellItem *v3; // esi
  CScopeDialog *v4; // ecx
  HRESULT TreeItem; // edi
  int v6; // eax
  struct IShellItem *i; // edx
  int (__thiscall *v8)(_DWORD, _DWORD, struct IShellItem *, GUID *, void **); // ecx
  int (__thiscall *v9)(_DWORD, _DWORD, IUnknown *, int); // ecx
  int (__thiscall *v10)(_DWORD, _DWORD, IUnknown *, _DWORD); // ecx
  struct _DPA *v11; // eax
  int v12; // ecx
  int (__thiscall *v13)(_DWORD, _DWORD, struct IShellItem *, int); // ecx
  int (__thiscall *v14)(_DWORD, _DWORD, IUnknown *, int, struct IShellItem **); // ecx
  int v15; // eax
  int *v16; // ecx
  int v17; // esi
  int v18; // eax
  UINT v20; // [esp+0h] [ebp-34h]
  int v21; // [esp+10h] [ebp-24h]
  IUnknown *v22; // [esp+14h] [ebp-20h] BYREF
  unsigned int v23; // [esp+18h] [ebp-1Ch] BYREF
  void *v24; // [esp+1Ch] [ebp-18h] BYREF
  LPITEMIDLIST v25; // [esp+20h] [ebp-14h] BYREF
  LPITEMIDLIST ppidl; // [esp+24h] [ebp-10h] BYREF
  struct IShellItem *v27; // [esp+28h] [ebp-Ch] BYREF
  unsigned int v28; // [esp+2Ch] [ebp-8h] BYREF

  v3 = (struct IShellItem *)punk;
  TreeItem = SHGetIDListFromObject(punk, &ppidl);
  if ( TreeItem >= 0 )
  {
    v6 = 1;
    v21 = 1;
    if ( !a3 )
    {
      if ( *((_DWORD *)this + 18) )
      {
        v4 = (CScopeDialog *)*((_DWORD *)this + 17);
        if ( v4 )
        {
          TreeItem = (*(int (__thiscall **)(_DWORD, CScopeDialog *, unsigned int *))(*(_DWORD *)v4 + 12))(
                       *(_DWORD *)(*(_DWORD *)v4 + 12),
                       v4,
                       &v28);
          for ( i = 0; ; i = (struct IShellItem *)((char *)&v27->lpVtbl + 1) )
          {
            v6 = v21;
            v27 = i;
            if ( TreeItem || !v21 || (unsigned int)i >= v28 )
              break;
            v8 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, GUID *, void **))(**((_DWORD **)this + 17)
                                                                                            + 16);
            TreeItem = v8(v8, *((_DWORD *)this + 17), i, &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0, &v24);
            if ( !TreeItem )
            {
              TreeItem = (*(int (__thiscall **)(_DWORD, void *, GUID *, IUnknown **))(*(_DWORD *)v24 + 60))(
                           *(_DWORD *)(*(_DWORD *)v24 + 60),
                           v24,
                           &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                           &v22);
              if ( TreeItem >= 0 )
              {
                TreeItem = SHGetIDListFromObject(v22, &v25);
                if ( TreeItem >= 0 )
                {
                  if ( ILIsEqual(ppidl, v25) || ILIsEqualByAlias(ppidl, v25) )
                  {
                    v21 = 0;
                    TreeItem = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v24 + 16))(
                                 *(_DWORD *)(*(_DWORD *)v24 + 16),
                                 v24,
                                 &v23);
                    if ( TreeItem >= 0 )
                    {
                      v9 = *(int (__thiscall **)(_DWORD, _DWORD, IUnknown *, int))(**((_DWORD **)this + 7) + 60);
                      TreeItem = v9(v9, *((_DWORD *)this + 7), punk, 2 * (v23 != 1) + 2);
                    }
                  }
                  CoTaskMemFree(v25);
                }
                ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v22->Release)(
                  v22->Release,
                  v22);
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v24 + 8))(*(_DWORD *)(*(_DWORD *)v24 + 8), v24);
            }
          }
          v3 = (struct IShellItem *)punk;
        }
      }
    }
    if ( TreeItem < 0 )
      goto LABEL_39;
    if ( v6 && (*((_BYTE *)this + 40) & 2) == 0 )
    {
      if ( CScopeDialog::_IsNetworkFolder(v4, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl)
        || (*((_BYTE *)this + 40) & 0x10) != 0 && IsLibrary(v3) )
      {
        v21 = 0;
        v10 = *(int (__thiscall **)(_DWORD, _DWORD, IUnknown *, _DWORD))(**((_DWORD **)this + 7) + 60);
        TreeItem = v10(v10, *((_DWORD *)this + 7), punk, 0);
      }
      v6 = v21;
    }
    if ( TreeItem < 0 || a3 )
      goto LABEL_39;
    if ( v6 )
    {
      v11 = (struct _DPA *)*((_DWORD *)this + 19);
      if ( v11 )
        v12 = *(_DWORD *)v11;
      else
        v12 = 0;
      if ( !v12 || g_pfn_DPA_Search(v11, ppidl, 0, (PFNDACOMPARE)CompareIDListCallback, 0LL, v20) == -1 )
      {
LABEL_39:
        if ( v21 )
        {
          v14 = *(int (__thiscall **)(_DWORD, _DWORD, IUnknown *, int, struct IShellItem **))(**((_DWORD **)this + 7)
                                                                                            + 72);
          v15 = v14(v14, *((_DWORD *)this + 7), punk, 4, &v27);
          v16 = (int *)*((_DWORD *)this + 7);
          v17 = *v16;
          if ( v15 < 0 )
          {
            TreeItem = (*(int (__thiscall **)(_DWORD, int *, IUnknown *, int))(v17 + 60))(
                         *(_DWORD *)(v17 + 60),
                         v16,
                         punk,
                         1);
          }
          else
          {
            TreeItem = (*(int (__thiscall **)(_DWORD, int *, struct IShellItem *, unsigned int *))(v17 + 56))(
                         *(_DWORD *)(v17 + 56),
                         v16,
                         v27,
                         &v23);
            if ( TreeItem >= 0 )
            {
              if ( (int)v23 <= 0 )
                v18 = 1;
              else
                v18 = *(_DWORD *)&_GUID_801cc45e_43ce_4774_b22d_f557f090d81c.Data4[4 * v23 + 4];
              TreeItem = (*(int (__thiscall **)(_DWORD, _DWORD, IUnknown *, int))(**((_DWORD **)this + 7) + 60))(
                           *(_DWORD *)(**((_DWORD **)this + 7) + 60),
                           *((_DWORD *)this + 7),
                           punk,
                           v18);
            }
            ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v27->lpVtbl->Release)(
              v27->lpVtbl->Release,
              v27);
          }
        }
        goto LABEL_48;
      }
      v21 = 0;
      TreeItem = CScopeDialog::_FindTreeItem((CScopeDialog *)((char *)this - 4), (struct IShellItem *)punk, &v27);
      if ( TreeItem >= 0 )
      {
        v13 = *(int (__thiscall **)(_DWORD, _DWORD, struct IShellItem *, int))(**((_DWORD **)this + 7) + 60);
        TreeItem = v13(v13, *((_DWORD *)this + 7), v27, 2);
        ((void (__thiscall *)(ULONG (__stdcall *)(IShellItem *), struct IShellItem *))v27->lpVtbl->Release)(
          v27->lpVtbl->Release,
          v27);
        goto LABEL_39;
      }
    }
LABEL_48:
    CoTaskMemFree(ppidl);
  }
  return TreeItem;
}
