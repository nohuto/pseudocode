/*
 * XREFs of ?_GetShellItemArrayView@CStatusBarModuleInner@@AAEJPAUIFolderView@@PAPAUIShellItemArray@@PAI@Z @ 0x698B15BA
 * Callers:
 *     ?_FetchProperties@CStatusBarModuleInner@@AAEX_N@Z @ 0x698AF750 (-_FetchProperties@CStatusBarModuleInner@@AAEX_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CStatusBarModuleInner::_GetShellItemArrayView(
        CStatusBarModuleInner *this,
        struct IFolderView *a2,
        struct IShellItemArray **a3,
        unsigned int *a4)
{
  int v4; // ecx
  int v5; // eax
  unsigned int v6; // edx
  int v8; // [esp+10h] [ebp-8h] BYREF

  *a3 = 0;
  *a4 = 0;
  v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IFolderView *, UINT, int *), struct IFolderView *, int, int *))a2->lpVtbl->ItemCount)(
         a2->lpVtbl->ItemCount,
         a2,
         2,
         &v8);
  if ( v4 >= 0 )
  {
    v5 = v8;
    if ( v8 < 0 )
    {
      v4 = -2147024362;
      v6 = -1;
    }
    else
    {
      v4 = 0;
      v6 = v8;
    }
    *a4 = v6;
    if ( v4 >= 0 && (unsigned int)(v5 - 1) <= 0x62 )
    {
      v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IFolderView *, UINT, const IID *const, void **), struct IFolderView *, int, GUID *, struct IShellItemArray **))a2->lpVtbl->Items)(
             a2->lpVtbl->Items,
             a2,
             2,
             &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a3);
      if ( v4 < 0 )
        *a4 = 0;
    }
  }
  return v4;
}
