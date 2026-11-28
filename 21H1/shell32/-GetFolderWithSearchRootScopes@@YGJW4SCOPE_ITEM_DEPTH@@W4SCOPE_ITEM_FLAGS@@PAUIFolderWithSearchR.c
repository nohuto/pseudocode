/*
 * XREFs of ?GetFolderWithSearchRootScopes@@YGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAUIFolderWithSearchRoot@@PAUIScope@@PAH@Z @ 0x69B493DC
 * Callers:
 *     ?GetDefaultItemScopes@@YGJPAUIScopeFactory@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAUIShellItem@@PAUIScope@@PAH@Z @ 0x69B49127 (-GetDefaultItemScopes@@YGJPAUIScopeFactory@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAUIShellIte.c)
 *     ?GetScopeAndSubQueries@COtherUsersFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScope@@PAPAUIShellItemArray@@@Z @ 0x69B69330 (-GetScopeAndSubQueries@COtherUsersFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScop.c)
 *     ?GetScopeAndSubQueries@CHomeGroupUserFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIScope@@PAPAUIShellItemArray@@@Z @ 0x69C62630 (-GetScopeAndSubQueries@CHomeGroupUserFolder@@UAGJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PAPAUIS.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall GetFolderWithSearchRootScopes(int a1, int a2, void *a3, int a4, _DWORD *a5)
{
  int v5; // edi
  int v7; // [esp+10h] [ebp-14h] BYREF
  void *v8; // [esp+14h] [ebp-10h] BYREF
  void *v9; // [esp+18h] [ebp-Ch] BYREF
  void *v10; // [esp+1Ch] [ebp-8h] BYREF

  v5 = (*(int (__thiscall **)(_DWORD, void *, int, int, void **, int *))(*(_DWORD *)a3 + 12))(
         *(_DWORD *)(*(_DWORD *)a3 + 12),
         a3,
         a1,
         a2,
         &v8,
         &v7);
  if ( v5 >= 0 )
  {
    if ( v8 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, void **))(*(_DWORD *)v8 + 32))(
             *(_DWORD *)(*(_DWORD *)v8 + 32),
             v8,
             0,
             &_GUID_2c1c7e2e_2d0e_4059_831e_1e6f82335c2e,
             &v9);
      if ( v5 >= 0 )
      {
        do
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, int, GUID *, void **, _DWORD))(*(_DWORD *)v9 + 12))(
                 *(_DWORD *)(*(_DWORD *)v9 + 12),
                 v9,
                 1,
                 &_GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                 &v10,
                 0) )
          {
            break;
          }
          v5 = (*(int (__thiscall **)(_DWORD, int, void *))(*(_DWORD *)a4 + 12))(
                 *(_DWORD *)(*(_DWORD *)a4 + 12),
                 a4,
                 v10);
          if ( v5 >= 0 )
            ++*a5;
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
        }
        while ( v5 >= 0 );
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    }
    SafeRelease<IFolderFilter>(&v7);
  }
  return v5;
}
