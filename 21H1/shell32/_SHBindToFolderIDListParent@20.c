/*
 * XREFs of _SHBindToFolderIDListParent@20 @ 0x69968980
 * Callers:
 *     _lambda_1ae7923113d4d9c94f142ba927811cc7_::operator() @ 0x69998F2F (_lambda_1ae7923113d4d9c94f142ba927811cc7_--operator().c)
 * Callees:
 *     _SHBindToFolderIDListParentEx@24 @ 0x6993AF60 (_SHBindToFolderIDListParentEx@24.c)
 */

HRESULT __stdcall SHBindToFolderIDListParent(
        IShellFolder *psfRoot,
        LPCITEMIDLIST pidl,
        const IID *const riid,
        void **ppv,
        LPCITEMIDLIST *ppidlLast)
{
  return SHBindToFolderIDListParentEx(psfRoot, pidl, 0, riid, ppv, ppidlLast);
}
