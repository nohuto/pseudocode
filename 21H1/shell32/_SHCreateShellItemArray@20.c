/*
 * XREFs of _SHCreateShellItemArray@20 @ 0x69A23E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHCreateShellItemArray(
        LPCITEMIDLIST pidlParent,
        IShellFolder *psf,
        UINT cidl,
        LPCITEMIDLIST *ppidl,
        IShellItemArray **ppsiItemArray)
{
  return STORAGE_SHCreateShellItemArray(pidlParent, psf, cidl, ppidl, ppsiItemArray);
}
