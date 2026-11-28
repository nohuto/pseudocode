/*
 * XREFs of ??1?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QAE@XZ @ 0x1026C08B
 * Callers:
 *     ?GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AAEXAAV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@K@Z @ 0x1026F855 (-GetNonServiceProcessListAndIds@GamingOverlayExperienceManager@@AAEXAAV-$vector@U-$pair@KV-$basi.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 */

int __usercall std::pair<unsigned long,std::wstring>::~pair<unsigned long,std::wstring>@<eax>(
        int a1@<ecx>,
        int a2@<ebx>)
{
  return std::wstring::_Tidy((void **)(a1 + 4), a2, 1, 0);
}
