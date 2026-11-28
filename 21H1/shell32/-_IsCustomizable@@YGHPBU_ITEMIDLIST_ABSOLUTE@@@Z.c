/*
 * XREFs of ?_IsCustomizable@@YGHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AAE3EC
 * Callers:
 *     ?AddPages@CFolderCustomize@@UAGJP6GHPAU_PSP@@J@ZJ@Z @ 0x69AAD640 (-AddPages@CFolderCustomize@@UAGJP6GHPAU_PSP@@J@ZJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsItemCustomizable@@YGHPAUIShellItem@@@Z @ 0x698DBE20 (-IsItemCustomizable@@YGHPAUIShellItem@@@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall _IsCustomizable(const ITEMIDLIST *this)
{
  int v1; // edi
  void *ppv; // [esp+8h] [ebp-8h] BYREF

  v1 = 0;
  if ( SHCreateItemFromIDList(this, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    v1 = IsItemCustomizable((IUnknown *)ppv);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v1;
}
