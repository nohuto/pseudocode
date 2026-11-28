/*
 * XREFs of _PathCchAppend@12 @ 0x6997D187
 * Callers:
 *     _ParseWallpaperFilenameForAppcompat@12 @ 0x69CF62F4 (_ParseWallpaperFilenameForAppcompat@12.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchAppend(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return __imp__PathCchAppend@12(pszPath, cchPath, pszMore);
}
