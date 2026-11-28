/*
 * XREFs of RemoveDirectoryW_0 @ 0x1801154A8
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x180576874 (_anonymous_namespace_--Remover--DeleteDirectory.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall RemoveDirectoryW_0(LPCWSTR lpPathName)
{
  return RemoveDirectoryW(lpPathName);
}
