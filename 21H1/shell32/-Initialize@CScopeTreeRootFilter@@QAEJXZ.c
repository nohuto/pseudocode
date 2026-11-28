/*
 * XREFs of ?Initialize@CScopeTreeRootFilter@@QAEJXZ @ 0x69A55424
 * Callers:
 *     ?CreateScopeTreeRootFilter@@YGJKW4SCOPE_DIALOG_OPTIONS@@PAPAUIShellItemFilter@@@Z @ 0x69A54FED (-CreateScopeTreeRootFilter@@YGJKW4SCOPE_DIALOG_OPTIONS@@PAPAUIShellItemFilter@@@Z.c)
 * Callees:
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CScopeTreeRootFilter::Initialize(void **this)
{
  HRESULT v2; // esi
  LPITEMIDLIST ppidl; // [esp+8h] [ebp-8h] BYREF

  v2 = SHGetKnownFolderIDList(&FOLDERID_RecycleBinFolder, 0, 0, &ppidl);
  if ( v2 >= 0 )
  {
    v2 = SHCreateItemFromIDList(ppidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, this + 4);
    CoTaskMemFree(ppidl);
  }
  return v2;
}
