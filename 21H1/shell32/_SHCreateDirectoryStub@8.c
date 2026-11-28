/*
 * XREFs of _SHCreateDirectoryStub@8 @ 0x69A665D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall SHCreateDirectoryStub(HWND hwnd, PCWSTR pszPath)
{
  return STORAGE_SHCreateDirectory(hwnd, pszPath);
}
