/*
 * XREFs of ?_Reserve@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEXI@Z @ 0x1029F07D
 * Callers:
 *     ?push_back@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QAEX$$QAD@Z @ 0x102A0647 (-push_back@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@QAEX$$.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ?_Grow_to@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IBEII@Z @ 0x1029E3AD (-_Grow_to@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IBEII@Z.c)
 *     ?_Reallocate@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEXI@Z @ 0x1029EF00 (-_Reallocate@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEX.c)
 */

char *__thiscall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reserve(
        int *this,
        int a2)
{
  int v3; // edx
  char *result; // eax
  unsigned int v5; // eax

  v3 = this[1];
  result = (char *)(this[2] - v3);
  if ( this[2] == v3 )
  {
    if ( !(*this + ~v3) )
      std::_Xlength_error("vector<T> too long");
    v5 = std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Grow_to(this, v3 - *this + 1);
    return std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Reallocate(this, v5);
  }
  return result;
}
