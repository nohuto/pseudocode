/*
 * XREFs of MoveFileWithProgressW @ 0x180051EA0
 * Callers:
 *     <none>
 * Callees:
 *     MoveFileWithProgressTransactedW @ 0x180051F00 (MoveFileWithProgressTransactedW.c)
 */

BOOL __stdcall MoveFileWithProgressW(
        LPCWSTR lpExistingFileName,
        LPCWSTR lpNewFileName,
        LPPROGRESS_ROUTINE lpProgressRoutine,
        LPVOID lpData,
        DWORD dwFlags)
{
  return MoveFileWithProgressTransactedW((int)lpExistingFileName, (int)lpNewFileName, dwFlags, 0LL);
}
