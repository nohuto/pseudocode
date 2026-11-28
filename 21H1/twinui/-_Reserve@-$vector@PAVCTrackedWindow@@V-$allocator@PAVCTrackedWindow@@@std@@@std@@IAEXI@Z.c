/*
 * XREFs of ?_Reserve@?$vector@PAVCTrackedWindow@@V?$allocator@PAVCTrackedWindow@@@std@@@std@@IAEXI@Z @ 0x100E427E
 * Callers:
 *     ?AddWindow@CBamThrottleSettings@@AAEJPAUHWND__@@HH@Z @ 0x100CCF00 (-AddWindow@CBamThrottleSettings@@AAEJPAUHWND__@@HH@Z.c)
 *     ?push_back@?$vector@KV?$allocator@K@std@@@std@@QAEXABK@Z @ 0x10109B1E (-push_back@-$vector@KV-$allocator@K@std@@@std@@QAEXABK@Z.c)
 * Callees:
 *     ?_Reallocate@?$vector@KV?$allocator@K@std@@@std@@IAEXI@Z @ 0x100E42BD (-_Reallocate@-$vector@KV-$allocator@K@std@@@std@@IAEXI@Z.c)
 *     ?_Grow_to@?$vector@KV?$allocator@K@std@@@std@@IBEII@Z @ 0x100E4336 (-_Grow_to@-$vector@KV-$allocator@K@std@@@std@@IBEII@Z.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 */

int __thiscall std::vector<CTrackedWindow *>::_Reserve(_DWORD *this, int a2)
{
  int v2; // edx
  int result; // eax
  int v4; // edx
  int v5; // eax

  v2 = this[1];
  result = (this[2] - v2) >> 2;
  if ( !result )
  {
    v4 = (v2 - *this) >> 2;
    if ( v4 == 0x3FFFFFFF )
      std::_Xlength_error("vector<T> too long");
    v5 = std::vector<unsigned long>::_Grow_to(v4 + 1);
    return std::vector<unsigned long>::_Reallocate(v5);
  }
  return result;
}
