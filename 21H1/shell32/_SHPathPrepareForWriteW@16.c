/*
 * XREFs of _SHPathPrepareForWriteW@16 @ 0x69A23F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHPathPrepareForWriteW(HWND hwnd, IUnknown *punkEnableModless, LPCWSTR pszPath, DWORD dwFlags)
{
  return STORAGE_SHPathPrepareForWriteW(hwnd, punkEnableModless, pszPath, dwFlags);
}
