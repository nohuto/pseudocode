/*
 * XREFs of _SHCreateDirectoryExWStub@12 @ 0x6997B420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall SHCreateDirectoryExWStub(HWND hwnd, LPCWSTR pszPath, const SECURITY_ATTRIBUTES *psa)
{
  return SHCreateDirectoryExW(hwnd, pszPath, psa);
}
