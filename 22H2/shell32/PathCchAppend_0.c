/*
 * XREFs of PathCchAppend_0 @ 0x1801159A5
 * Callers:
 *     ParseWallpaperFilenameForAppcompat @ 0x180586858 (ParseWallpaperFilenameForAppcompat.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchAppend_0(PWSTR pszPath, size_t cchPath, PCWSTR pszMore)
{
  return PathCchAppend(pszPath, cchPath, pszMore);
}
