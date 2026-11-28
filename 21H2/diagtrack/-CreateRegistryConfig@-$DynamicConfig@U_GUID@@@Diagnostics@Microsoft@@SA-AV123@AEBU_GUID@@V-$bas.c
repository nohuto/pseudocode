/*
 * XREFs of ?CreateRegistryConfig@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@SA?AV123@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x18019BB8C
 * Callers:
 *     ??0Agent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A8F54 (--0Agent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AgentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B8898 (--0AgentManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEAA@U_GUID@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@2_N23@Z @ 0x18019B084 (--0-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEAA@U_GUID@@V-$array@VDynamicConfigInitOrder.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<_GUID>::CreateRegistryConfig(
        __int64 a1,
        __int128 *a2,
        __m128i *a3,
        __m128i *a4)
{
  __m128i v5; // xmm1
  __int128 v6; // xmm0
  int v8; // [rsp+28h] [rbp-58h]
  __m128i v9; // [rsp+40h] [rbp-40h] BYREF
  __m128i v10; // [rsp+50h] [rbp-30h] BYREF
  __m128i v11; // [rsp+60h] [rbp-20h] BYREF
  __int128 v12; // [rsp+70h] [rbp-10h] BYREF
  __int64 v13; // [rsp+90h] [rbp+10h] BYREF

  v13 = a1;
  v5 = *a3;
  v10 = *a4;
  v6 = *a2;
  v9 = 0uLL;
  v11 = v5;
  WORD2(v13) = 3;
  LODWORD(v13) = 1;
  v12 = v6;
  Microsoft::Diagnostics::DynamicConfig<_GUID>::DynamicConfig<_GUID>(a1, &v12, (__int64)&v13, &v11, &v10, v8, &v9);
  return a1;
}
