/*
 * XREFs of DeleteFileW @ 0x180115810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall DeleteFileW(LPCWSTR lpFileName)
{
  return __imp_DeleteFileW(lpFileName);
}
