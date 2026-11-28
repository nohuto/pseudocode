/*
 * XREFs of ?_Reserve@?$vector@NV?$allocator@N@std@@@std@@IAEXI@Z @ 0x102765DD
 * Callers:
 *     ?push_back@?$vector@NV?$allocator@N@std@@@std@@QAEX$$QAN@Z @ 0x10277AD7 (-push_back@-$vector@NV-$allocator@N@std@@@std@@QAEX$$QAN@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ?_Grow_to@?$vector@NV?$allocator@N@std@@@std@@IBEII@Z @ 0x101BB424 (-_Grow_to@-$vector@NV-$allocator@N@std@@@std@@IBEII@Z.c)
 *     ?_Reallocate@?$vector@NV?$allocator@N@std@@@std@@IAEXI@Z @ 0x1027621E (-_Reallocate@-$vector@NV-$allocator@N@std@@@std@@IAEXI@Z.c)
 */

int __thiscall std::vector<double>::_Reserve(_DWORD *this, int a2)
{
  int v3; // edx
  int result; // eax
  int v5; // edx
  unsigned int v6; // eax

  v3 = this[1];
  result = (this[2] - v3) >> 3;
  if ( !result )
  {
    v5 = (v3 - *this) >> 3;
    if ( v5 == 0x1FFFFFFF )
      std::_Xlength_error("vector<T> too long");
    v6 = std::vector<double>::_Grow_to(this, v5 + 1);
    return (int)std::vector<double>::_Reallocate((int)this, v6);
  }
  return result;
}
