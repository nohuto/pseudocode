/*
 * XREFs of malloc @ 0x180080AB0
 * Callers:
 *     _wsetargv @ 0x18008F2FC (_wsetargv.c)
 * Callees:
 *     <none>
 */

void *__cdecl malloc(size_t Size)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size);
}
