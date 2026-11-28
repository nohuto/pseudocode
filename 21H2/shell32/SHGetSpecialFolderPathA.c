/*
 * XREFs of SHGetSpecialFolderPathA @ 0x18027CC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHGetSpecialFolderPathA(HWND hwnd, LPSTR pszPath, int csidl, BOOL fCreate)
{
  return SHGetSpecialFolderPathA_0(hwnd, pszPath, csidl, fCreate);
}
