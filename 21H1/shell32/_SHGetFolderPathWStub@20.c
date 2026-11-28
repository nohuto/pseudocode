/*
 * XREFs of _SHGetFolderPathWStub@20 @ 0x6995DAB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHGetFolderPathWStub(HWND hwnd, int csidl, HANDLE hToken, DWORD dwFlags, LPWSTR pszPath)
{
  return SHGetFolderPathW(hwnd, csidl, hToken, dwFlags, pszPath);
}
