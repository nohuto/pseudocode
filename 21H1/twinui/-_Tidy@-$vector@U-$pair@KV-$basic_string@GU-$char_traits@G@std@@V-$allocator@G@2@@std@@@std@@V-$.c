/*
 * XREFs of ?_Tidy@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IAEXXZ @ 0x1027684B
 * Callers:
 *     ??1?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QAE@XZ @ 0x1026C149 (--1-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@V-$allo.c)
 *     ?GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AAEXAAV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@K@Z @ 0x1026F855 (-GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AAEXAAV-$vector@U-$pair@KV-$basi.c)
 *     ?GetRelevantRunningProcessList@GamingOverlayExperienceManager@@UAGJKPAPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1026FE00 (-GetRelevantRunningProcessList@GamingOverlayExperienceManager@@UAGJKPAPAU-$IVectorView@PAUHSTRIN.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 */

int __thiscall std::vector<std::pair<unsigned long,std::wstring>>::_Tidy(void ***this)
{
  void **v2; // esi
  int v3; // ebx
  int result; // eax

  v2 = *this;
  if ( *this )
  {
    v3 = (int)this[1];
    if ( v2 != (void **)v3 )
    {
      do
      {
        std::wstring::_Tidy(v2 + 1, v3, 1, 0);
        v2 += 7;
      }
      while ( v2 != (void **)v3 );
      v2 = *this;
    }
    operator delete(v2);
    result = 0;
    *this = 0;
    this[1] = 0;
    this[2] = 0;
  }
  return result;
}
