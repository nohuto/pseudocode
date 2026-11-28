/*
 * XREFs of RemoveDirectoryW @ 0x180115828
 * Callers:
 *     sub_180577BF4 @ 0x180577BF4 (sub_180577BF4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall RemoveDirectoryW(LPCWSTR lpPathName)
{
  return __imp_RemoveDirectoryW(lpPathName);
}
