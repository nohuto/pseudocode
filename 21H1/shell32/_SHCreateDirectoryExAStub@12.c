/*
 * XREFs of _SHCreateDirectoryExAStub@12 @ 0x69A665B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall SHCreateDirectoryExAStub(HWND hwnd, LPCSTR pszPath, const SECURITY_ATTRIBUTES *psa)
{
  return STORAGE_SHCreateDirectoryExA(hwnd, pszPath, psa);
}
