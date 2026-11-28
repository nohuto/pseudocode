/*
 * XREFs of HeapFree @ 0x180115888
 * Callers:
 *     sub_1801E04B0 @ 0x1801E04B0 (sub_1801E04B0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall HeapFree(HANDLE hHeap, DWORD dwFlags, LPVOID lpMem)
{
  return __imp_HeapFree(hHeap, dwFlags, lpMem);
}
