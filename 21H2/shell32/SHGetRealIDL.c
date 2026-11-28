/*
 * XREFs of SHGetRealIDL @ 0x18023F4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHGetRealIDL(IShellFolder *psf, LPCITEMIDLIST pidlSimple, LPITEMIDLIST *ppidlReal)
{
  return sub_180234120(0LL, psf, (ITEMIDLIST *)pidlSimple, (__int64 *)ppidlReal);
}
