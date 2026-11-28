/*
 * XREFs of ?reserve@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QAEXI@Z @ 0x10277EA5
 * Callers:
 *     ?GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AAEXAAV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@K@Z @ 0x1026F855 (-GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AAEXAAV-$vector@U-$pair@KV-$basi.c)
 * Callees:
 *     ?_Xlen@?$vector@EV?$allocator@E@std@@@std@@IBEXXZ @ 0x101DE0BA (-_Xlen@-$vector@EV-$allocator@E@std@@@std@@IBEXXZ.c)
 */

unsigned int __thiscall std::vector<std::pair<unsigned long,std::wstring>>::reserve(int this, unsigned int a2)
{
  unsigned int result; // eax

  result = (*(_DWORD *)(this + 8) - *(_DWORD *)this) / 28;
  if ( result < a2 )
  {
    if ( a2 > 0x9249249 )
      std::vector<unsigned char>::_Xlen();
    return (unsigned int)std::vector<std::pair<unsigned long,std::wstring>>::_Reallocate((void ***)this, a2);
  }
  return result;
}
