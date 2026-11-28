/*
 * XREFs of CopyFileW @ 0x180054EC0
 * Callers:
 *     <none>
 * Callees:
 *     CopyFileExW @ 0x180055110 (CopyFileExW.c)
 */

BOOL __stdcall CopyFileW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, BOOL bFailIfExists)
{
  return CopyFileExW(lpExistingFileName, lpNewFileName, 0LL, 0LL, 0LL, bFailIfExists);
}
