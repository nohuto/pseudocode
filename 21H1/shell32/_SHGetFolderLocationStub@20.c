/*
 * XREFs of _SHGetFolderLocationStub@20 @ 0x698F9BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHGetFolderLocationStub(HWND hwnd, int csidl, HANDLE hToken, DWORD dwFlags, LPITEMIDLIST *ppidl)
{
  return SHGetFolderLocation(hwnd, csidl, hToken, dwFlags, ppidl);
}
