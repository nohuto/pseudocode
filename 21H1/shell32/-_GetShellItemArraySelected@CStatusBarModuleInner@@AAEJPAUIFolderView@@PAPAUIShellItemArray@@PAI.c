/*
 * XREFs of ?_GetShellItemArraySelected@CStatusBarModuleInner@@AAEJPAUIFolderView@@PAPAUIShellItemArray@@PAI@Z @ 0x698AF6E1
 * Callers:
 *     ?_FetchProperties@CStatusBarModuleInner@@AAEX_N@Z @ 0x698AF750 (-_FetchProperties@CStatusBarModuleInner@@AAEX_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CStatusBarModuleInner::_GetShellItemArraySelected(
        CStatusBarModuleInner *this,
        struct IFolderView *a2,
        struct IShellItemArray **a3,
        unsigned int *a4)
{
  int result; // eax
  int v5; // ecx
  unsigned int v6; // edx
  int v7; // [esp+10h] [ebp-8h] BYREF

  *a3 = 0;
  *a4 = 0;
  result = ((int (__thiscall *)(HRESULT (__stdcall *)(IFolderView *, UINT, int *), struct IFolderView *, int, int *))a2->lpVtbl->ItemCount)(
             a2->lpVtbl->ItemCount,
             a2,
             1,
             &v7);
  if ( result >= 0 )
  {
    v5 = v7;
    if ( v7 < 0 )
    {
      result = -2147024362;
      v6 = -1;
    }
    else
    {
      result = 0;
      v6 = v7;
    }
    *a4 = v6;
    if ( result >= 0 && v5 > 0 && v5 < 100 )
    {
      result = ((int (__thiscall *)(HRESULT (__stdcall *)(IFolderView *, UINT, const IID *const, void **), struct IFolderView *, int, GUID *, struct IShellItemArray **))a2->lpVtbl->Items)(
                 a2->lpVtbl->Items,
                 a2,
                 1,
                 &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 a3);
      if ( result < 0 )
        *a4 = 0;
    }
  }
  return result;
}
