/*
 * XREFs of _SHELL32_GetFileNameFromBrowse@28 @ 0x69AD4810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SHELL32_GetFileNameFromBrowse(
        HWND hwnd,
        PWSTR pszFilePath,
        UINT cchFilePath,
        PCWSTR pszWorkingDir,
        PCWSTR pszDefExt,
        PCWSTR pszFilters,
        PCWSTR pszTitle)
{
  return GetFileNameFromBrowse(hwnd, pszFilePath, cchFilePath, pszWorkingDir, pszDefExt, pszFilters, pszTitle);
}
