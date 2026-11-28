/*
 * XREFs of FindFirstFileW @ 0x180115DF7
 * Callers:
 *     sub_180577CC0 @ 0x180577CC0 (sub_180577CC0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall FindFirstFileW(LPCWSTR lpFileName, LPWIN32_FIND_DATAW lpFindFileData)
{
  return __imp_FindFirstFileW(lpFileName, lpFindFileData);
}
