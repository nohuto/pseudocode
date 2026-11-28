/*
 * XREFs of ?deallocate@?$_Wrap_alloc@V?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QAEXPADI@Z @ 0x1029F6D9
 * Callers:
 *     ?_Reallocate@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEXI@Z @ 0x1029EF00 (-_Reallocate@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEX.c)
 * Callees:
 *     <none>
 */

void __thiscall std::_Wrap_alloc<sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::deallocate(
        _DWORD *this,
        void *a2,
        int a3)
{
  unsigned int v3; // ecx

  v3 = this[2];
  if ( (unsigned int)a2 >= v3 + 1040 || (unsigned int)a2 < v3 )
    operator delete(a2);
}
