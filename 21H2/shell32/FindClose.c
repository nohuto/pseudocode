/*
 * XREFs of FindClose @ 0x180115E0F
 * Callers:
 *     sub_180578180 @ 0x180578180 (sub_180578180.c)
 *     sub_180578BE4 @ 0x180578BE4 (sub_180578BE4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall FindClose(HANDLE hFindFile)
{
  return __imp_FindClose(hFindFile);
}
