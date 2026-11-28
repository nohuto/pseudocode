/*
 * XREFs of ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CGJPAX0PAU_WIN32_FIND_DATAW@@@Z @ 0x69CE9EC0
 * Callers:
 *     <none>
 * Callees:
 *     _WINRT_GetLastError@0 @ 0x6997CF9F (_WINRT_GetLastError@0.c)
 *     _FindNextFileW@8 @ 0x6997D206 (_FindNextFileW@8.c)
 */

DWORD __stdcall Common::DirectoryTreeWalker::DefaultFindNextCallback(
        void *a1,
        HANDLE hFindFile,
        LPWIN32_FIND_DATAW lpFindFileData)
{
  if ( FindNextFileW(hFindFile, lpFindFileData) )
    return 0;
  else
    return WINRT_GetLastError();
}
