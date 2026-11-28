/*
 * XREFs of _SHGetSpecialFolderLocationStub@12 @ 0x6996CC50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHGetSpecialFolderLocationStub(HWND hwnd, int csidl, LPITEMIDLIST *ppidl)
{
  return SHGetSpecialFolderLocation(hwnd, csidl, ppidl);
}
