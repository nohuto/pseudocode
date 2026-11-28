/*
 * XREFs of _SHGetSpecialFolderPathAStub@16 @ 0x69A96110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SHGetSpecialFolderPathAStub(HWND hwnd, LPSTR pszPath, int csidl, BOOL fCreate)
{
  return SHGetSpecialFolderPathA(hwnd, pszPath, csidl, fCreate);
}
