/*
 * XREFs of ?_Grow_to@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IBEII@Z @ 0x1029E3AD
 * Callers:
 *     ?_Reserve@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEXI@Z @ 0x1029F07D (-_Reserve@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IAEXI@Z.c)
 *     ?_Reserve@?$vector@EV?$allocator@E@std@@@std@@IAEXI@Z @ 0x102A5B5A (-_Reserve@-$vector@EV-$allocator@E@std@@@std@@IAEXI@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Grow_to(
        _DWORD *this,
        unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int result; // eax

  v2 = (unsigned int)(this[2] - *this) >> 1;
  result = ~v2 >= this[2] - *this ? this[2] - *this + v2 : 0;
  if ( result < a2 )
    return a2;
  return result;
}
