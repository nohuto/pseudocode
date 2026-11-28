/*
 * XREFs of _ReadFile@20 @ 0x6997CFDA
 * Callers:
 *     ?ReadICOHeader@@YGIPAX@Z @ 0x69CF6735 (-ReadICOHeader@@YGIPAX@Z.c)
 *     ?ReadIconFromICOFile@@YGPAUICONRESOURCE@@PBG@Z @ 0x69CF6B5B (-ReadIconFromICOFile@@YGPAUICONRESOURCE@@PBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ReadFile(
        HANDLE hFile,
        LPVOID lpBuffer,
        DWORD nNumberOfBytesToRead,
        LPDWORD lpNumberOfBytesRead,
        LPOVERLAPPED lpOverlapped)
{
  return __imp__ReadFile@20(hFile, lpBuffer, nNumberOfBytesToRead, lpNumberOfBytesRead, lpOverlapped);
}
