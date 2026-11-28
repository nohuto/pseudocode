/*
 * XREFs of ??$_Unique@PAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YGPAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PAV10@0@Z @ 0x1026ABC6
 * Callers:
 *     ?GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AAEXABV?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@3@@Z @ 0x10270128 (-GetSortedUniqueProcessList@GamingOverlayExperienceManager@@AAEXABV-$vector@U-$pair@KV-$basic_st.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z @ 0x101E724D (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QBEHABV12@@Z @ 0x10240010 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QBEHABV12@@Z.c)
 */

void **__fastcall std::_Unique<std::wstring *>(void **a1, void **a2)
{
  void **result; // eax
  void **v3; // ebx
  void **i; // esi
  void **v5; // edi

  result = a2;
  if ( a1 != a2 )
  {
    v3 = a1;
    for ( i = a1 + 6; i != result; i += 6 )
    {
      v5 = i + 6;
      if ( !std::wstring::compare(v3, i) )
      {
        while ( v5 != a2 )
        {
          if ( std::wstring::compare(v3, v5) )
          {
            v3 += 6;
            std::wstring::assign(v3, (int)v3, v5);
          }
          v5 += 6;
        }
        return v3 + 6;
      }
      result = a2;
      v3 = i;
    }
  }
  return result;
}
