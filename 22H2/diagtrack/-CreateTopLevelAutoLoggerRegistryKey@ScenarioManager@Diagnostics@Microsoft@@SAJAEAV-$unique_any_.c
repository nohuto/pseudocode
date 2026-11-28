/*
 * XREFs of ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801E9070
 * Callers:
 *     UtcSysprepGeneralize @ 0x18015D090 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801EBEA8 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180059D0C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18005F4F0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180061840 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180086670 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800A10C0 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A2A30 (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1800D0D38 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800ED874 (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA?AV123@K@Z @ 0x18011FE0C (-_from_integral@ETWConsumerTimeMode@Diagnostics@Microsoft@@SA-AV123@K@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18013A190 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x18019C16C (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 *     ?GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18022B8B4 (-GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey(PHKEY phkResult)
{
  HKEY v2; // rdi
  const WCHAR *v3; // rdx
  int Key; // eax
  int v5; // eax
  int v6; // eax
  wil::details::in1diag3 *v7; // rcx
  int v8; // eax
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  char **v11; // rax
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  char **v14; // rax
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  int v17; // eax
  wil::details::in1diag3 *v18; // rcx
  int v19; // eax
  wil::details::in1diag3 *v20; // rcx
  int v21; // eax
  wil::details::in1diag3 *v22; // rcx
  int v23; // eax
  wil::details::in1diag3 *v24; // rcx
  int v25; // eax
  wil::details::in1diag3 *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  const char *v29; // r9
  __int64 v30; // rdx
  __int64 v31; // r8
  const char *v32; // r9
  __m128i v34; // [rsp+50h] [rbp-278h] BYREF
  __m128i v35; // [rsp+60h] [rbp-268h] BYREF
  _DWORD v36[4]; // [rsp+70h] [rbp-258h] BYREF
  __m128i v37; // [rsp+80h] [rbp-248h] BYREF
  char *v38[4]; // [rsp+90h] [rbp-238h] BYREF
  char *v39[4]; // [rsp+B0h] [rbp-218h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+D0h] [rbp-1F8h] BYREF
  char *v41[28]; // [rsp+F0h] [rbp-1D8h] BYREF
  char *v42[28]; // [rsp+1D0h] [rbp-F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath(lpSubKey);
  std::wstring::append(
    (char **)lpSubKey,
    (void *)Microsoft::Diagnostics::ETWConsumer::k_dtSessionName,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_dtSessionName, 8).m128i_u64[0]);
  v2 = *phkResult;
  if ( *phkResult )
  {
    v34.m128i_i8[0] = 0;
    v34.m128i_i32[1] = GetLastError();
    RegCloseKey(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v34);
  }
  *phkResult = 0LL;
  v3 = (const WCHAR *)lpSubKey;
  if ( lpSubKey[3] >= (LPCWSTR)8 )
    v3 = lpSubKey[0];
  Key = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v3, 0, 0LL, 0, 0x20007u, 0LL, phkResult, 0LL);
  if ( Key > 0 )
    Key = (unsigned __int16)Key | 0x80070000;
  if ( Key < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC83,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)Key);
    goto LABEL_24;
  }
  v34 = *(__m128i *)&off_1802E69E0;
  v37 = *(__m128i *)&off_1802E6A00;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (__int64)v42,
    (int *)&Microsoft::Diagnostics::ETWConsumer::k_dtDefaultBufferSizeKB,
    &v37,
    &v34,
    0);
  v5 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v42);
  v34.m128i_i64[0] = (__int64)L"BufferSize";
  v34.m128i_i64[1] = 10LL;
  v37 = v34;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, (__int128 *)v37.m128i_i8, v5);
  v7 = retaddr;
  if ( v6 < 0 )
  {
LABEL_24:
    wil::details::in1diag3::Throw_Hr(
      v7,
      (void *)0xC8A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_25;
  }
  v37 = *(__m128i *)&off_1802E69F0;
  v35 = *(__m128i *)&off_1802E6A00;
  v34.m128i_i32[0] = 4;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig((__int64)v41, v34.m128i_i32, &v35, &v37, 0);
  v8 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v41);
  v34.m128i_i64[0] = (__int64)L"MinimumBuffers";
  v34.m128i_i64[1] = 14LL;
  v35 = v34;
  v9 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, (__int128 *)v35.m128i_i8, v8);
  v10 = retaddr;
  if ( v9 < 0 )
  {
LABEL_25:
    wil::details::in1diag3::Throw_Hr(
      v10,
      (void *)0xC91,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v9);
LABEL_26:
    wil::details::in1diag3::Throw_Hr(
      v13,
      (void *)0xC99,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v12);
LABEL_27:
    wil::details::in1diag3::Throw_Hr(
      v16,
      (void *)0xC9D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_28;
  }
  Microsoft::Diagnostics::ETWConsumer::GetSystemAutologgerFileLocation(v39);
  v11 = v39;
  if ( v39[3] >= (char *)8 )
    v11 = (char **)v39[0];
  v34.m128i_i64[0] = (__int64)v11;
  v34.m128i_i64[1] = (__int64)v39[2];
  v35 = v34;
  v34.m128i_i64[0] = (__int64)L"FileName";
  v34.m128i_i64[1] = 8LL;
  v37 = v34;
  v12 = Microsoft::Diagnostics::Utils::Registry::SetString(
          (__int64)*phkResult,
          (__int128 *)v37.m128i_i8,
          (__int128 *)v35.m128i_i8);
  v13 = retaddr;
  if ( v12 < 0 )
    goto LABEL_26;
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(
    (__int64)v38,
    (__int64)&Microsoft::Diagnostics::ETWConsumer::k_dtSessionGuid,
    1u);
  v14 = v38;
  if ( v38[3] >= (char *)8 )
    v14 = (char **)v38[0];
  v34.m128i_i64[0] = (__int64)v14;
  v34.m128i_i64[1] = (__int64)v38[2];
  v35 = v34;
  v34.m128i_i64[0] = (__int64)L"Guid";
  v34.m128i_i64[1] = 4LL;
  v37 = v34;
  v15 = Microsoft::Diagnostics::Utils::Registry::SetString(
          (__int64)*phkResult,
          (__int128 *)v37.m128i_i8,
          (__int128 *)v35.m128i_i8);
  v16 = retaddr;
  if ( v15 < 0 )
    goto LABEL_27;
  v34.m128i_i64[0] = (__int64)L"LogFileMode";
  v34.m128i_i64[1] = 11LL;
  v35 = v34;
  v17 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, (__int128 *)v35.m128i_i8, 134217745);
  v18 = retaddr;
  if ( v17 < 0 )
  {
LABEL_28:
    wil::details::in1diag3::Throw_Hr(
      v18,
      (void *)0xCA1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_29;
  }
  v34.m128i_i64[0] = (__int64)L"MaxFileSize";
  v34.m128i_i64[1] = 11LL;
  v35 = v34;
  v19 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, (__int128 *)v35.m128i_i8, 32);
  v20 = retaddr;
  if ( v19 < 0 )
  {
LABEL_29:
    wil::details::in1diag3::Throw_Hr(
      v20,
      (void *)0xCA4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v19);
    goto LABEL_30;
  }
  v34.m128i_i64[0] = (__int64)L"FileMax";
  v34.m128i_i64[1] = 7LL;
  v35 = v34;
  v21 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, (__int128 *)v35.m128i_i8, 7);
  v22 = retaddr;
  if ( v21 < 0 )
  {
LABEL_30:
    wil::details::in1diag3::Throw_Hr(
      v22,
      (void *)0xCA7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v21);
    goto LABEL_31;
  }
  v34.m128i_i64[0] = (__int64)L"Start";
  v34.m128i_i64[1] = 5LL;
  v35 = v34;
  v23 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, (__int128 *)v35.m128i_i8, 1);
  v24 = retaddr;
  if ( v23 < 0 )
  {
LABEL_31:
    wil::details::in1diag3::Throw_Hr(
      v24,
      (void *)0xCAB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v23);
    goto LABEL_32;
  }
  v36[0] = 0;
  v35 = *(__m128i *)&off_1802E69D0;
  v37 = *(__m128i *)&off_1802E6AF0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v37, &v35, v36);
  if ( *Microsoft::Diagnostics::ETWConsumerTimeMode::_from_integral((__int64)&v34, v36[0]) == 1 )
  {
    v34.m128i_i64[0] = (__int64)L"ClockType";
    v34.m128i_i64[1] = 9LL;
    v35 = v34;
    v25 = Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)*phkResult, (__int128 *)v35.m128i_i8, 2);
    v26 = retaddr;
    if ( v25 < 0 )
    {
LABEL_32:
      wil::details::in1diag3::Throw_Hr(
        v26,
        (void *)0xCB3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v25);
      __debugbreak();
      JUMPOUT(0x1801E96B0LL);
    }
  }
  std::wstring::_Tidy_deallocate(v38);
  std::wstring::_Tidy_deallocate(v39);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v41, v27, v28, v29);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(v42, v30, v31, v32);
  std::wstring::_Tidy_deallocate((char **)lpSubKey);
  return 0LL;
}
