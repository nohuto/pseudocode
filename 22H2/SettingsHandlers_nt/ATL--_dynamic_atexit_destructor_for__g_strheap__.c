/*
 * XREFs of ATL::_dynamic_atexit_destructor_for__g_strheap__ @ 0x1802452B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int ATL::_dynamic_atexit_destructor_for__g_strheap__()
{
  void **v0; // rax

  v0 = &ATL::CWin32Heap::`vftable';
  ATL::g_strheap = (__int64)&ATL::CWin32Heap::`vftable';
  if ( byte_180345F68 && hHeap )
    LODWORD(v0) = HeapDestroy(hHeap);
  return (int)v0;
}
