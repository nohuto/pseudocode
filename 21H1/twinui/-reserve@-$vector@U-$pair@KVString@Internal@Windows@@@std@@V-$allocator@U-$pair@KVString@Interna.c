/*
 * XREFs of ?reserve@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@QAEXI@Z @ 0x101DE625
 * Callers:
 *     ?GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AAEXAAV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x101DA907 (-GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AAEXAAV-$vector@U-$pair@KVString@Internal.c)
 * Callees:
 *     ?_Xlen@?$vector@EV?$allocator@E@std@@@std@@IBEXXZ @ 0x101DE0BA (-_Xlen@-$vector@EV-$allocator@E@std@@@std@@IBEXXZ.c)
 */

unsigned int __thiscall std::vector<std::pair<unsigned long,Windows::Internal::String>>::reserve(
        int this,
        unsigned int a2)
{
  unsigned int result; // eax

  result = (*(_DWORD *)(this + 8) - *(_DWORD *)this) >> 3;
  if ( result < a2 )
  {
    if ( a2 > 0x1FFFFFFF )
      std::vector<unsigned char>::_Xlen();
    return (unsigned int)std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Reallocate(
                           (HSTRING **)this,
                           a2);
  }
  return result;
}
