/*
 * XREFs of ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180064454
 * Callers:
 *     ?InitializeExclusionList@QuietHoursService@@AEAAXXZ @ 0x180063FF0 (-InitializeExclusionList@QuietHoursService@@AEAAXXZ.c)
 *     ?GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAH@Z @ 0x1800B4380 (-GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU-$IVectorView@PEAUHSTRING__@@@.c)
 *     ?GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AEAAXAEBV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z @ 0x1802474D8 (-GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AEAAXAEBV-$vector@U-$pair@KV-$basic_.c)
 * Callees:
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180064278 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180064BFC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::vector<std::wstring>::push_back(unsigned __int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v6; // rdx
  __int64 result; // rax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdi

  v4 = a1[1];
  if ( a2 < v4 && *a1 <= a2 )
  {
    v8 = *a1;
    v9 = a2 - *a1;
    if ( v4 == a1[2] )
    {
      std::vector<std::wstring>::_Reserve(a1);
      v8 = *a1;
      v4 = a1[1];
    }
    v6 = v8 + (v9 & 0xFFFFFFFFFFFFFFE0uLL);
  }
  else
  {
    if ( v4 == a1[2] )
    {
      std::vector<std::wstring>::_Reserve(a1);
      v4 = a1[1];
    }
    v6 = a2;
  }
  result = std::wstring::wstring(v4, v6);
  a1[1] += 32LL;
  return result;
}
