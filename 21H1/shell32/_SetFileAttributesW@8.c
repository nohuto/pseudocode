/*
 * XREFs of _SetFileAttributesW@8 @ 0x6997CFB6
 * Callers:
 *     _anonymous_namespace_::Remover::DeleteDirectory @ 0x69CE9A4B (_anonymous_namespace_--Remover--DeleteDirectory.c)
 *     _anonymous_namespace_::Remover::DeleteFileW @ 0x69CE9AA2 (_anonymous_namespace_--Remover--DeleteFileW.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SetFileAttributesW(LPCWSTR lpFileName, DWORD dwFileAttributes)
{
  return __imp__SetFileAttributesW@8(lpFileName, dwFileAttributes);
}
