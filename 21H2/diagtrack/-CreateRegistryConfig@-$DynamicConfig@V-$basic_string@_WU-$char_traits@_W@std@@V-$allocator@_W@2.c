/*
 * XREFs of ?CreateRegistryConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x18019BC18
 * Callers:
 *     ??0AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801718F8 (--0AsimovEndpointConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SendCustomAgentOwnerInfo@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AA714 (-SendCustomAgentOwnerInfo@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801ACBF4 (--0EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ProxySourceRegistry@Diagnostics@Microsoft@@QEAA@XZ @ 0x18024A078 (--0ProxySourceRegistry@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800226B0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1800C1788 (--0-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryConfig(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __m128i *a4,
        char a5)
{
  __m128i v5; // xmm0
  __m128i v6; // xmm1
  __int64 v8; // rax
  __m128i v10; // [rsp+48h] [rbp-1h] BYREF
  __m128i v11; // [rsp+58h] [rbp+Fh] BYREF
  __m128i v12; // [rsp+68h] [rbp+1Fh] BYREF
  _BYTE v13[32]; // [rsp+78h] [rbp+2Fh] BYREF
  __int64 v14; // [rsp+A8h] [rbp+5Fh] BYREF

  v14 = a1;
  v5 = *a4;
  v6 = *a3;
  v10 = 0uLL;
  v11 = v5;
  WORD2(v14) = 3;
  v12 = v6;
  LODWORD(v14) = 1;
  v8 = std::wstring::wstring((__int64)v13, a2);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::DynamicConfig<std::wstring>(
    a1,
    v8,
    (__int64)&v14,
    &v12,
    &v11,
    a5,
    &v10,
    0);
  return a1;
}
