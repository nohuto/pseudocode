/*
 * XREFs of ?IsSavedSearchScope@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A5EE92
 * Callers:
 *     ?_LaunchSearch@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A6252B (-_LaunchSearch@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsAutoList@@YGJPAUIShellItem@@PAUICompositionProcessor@@PAH@Z @ 0x69A4113D (-IsAutoList@@YGJPAUIShellItem@@PAUICompositionProcessor@@PAH@Z.c)
 */

struct IShellItemVtbl *__thiscall IsSavedSearchScope(const ITEMIDLIST *this)
{
  struct IShellItemVtbl *lpVtbl; // edi
  struct ICompositionProcessor *v3; // [esp+0h] [ebp-10h]
  struct IShellItem v4; // [esp+4h] [ebp-Ch] BYREF
  void *ppv; // [esp+8h] [ebp-8h] BYREF

  lpVtbl = 0;
  v4.lpVtbl = 0;
  if ( this && this->mkid.cb && SHCreateItemFromIDList(this, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( IsAutoList((int)ppv, &v4, v3, (int *)v4.lpVtbl) >= 0 )
      lpVtbl = v4.lpVtbl;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return lpVtbl;
}
