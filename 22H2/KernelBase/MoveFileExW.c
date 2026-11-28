/*
 * XREFs of MoveFileExW @ 0x180051EC0
 * Callers:
 *     <none>
 * Callees:
 *     MoveFileWithProgressTransactedW @ 0x180051EF0 (MoveFileWithProgressTransactedW.c)
 */

BOOL __stdcall MoveFileExW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, DWORD dwFlags)
{
  return MoveFileWithProgressTransactedW((int)lpExistingFileName, (int)lpNewFileName, dwFlags, 0LL);
}
