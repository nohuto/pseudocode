/*
 * XREFs of FindNextFileW @ 0x180115E03
 * Callers:
 *     sub_1805781A0 @ 0x1805781A0 (sub_1805781A0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall FindNextFileW(HANDLE hFindFile, LPWIN32_FIND_DATAW lpFindFileData)
{
  return __imp_FindNextFileW(hFindFile, lpFindFileData);
}
