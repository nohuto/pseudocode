/*
 * XREFs of SetFileAttributesW @ 0x18011581C
 * Callers:
 *     sub_180577BF4 @ 0x180577BF4 (sub_180577BF4.c)
 *     sub_180577C6C @ 0x180577C6C (sub_180577C6C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SetFileAttributesW(LPCWSTR lpFileName, DWORD dwFileAttributes)
{
  return __imp_SetFileAttributesW(lpFileName, dwFileAttributes);
}
