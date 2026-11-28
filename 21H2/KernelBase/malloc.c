/*
 * XREFs of malloc @ 0x180080AC0
 * Callers:
 *     _wsetargv @ 0x18008F30C (_wsetargv.c)
 * Callees:
 *     <none>
 */

void *__cdecl malloc(size_t Size)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size);
}
