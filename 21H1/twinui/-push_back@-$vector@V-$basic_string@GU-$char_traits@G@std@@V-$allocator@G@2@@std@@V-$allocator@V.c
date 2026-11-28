/*
 * XREFs of ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QAEX$$QAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x100EFFCB
 * Callers:
 *     ?InitializeExclusionList@QuietHoursService@@AAEXXZ @ 0x100EFDE7 (-InitializeExclusionList@QuietHoursService@@AAEXXZ.c)
 *     ?GetDisplayMonitors@GamingOverlayExperienceManager@@UAGJ_KPAPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@PAH@Z @ 0x1026E970 (-GetDisplayMonitors@GamingOverlayExperienceManager@@UAGJ_KPAPAU-$IVectorView@PAUHSTRING__@@@Coll.c)
 *     ?GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AAEXABV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z @ 0x10270128 (-GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AAEXABV-$vector@U-$pair@KV-$basic_st.c)
 * Callees:
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IAEXI@Z @ 0x100F0010 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@$$QAV01@@Z @ 0x100F0130 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@$$QAV01@@Z.c)
 */

int __thiscall std::vector<std::wstring>::push_back(int *this, void *Src)
{
  void *v3; // ecx
  int result; // eax
  int v6; // ebx
  int v7; // edi

  v3 = (void *)this[1];
  if ( Src < v3 && *this <= (unsigned int)Src )
  {
    v6 = *this;
    v7 = ((int)Src - *this) / 24;
    if ( v3 == (void *)this[2] )
    {
      std::vector<std::wstring>::_Reserve(v3);
      v6 = *this;
      v3 = (void *)this[1];
    }
    result = std::wstring::wstring(v3, (void *)(v6 + 24 * v7));
  }
  else
  {
    if ( v3 == (void *)this[2] )
    {
      std::vector<std::wstring>::_Reserve(v3);
      v3 = (void *)this[1];
    }
    result = std::wstring::wstring(v3, Src);
  }
  this[1] += 24;
  return result;
}
