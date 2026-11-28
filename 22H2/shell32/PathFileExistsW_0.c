/*
 * XREFs of PathFileExistsW_0 @ 0x180116E6A
 * Callers:
 *     ParseWallpaperFilenameForAppcompat @ 0x180586858 (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall PathFileExistsW_0(LPCWSTR pszPath)
{
  return PathFileExistsW(pszPath);
}
