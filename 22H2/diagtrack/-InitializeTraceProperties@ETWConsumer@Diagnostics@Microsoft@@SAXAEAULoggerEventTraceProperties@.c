/*
 * XREFs of ?InitializeTraceProperties@ETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@Utils@23@U_GUID@@@Z @ 0x18022BEA0
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18022C0B4 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils@23@@Z @ 0x18022DDC4 (-StartNewEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@Utils.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180231AA8 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180059D0C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180061840 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A2A30 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x18011FE0C (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x18019C16C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties(
        struct Microsoft::Diagnostics::Utils::LoggerEventTraceProperties *a1,
        struct _GUID *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v16[3]; // [rsp+34h] [rbp-CCh] BYREF
  __m128i v17; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v18; // [rsp+50h] [rbp-B0h] BYREF
  char *v19[28]; // [rsp+60h] [rbp-A0h] BYREF
  char *v20[28]; // [rsp+140h] [rbp+40h] BYREF
  char *v21[28]; // [rsp+220h] [rbp+120h] BYREF
  char *v22[28]; // [rsp+300h] [rbp+200h] BYREF

  *(struct _GUID *)((char *)a1 + 24) = *a2;
  v16[0] = 0;
  v17 = *(__m128i *)&off_1802E7F40;
  v18 = *(__m128i *)&off_1802E7F30;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v18, &v17, v16);
  if ( *Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)&v15, v16[0]) == 1 )
    *((_DWORD *)a1 + 10) = 2;
  v18 = *(__m128i *)&off_1802E7F00;
  v17 = *(__m128i *)&off_1802E7ED0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (__int64)v22,
    (int *)&Microsoft::Diagnostics::ETWConsumer::k_dtDefaultTraceFlushMs,
    &v17,
    &v18,
    0);
  *((_DWORD *)a1 + 17) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v22);
  v18 = *(__m128i *)&off_1802E7EE0;
  v17 = *(__m128i *)&off_1802E7ED0;
  v15 = 4;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)v21, &v15, &v17, &v18, 0);
  *((_DWORD *)a1 + 13) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v21);
  v18 = *(__m128i *)&off_1802E7EF0;
  v17 = *(__m128i *)&off_1802E7ED0;
  v15 = 6;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)v20, &v15, &v17, &v18, 0);
  *((_DWORD *)a1 + 14) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v20);
  v18 = *(__m128i *)&off_1802E7EC0;
  v17 = *(__m128i *)&off_1802E7ED0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (__int64)v19,
    (int *)&Microsoft::Diagnostics::ETWConsumer::k_dtDefaultBufferSizeKB,
    &v17,
    &v18,
    0);
  *((_DWORD *)a1 + 12) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v19);
  *((_DWORD *)a1 + 15) = 32;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v19, v3, v4, v5);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v20, v6, v7, v8);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v21, v9, v10, v11);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v22, v12, v13, v14);
}
