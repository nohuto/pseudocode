/*
 * XREFs of _WINRT_GetLastError@0 @ 0x6997CF9F
 * Callers:
 *     ?throw_last_error@winrt@@YGXXZ @ 0x699850C5 (-throw_last_error@winrt@@YGXXZ.c)
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x69CE9A4B (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     _anonymous_namespace_::Remover::DeleteFileW @ 0x69CE9AA2 (_anonymous_namespace_--Remover--DeleteFileW.c)
 *     _anonymous_namespace_::Remover::FindFirstFileW @ 0x69CE9AF0 (_anonymous_namespace_--Remover--FindFirstFileW.c)
 *     ?DefaultFindNextCallback@DirectoryTreeWalker@Common@@CGJPAX0PAU_WIN32_FIND_DATAW@@@Z @ 0x69CE9EC0 (-DefaultFindNextCallback@DirectoryTreeWalker@Common@@CGJPAX0PAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall WINRT_GetLastError()
{
  return GetLastError();
}
