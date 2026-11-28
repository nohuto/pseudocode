/*
 * XREFs of SHCreateDirectoryStub @ 0x18023CBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall SHCreateDirectoryStub(HWND hwnd, PCWSTR pszPath)
{
  return STORAGE_SHCreateDirectory(hwnd, pszPath);
}
