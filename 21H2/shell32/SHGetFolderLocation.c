/*
 * XREFs of SHGetFolderLocation @ 0x180020C70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetFolderLocation(HWND hwnd, int csidl, HANDLE hToken, DWORD dwFlags, LPITEMIDLIST *ppidl)
{
  return SHGetFolderLocation_0(hwnd, csidl, hToken, dwFlags, ppidl);
}
