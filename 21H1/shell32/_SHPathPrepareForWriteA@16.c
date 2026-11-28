/*
 * XREFs of _SHPathPrepareForWriteA@16 @ 0x69A23F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHPathPrepareForWriteA(HWND hwnd, IUnknown *punkEnableModless, LPCSTR pszPath, DWORD dwFlags)
{
  return STORAGE_SHPathPrepareForWriteA(hwnd, punkEnableModless, pszPath, dwFlags);
}
