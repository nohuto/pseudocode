/*
 * XREFs of SHCreateDirectoryExW @ 0x18001FDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall SHCreateDirectoryExW(HWND hwnd, LPCWSTR pszPath, const SECURITY_ATTRIBUTES *psa)
{
  return SHCORE_290(hwnd, pszPath, psa);
}
