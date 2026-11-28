/*
 * XREFs of HeapDestroy @ 0x1800783D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HeapDestroy(HANDLE hHeap)
{
  if ( !RtlDestroyHeap(hHeap) )
    return 1;
  RtlSetLastWin32Error(6u);
  return 0;
}
