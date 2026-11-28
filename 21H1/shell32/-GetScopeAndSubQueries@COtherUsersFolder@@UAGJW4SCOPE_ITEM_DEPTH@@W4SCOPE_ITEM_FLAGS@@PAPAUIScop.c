/*
 * XREFs of ?GetScopeAndSubQueries@COtherUsersFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScope@@PAPAUIShellItemArray@@@Z @ 0x69B69330
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetFolderWithSearchRootScopes@@YGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAUIFolderWithSearchRoot@@PAUIScope@@PAH@Z @ 0x69B493DC (-GetFolderWithSearchRootScopes@@YGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAUIFolderWithSearchR.c)
 *     ?BindToObject@COtherUsersFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69B684F0 (-BindToObject@COtherUsersFolder@@UAGJPBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     ?EnumObjects@COtherUsersFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B68A70 (-EnumObjects@COtherUsersFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 */

HRESULT __userpurge COtherUsersFolder::GetScopeAndSubQueries@<eax>(
        int a1@<esi>,
        void *a2,
        int a3,
        int a4,
        _DWORD *a5,
        _DWORD *a6)
{
  int v6; // ebx
  HRESULT v7; // edi
  void *v8; // eax
  bool v9; // sf
  IShellFolder *v10; // edi
  void *v12; // [esp+10h] [ebp-28h] BYREF
  void *ppvItem; // [esp+14h] [ebp-24h] BYREF
  void *v14; // [esp+18h] [ebp-20h] BYREF
  LPVOID ppv; // [esp+1Ch] [ebp-1Ch] BYREF
  LPCITEMIDLIST pidl; // [esp+20h] [ebp-18h] BYREF
  void *v17; // [esp+24h] [ebp-14h] BYREF
  struct IEnumIDList *v18; // [esp+28h] [ebp-10h] BYREF
  void *v19; // [esp+2Ch] [ebp-Ch] BYREF
  void *v20; // [esp+30h] [ebp-8h] BYREF

  v20 = a2;
  v6 = 0;
  *a6 = 0;
  *a5 = 0;
  v7 = CoCreateInstance(&CLSID_ScopeFactory, 0, 1u, &_GUID_54410b83_6787_4418_9735_5aaaabe83a9a, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, LPVOID, GUID *, void **, int))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
           &v17,
           a1);
    if ( v7 < 0 )
    {
LABEL_30:
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      return v7;
    }
    v19 = 0;
    if ( a3 == 1 )
    {
      v7 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)v20 + 10), &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v19);
      if ( v7 < 0 )
      {
LABEL_29:
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
        goto LABEL_30;
      }
      v7 = (*(int (__thiscall **)(_DWORD, LPVOID, void *, int, int, int, GUID *, struct IEnumIDList **))(*(_DWORD *)ppv + 32))(
             *(_DWORD *)(*(_DWORD *)ppv + 32),
             ppv,
             v19,
             1,
             1,
             a4,
             &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
             &v18);
      if ( v7 >= 0 )
      {
        v7 = (*(int (__thiscall **)(_DWORD, void *, struct IEnumIDList *))(*(_DWORD *)v17 + 12))(
               *(_DWORD *)(*(_DWORD *)v17 + 12),
               v17,
               v18);
        v6 = v7 >= 0;
        ((void (__thiscall *)(ULONG (__stdcall *)(IEnumIDList *), struct IEnumIDList *))v18->lpVtbl->Release)(
          v18->lpVtbl->Release,
          v18);
      }
      v8 = v19;
    }
    else
    {
      v7 = COtherUsersFolder::EnumObjects((IUnknown **)v20 - 4, 0, 0x1020u, &v18);
      v9 = v7 < 0;
      if ( v7 )
        goto LABEL_25;
      if ( !((int (__thiscall *)(HRESULT (__stdcall *)(IEnumIDList *, ULONG, LPITEMIDLIST *, ULONG *), struct IEnumIDList *, int, LPCITEMIDLIST *, _DWORD))v18->lpVtbl->Next)(
              v18->lpVtbl->Next,
              v18,
              1,
              &pidl,
              0) )
      {
        v10 = (IShellFolder *)v20;
        do
        {
          if ( COtherUsersFolder::BindToObject(
                 (COtherUsersFolder *)&v10[-4],
                 (const struct _ITEMIDLIST_RELATIVE *)pidl,
                 0,
                 &_GUID_000214e6_0000_0000_c000_000000000046,
                 &v12) >= 0 )
          {
            if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, void **))(*(_DWORD *)v12 + 32))(
                   *(_DWORD *)(*(_DWORD *)v12 + 32),
                   v12,
                   0,
                   &_GUID_dc0ac42a_141e_4876_9c43_824829440de0,
                   &v20) < 0 )
            {
              if ( SHCreateItemWithParent(
                     0,
                     v10 != (IShellFolder *)28 ? &v10[-4] : 0,
                     pidl,
                     &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &ppvItem) >= 0 )
              {
                if ( (*(int (__thiscall **)(_DWORD, LPVOID, void *, int, int, int, GUID *, void **))(*(_DWORD *)ppv + 32))(
                       *(_DWORD *)(*(_DWORD *)ppv + 32),
                       ppv,
                       ppvItem,
                       1,
                       a3,
                       a4,
                       &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                       &v14) >= 0 )
                {
                  if ( (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v17 + 12))(
                         *(_DWORD *)(*(_DWORD *)v17 + 12),
                         v17,
                         v14) >= 0 )
                    v19 = (void *)++v6;
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
                }
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvItem + 8))(
                  *(_DWORD *)(*(_DWORD *)ppvItem + 8),
                  ppvItem);
              }
            }
            else
            {
              GetFolderWithSearchRootScopes(a3, a4, v20, (int)v17, &v19);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
              v6 = (int)v19;
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
          }
          CoTaskMemFree((LPVOID)pidl);
        }
        while ( !((int (__thiscall *)(HRESULT (__stdcall *)(IEnumIDList *, ULONG, LPITEMIDLIST *, ULONG *), struct IEnumIDList *, int, LPCITEMIDLIST *, _DWORD))v18->lpVtbl->Next)(
                   v18->lpVtbl->Next,
                   v18,
                   1,
                   &pidl,
                   0) );
        v7 = 0;
      }
      v8 = v18;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    v9 = v7 < 0;
LABEL_25:
    if ( !v9 )
    {
      if ( v6 <= 0 )
        v7 = -2147467259;
      else
        v7 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))v17)(
               **(_DWORD **)v17,
               v17,
               &_GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
               a5);
    }
    goto LABEL_29;
  }
  return v7;
}
