/*
 * XREFs of ?GetSearchRoot@CHomeGroupUserFolder@@UAGJPAPAUIShellItem@@@Z @ 0x69C62980
 * Callers:
 *     <none>
 * Callees:
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 */

HRESULT __stdcall CHomeGroupUserFolder::GetSearchRoot(LPCITEMIDLIST *this, struct IShellItem **ppv)
{
  return SHCreateItemFromIDList(this[8], &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppv);
}
