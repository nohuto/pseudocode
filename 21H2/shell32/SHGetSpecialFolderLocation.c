/*
 * XREFs of SHGetSpecialFolderLocation @ 0x180068F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetSpecialFolderLocation(HWND hwnd, int csidl, LPITEMIDLIST *ppidl)
{
  return SHGetSpecialFolderLocation_0(hwnd, csidl, ppidl);
}
