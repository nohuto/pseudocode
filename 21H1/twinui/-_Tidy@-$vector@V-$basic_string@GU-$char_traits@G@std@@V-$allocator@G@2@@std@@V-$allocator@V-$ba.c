/*
 * XREFs of ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IAEXXZ @ 0x1027688A
 * Callers:
 *     ??1?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QAE@XZ @ 0x1026C14E (--1-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 *     ??1GamingOverlayExperienceManager@@EAE@XZ @ 0x1026C213 (--1GamingOverlayExperienceManager@@EAE@XZ.c)
 *     ?GetRelevantRunningProcessList@GamingOverlayExperienceManager@@UAGJKPAPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1026FE00 (-GetRelevantRunningProcessList@GamingOverlayExperienceManager@@UAGJKPAPAU-$IVectorView@PAUHSTRIN.c)
 *     ?GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AAEXABV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z @ 0x10270128 (-GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AAEXABV-$vector@U-$pair@KV-$basic_st.c)
 *     ??1QuietHoursService@@UAE@XZ @ 0x10345E03 (--1QuietHoursService@@UAE@XZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 */

int __thiscall std::vector<std::wstring>::_Tidy(void ***this)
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
        std::wstring::_Tidy(v2, v3, 1, 0);
        v2 += 6;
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
