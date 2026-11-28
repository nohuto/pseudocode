/*
 * XREFs of ?_CreateSearchFolder@CHomeGroupUserGroupedFolder@@AAEJABU_GUID@@PAPAX@Z @ 0x69C48EF7
 * Callers:
 *     ?_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ @ 0x69C4929D (-_EnsureDelegateFolder@CHomeGroupUserGroupedFolder@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AAEJPAPAUIAutoListDescription@@@Z @ 0x69C48DCF (-_CreateDefaultAutolistDescription@CHomeGroupUserGroupedFolder@@AAEJPAPAUIAutoListDescription@@@.c)
 */

HRESULT __thiscall CHomeGroupUserGroupedFolder::_CreateSearchFolder(
        CHomeGroupUserGroupedFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT v3; // edi
  struct IShellItem v6; // [esp+10h] [ebp-10h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-Ch] BYREF
  LPBC ppbc; // [esp+18h] [ebp-8h] BYREF

  *a3 = 0;
  v3 = CHomeGroupUserGroupedFolder::_CreateDefaultAutolistDescription(this, &v6);
  if ( v3 >= 0 )
  {
    v3 = CoCreateInstance(&CLSID_DBFolder, 0, 1u, &_GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf, &ppv);
    if ( v3 >= 0 )
    {
      v3 = CreateBindCtx(0, &ppbc);
      if ( v3 >= 0 )
      {
        v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IBindCtx *__hidden, LPOLESTR, IUnknown *), LPBC, const wchar_t *, struct IShellItemVtbl *))ppbc->RegisterObjectParam)(
               ppbc->RegisterObjectParam,
               ppbc,
               L"FolderDefinitionData",
               v6.lpVtbl);
        if ( v3 >= 0 )
        {
          v3 = (*(int (__thiscall **)(_DWORD, LPVOID, LPBC, _DWORD, _DWORD))(*(_DWORD *)ppv + 24))(
                 *(_DWORD *)(*(_DWORD *)ppv + 24),
                 ppv,
                 ppbc,
                 *((_DWORD *)this + 15),
                 0);
          if ( v3 >= 0 )
            v3 = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, void **))ppv)(
                   **(_DWORD **)ppv,
                   ppv,
                   &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                   a3);
        }
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPBC))ppbc->Release)(ppbc->Release, ppbc);
      }
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
    }
    (*((void (__thiscall **)(_DWORD, struct IShellItemVtbl *))v6.lpVtbl->QueryInterface + 2))(
      *((_DWORD *)v6.lpVtbl->QueryInterface + 2),
      v6.lpVtbl);
  }
  return v3;
}
