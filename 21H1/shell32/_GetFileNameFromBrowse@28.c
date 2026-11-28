/*
 * XREFs of _GetFileNameFromBrowse@28 @ 0x69AA5410
 * Callers:
 *     _BrowseForIconFile@4 @ 0x69A1216A (_BrowseForIconFile@4.c)
 *     _SHELL32_GetFileNameFromBrowse@28 @ 0x69AD4810 (_SHELL32_GetFileNameFromBrowse@28.c)
 * Callees:
 *     _SHGetFileNameFromBrowse@32 @ 0x69AA56A0 (_SHGetFileNameFromBrowse@32.c)
 */

BOOL __stdcall GetFileNameFromBrowse(
        HWND hwnd,
        PWSTR pszFilePath,
        UINT cchFilePath,
        PCWSTR pszWorkingDir,
        PCWSTR pszDefExt,
        PCWSTR pszFilters,
        PCWSTR pszTitle)
{
  return pszFilePath
      && SHGetFileNameFromBrowse(hwnd, pszFilePath, cchFilePath, pszWorkingDir, pszDefExt, pszFilters, pszTitle, 0) >= 0;
}
