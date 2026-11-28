/*
 * XREFs of ?FetchNamedProxy@ProxySourceRegistry@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180133DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180061380 (-Get@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnosti.c)
 *     ?CreateProxyFormatString@ProxyConfig@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180133F04 (-CreateProxyFormatString@ProxyConfig@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::ProxySourceRegistry::FetchNamedProxy(__int64 a1, _QWORD *a2)
{
  __int128 v5; // [rsp+30h] [rbp-50h] BYREF
  __int64 v6; // [rsp+40h] [rbp-40h]
  __int128 v7; // [rsp+50h] [rbp-30h] BYREF
  __int64 v8; // [rsp+60h] [rbp-20h]

  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(a1 + 8, &v5);
  if ( v6 )
  {
    *(_BYTE *)(*((_QWORD *)&xmmword_180392DF0 + 1) + 28LL) = 1;
    Microsoft::Diagnostics::ProxyConfig::CreateProxyFormatString(a2);
  }
  else
  {
    Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(a1 + 320, &v7);
    if ( v8 )
    {
      *(_BYTE *)(*((_QWORD *)&xmmword_180392DF0 + 1) + 28LL) = 1;
      Microsoft::Diagnostics::ProxyConfig::CreateProxyFormatString(a2);
    }
    else
    {
      a2[2] = 0LL;
      a2[3] = 7LL;
      *(_WORD *)a2 = 0;
    }
    std::wstring::_Tidy_deallocate((char **)&v7);
  }
  std::wstring::_Tidy_deallocate((char **)&v5);
  return a2;
}
