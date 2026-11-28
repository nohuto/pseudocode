/*
 * XREFs of _DeleteFileW@4 @ 0x6997CFB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall DeleteFileW(LPCWSTR lpFileName)
{
  return __imp__DeleteFileW@4(lpFileName);
}
