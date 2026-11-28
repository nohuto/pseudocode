/*
 * XREFs of ?_Reserve@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@IAEXI@Z @ 0x101DDFA7
 * Callers:
 *     ?push_back@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@QAEX$$QAU?$pair@KVString@Internal@Windows@@@2@@Z @ 0x101DE54A (-push_back@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Inter.c)
 * Callees:
 *     ?_Grow_to@?$vector@NV?$allocator@N@std@@@std@@IBEII@Z @ 0x101BB424 (-_Grow_to@-$vector@NV-$allocator@N@std@@@std@@IBEII@Z.c)
 *     ?_Reallocate@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@IAEXI@Z @ 0x101DDE22 (-_Reallocate@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Int.c)
 *     ?_Xlen@?$vector@EV?$allocator@E@std@@@std@@IBEXXZ @ 0x101DE0BA (-_Xlen@-$vector@EV-$allocator@E@std@@@std@@IBEXXZ.c)
 */

int __thiscall std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Reserve(HSTRING **this, int a2)
{
  HSTRING *v3; // edx
  int result; // eax
  int v5; // edx
  unsigned int v6; // eax

  v3 = this[1];
  result = ((char *)this[2] - (char *)v3) >> 3;
  if ( !result )
  {
    v5 = ((char *)v3 - (char *)*this) >> 3;
    if ( v5 == 0x1FFFFFFF )
      std::vector<unsigned char>::_Xlen();
    v6 = std::vector<double>::_Grow_to(this, v5 + 1);
    return (int)std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Reallocate(this, v6);
  }
  return result;
}
