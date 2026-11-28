/*
 * XREFs of _WriteFile@20 @ 0x6997CFC2
 * Callers:
 *     ?WriteICOHeader@@YG_NPAXI@Z @ 0x69CF6E30 (-WriteICOHeader@@YG_NPAXI@Z.c)
 *     ?WriteIconToICOFile@@YG_NPAUICONRESOURCE@@PBG@Z @ 0x69CF6EAB (-WriteIconToICOFile@@YG_NPAUICONRESOURCE@@PBG@Z.c)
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
  return __imp__WriteFile@20(hFile, lpBuffer, nNumberOfBytesToWrite, lpNumberOfBytesWritten, lpOverlapped);
}
