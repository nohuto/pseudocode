/*
 * XREFs of HeapValidate @ 0x1800708E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HeapValidate(HANDLE hHeap, DWORD dwFlags, LPCVOID lpMem)
{
  return RtlValidateHeap(hHeap, dwFlags, (PVOID)lpMem);
}
