/*
 * XREFs of HeapUnlock @ 0x180080B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall HeapUnlock(HANDLE hHeap)
{
  return RtlUnlockHeap(hHeap);
}
