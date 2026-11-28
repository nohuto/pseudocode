/*
 * XREFs of _SHGetSpecialFolderPathWStub@16 @ 0x6996B140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SHGetSpecialFolderPathWStub(HWND hwnd, LPWSTR pszPath, int csidl, BOOL fCreate)
{
  return SHGetSpecialFolderPathW(hwnd, pszPath, csidl, fCreate);
}
