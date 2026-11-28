/*
 * XREFs of _RemoveDirectoryW@4 @ 0x6997CFBC
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x69CE9A4B (_anonymous_namespace_--Remover--DeleteDirectory.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall RemoveDirectoryW(LPCWSTR lpPathName)
{
  return __imp__RemoveDirectoryW@4(lpPathName);
}
