/*
 * XREFs of WriteFile @ 0x180115834
 * Callers:
 *     sub_180588940 @ 0x180588940 (sub_180588940.c)
 *     sub_1805889F4 @ 0x1805889F4 (sub_1805889F4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall WriteFile(
        HANDLE hFile,
        LPCVOID lpBuffer,
        DWORD nNumberOfBytesToWrite,
        LPDWORD lpNumberOfBytesWritten,
        LPOVERLAPPED lpOverlapped)
{
  return __imp_WriteFile(hFile, lpBuffer, nNumberOfBytesToWrite, lpNumberOfBytesWritten, lpOverlapped);
}
