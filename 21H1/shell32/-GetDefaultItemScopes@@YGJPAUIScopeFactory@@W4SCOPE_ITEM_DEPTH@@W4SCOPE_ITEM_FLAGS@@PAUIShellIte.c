/*
 * XREFs of ?GetDefaultItemScopes@@YGJPAUIScopeFactory@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAUIShellItem@@PAUIScope@@PAH@Z @ 0x69B49127
 * Callers:
 *     ?GetScopeAndSubQueries@CPublishedItemsFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScope@@PAPAUIShellItemArray@@@Z @ 0x69B49B40 (-GetScopeAndSubQueries@CPublishedItemsFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetFolderWithSearchRootScopes@@YGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAUIFolderWithSearchRoot@@PAUIScope@@PAH@Z @ 0x69B493DC (-GetFolderWithSearchRootScopes@@YGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAUIFolderWithSearchR.c)
 */

int __fastcall GetDefaultItemScopes(void *a1, int a2, int a3, void *a4, int a5, _DWORD *a6)
{
  int FolderWithSearchRootScopes; // edi
  int v9; // [esp+18h] [ebp-Ch] BYREF
  void *v10; // [esp+1Ch] [ebp-8h] BYREF

  v10 = a1;
  if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, int *))(*(_DWORD *)a4 + 12))(
         *(_DWORD *)(*(_DWORD *)a4 + 12),
         a4,
         0,
         &BHID_SFViewObject,
         &_GUID_dc0ac42a_141e_4876_9c43_824829440de0,
         &v9) < 0 )
  {
    FolderWithSearchRootScopes = (*(int (__thiscall **)(_DWORD, void *, void *, int, int, int, GUID *, void **))(*(_DWORD *)v10 + 32))(
                                   *(_DWORD *)(*(_DWORD *)v10 + 32),
                                   v10,
                                   a4,
                                   1,
                                   a2,
                                   a3,
                                   &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                                   &v10);
    if ( FolderWithSearchRootScopes >= 0 )
    {
      FolderWithSearchRootScopes = (*(int (__thiscall **)(_DWORD, int, void *))(*(_DWORD *)a5 + 12))(
                                     *(_DWORD *)(*(_DWORD *)a5 + 12),
                                     a5,
                                     v10);
      if ( FolderWithSearchRootScopes >= 0 )
        ++*a6;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
  }
  else
  {
    FolderWithSearchRootScopes = GetFolderWithSearchRootScopes(a2, a3, v9, a5, a6);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return FolderWithSearchRootScopes;
}
