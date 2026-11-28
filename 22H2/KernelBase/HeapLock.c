/*
 * XREFs of HeapLock @ 0x180080BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HeapLock(HANDLE hHeap)
{
  return RtlLockHeap(hHeap);
}
