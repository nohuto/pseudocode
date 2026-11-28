/*
 * XREFs of SHGetFolderPathAndSubDirA @ 0x180130E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHGetFolderPathAndSubDirA(
        HWND hwnd,
        int csidl,
        HANDLE hToken,
        DWORD dwFlags,
        LPCSTR pszSubDir,
        LPSTR pszPath)
{
  *pszPath = 0;
  return -2147024769;
}
