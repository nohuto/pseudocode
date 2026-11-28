/*
 * XREFs of _PathFileExistsW@4 @ 0x6997D902
 * Callers:
 *     _ParseWallpaperFilenameForAppcompat@12 @ 0x69CF62F4 (_ParseWallpaperFilenameForAppcompat@12.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall PathFileExistsW(LPCWSTR pszPath)
{
  return __imp__PathFileExistsW@4(pszPath);
}
