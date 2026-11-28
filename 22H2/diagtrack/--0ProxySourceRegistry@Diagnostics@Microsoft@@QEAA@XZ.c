/*
 * XREFs of ??0ProxySourceRegistry@Diagnostics@Microsoft@@QEAA@XZ @ 0x180248D08
 * Callers:
 *     ??$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VProxySourceRegistry@Diagnostics@Microsoft@@U?$default_delete@VProxySourceRegistry@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180171A2C (--$make_unique@VProxySourceRegistry@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VProxy.c)
 * Callees:
 *     ?CreateRegistryConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x18019C278 (-CreateRegistryConfig@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::ProxySourceRegistry *__fastcall Microsoft::Diagnostics::ProxySourceRegistry::ProxySourceRegistry(
        Microsoft::Diagnostics::ProxySourceRegistry *this)
{
  __m128i v3; // [rsp+30h] [rbp-20h] BYREF
  __m128i v4; // [rsp+40h] [rbp-10h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::ProxySourceRegistry::`vftable';
  v4 = *(__m128i *)&off_1802EB890;
  v3.m128i_i64[0] = (__int64)L"Software\\Policies\\Microsoft\\Windows\\DataCollection";
  v3.m128i_i64[1] = 50LL;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
    (__int64)this + 8,
    (__int64)&unk_180390EA8,
    &v3,
    &v4,
    1);
  v4 = *(__m128i *)&off_1802EB8A0;
  v3.m128i_i64[0] = (__int64)L"Software\\Policies\\Microsoft\\Windows\\DataCollection";
  v3.m128i_i64[1] = 50LL;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
    (__int64)this + 320,
    (__int64)&unk_180390EA8,
    &v3,
    &v4,
    1);
  return this;
}
