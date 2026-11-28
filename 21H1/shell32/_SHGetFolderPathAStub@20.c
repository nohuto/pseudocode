/*
 * XREFs of _SHGetFolderPathAStub@20 @ 0x69978010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHGetFolderPathAStub(HWND hwnd, int csidl, HANDLE hToken, DWORD dwFlags, LPSTR pszPath)
{
  return SHGetFolderPathA(hwnd, csidl, hToken, dwFlags, pszPath);
}
