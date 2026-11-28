/*
 * XREFs of SHGetFileInfoW @ 0x180095790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD_PTR __stdcall SHGetFileInfoW(
        LPCWSTR pszPath,
        DWORD dwFileAttributes,
        SHFILEINFOW *psfi,
        UINT cbFileInfo,
        UINT uFlags)
{
  return SHGetFileInfoW_0(pszPath, dwFileAttributes, psfi, cbFileInfo, uFlags);
}
