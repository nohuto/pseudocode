/*
 * XREFs of _FindNextFileW@8 @ 0x6997D206
 * Callers:
 *     ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CGJPAX0PAU_WIN32_FIND_DATAW@@@Z @ 0x69CE9EC0 (-DefaultFindNextCallback@DirectoryTreeWalker@Common@@CGJPAX0PAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall FindNextFileW(HANDLE hFindFile, LPWIN32_FIND_DATAW lpFindFileData)
{
  return __imp__FindNextFileW@8(hFindFile, lpFindFileData);
}
