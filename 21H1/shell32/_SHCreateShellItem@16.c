/*
 * XREFs of _SHCreateShellItem@16 @ 0x69977820
 * Callers:
 *     <none>
 * Callees:
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     _SHCreateItemWithParent@20 @ 0x69944330 (_SHCreateItemWithParent@20.c)
 */

HRESULT __stdcall SHCreateShellItem(
        LPCITEMIDLIST pidlParent,
        IShellFolder *psfParent,
        LPCITEMIDLIST pidl,
        IShellItem **ppsi)
{
  if ( psfParent || pidlParent )
    return SHCreateItemWithParent(
             pidlParent,
             psfParent,
             pidl,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             (void **)ppsi);
  else
    return SHCreateItemFromIDList(pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)ppsi);
}
