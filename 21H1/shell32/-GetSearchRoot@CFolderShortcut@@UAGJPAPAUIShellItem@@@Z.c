/*
 * XREFs of ?GetSearchRoot@CFolderShortcut@@UAGJPAPAUIShellItem@@@Z @ 0x69BB8110
 * Callers:
 *     <none>
 * Callees:
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 */

HRESULT __stdcall CFolderShortcut::GetSearchRoot(LPCITEMIDLIST *this, struct IShellItem **ppv)
{
  return SHCreateItemFromIDList(this[6], &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppv);
}
