/*
 * XREFs of ?_Reserve@?$vector@EV?$allocator@E@std@@@std@@IAEXI@Z @ 0x102A5B5A
 * Callers:
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QAEXI@Z @ 0x102A64C2 (-resize@-$vector@EV-$allocator@E@std@@@std@@QAEXI@Z.c)
 * Callees:
 *     ?_Xlen@?$vector@EV?$allocator@E@std@@@std@@IBEXXZ @ 0x101DE0BA (-_Xlen@-$vector@EV-$allocator@E@std@@@std@@IBEXXZ.c)
 *     ?_Grow_to@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IBEII@Z @ 0x1029E3AD (-_Grow_to@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@IBEII@Z.c)
 *     ?_Reallocate@?$vector@EV?$allocator@E@std@@@std@@IAEXI@Z @ 0x102A5A6B (-_Reallocate@-$vector@EV-$allocator@E@std@@@std@@IAEXI@Z.c)
 */

char *__thiscall std::vector<unsigned char>::_Reserve(_DWORD *this, unsigned int a2)
{
  int v3; // edx
  char *result; // eax
  unsigned int v5; // eax

  v3 = this[1];
  result = (char *)(this[2] - v3);
  if ( (unsigned int)result < a2 )
  {
    if ( *this - v3 - 1 < a2 )
      std::vector<unsigned char>::_Xlen();
    v5 = std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Grow_to(this, a2 + v3 - *this);
    return std::vector<unsigned char>::_Reallocate((int)this, v5);
  }
  return result;
}
