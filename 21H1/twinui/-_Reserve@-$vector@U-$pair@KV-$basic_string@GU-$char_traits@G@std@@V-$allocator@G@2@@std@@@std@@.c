/*
 * XREFs of ?_Reserve@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IAEXI@Z @ 0x10276667
 * Callers:
 *     ?push_back@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QAEX$$QAU?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@Z @ 0x10277B28 (-push_back@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@.c)
 * Callees:
 *     ?_Xlen@?$vector@EV?$allocator@E@std@@@std@@IBEXXZ @ 0x101DE0BA (-_Xlen@-$vector@EV-$allocator@E@std@@@std@@IBEXXZ.c)
 *     ?_Grow_to@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IBEII@Z @ 0x10275FFF (-_Grow_to@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@.c)
 *     ?_Reallocate@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IAEXI@Z @ 0x10276346 (-_Reallocate@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@st.c)
 */

int __thiscall std::vector<std::pair<unsigned long,std::wstring>>::_Reserve(void ***this, int a2)
{
  void **v3; // eax
  void **v4; // ecx
  int result; // eax
  int v6; // eax
  unsigned int v7; // eax

  v3 = this[2];
  v4 = this[1];
  result = ((char *)v3 - (char *)v4) / 28;
  if ( !result )
  {
    v6 = ((char *)v4 - (char *)*this) / 28;
    if ( v6 == 153391689 )
      std::vector<unsigned char>::_Xlen();
    v7 = std::vector<std::pair<unsigned long,std::wstring>>::_Grow_to(this, v6 + 1);
    return (int)std::vector<std::pair<unsigned long,std::wstring>>::_Reallocate(this, v7);
  }
  return result;
}
