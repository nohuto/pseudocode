/*
 * XREFs of ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x1801196C8
 * Callers:
 *     ?GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0V?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAK0@Z @ 0x1801198D4 (-GetQueryParameters@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_tr.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x180022F30 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800CDA10 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18010F53C (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801187E0 (-GetCallingModuleVersion@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 *     ?IsRunningInContainer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18011938C (-IsRunningInContainer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ??$call@AEAV_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_@@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?AUClientAttributes@Flighting@Internal@Windows@2@AEAV_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_@@@Z @ 0x1801193B0 (--$call@AEAV_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_@@@-$factory_cache_entry@UClientAttributes@.c)
 *     ??0hstring@param@winrt@@QEAA@QEB_W@Z @ 0x180131B80 (--0hstring@param@winrt@@QEAA@QEB_W@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180138F68 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     WINRT_WindowsCreateStringReference @ 0x18014AFDB (WINRT_WindowsCreateStringReference.c)
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@UClientAttributes@Flighting@Internal@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA_NAEBUhstring@param@3@0@Z @ 0x1801D7F70 (-Insert@-$consume_Windows_Foundation_Collections_IMap@UClientAttributes@Flighting@Internal@Windo.c)
 *     ?GetDhmScope@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802458B0 (-GetDhmScope@DevHealthMonTenant@Diagnostics@Microsoft@@SA-BV-$basic_string@_WU-$char_traits@_W@s.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap(__int64 a1)
{
  const WCHAR *v2; // rcx
  __int64 v3; // rcx
  WCHAR *v4; // rax
  Microsoft::Diagnostics::Tenant *v6; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v7[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v8; // [rsp+40h] [rbp-C0h]
  __int128 v9; // [rsp+50h] [rbp-B0h]
  __int64 v10; // [rsp+60h] [rbp-A0h]
  __int128 v11; // [rsp+70h] [rbp-90h] BYREF
  __int128 v12; // [rsp+80h] [rbp-80h] BYREF
  __int128 v13; // [rsp+90h] [rbp-70h] BYREF
  WCHAR v14[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v15; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v16; // [rsp+B8h] [rbp-48h]
  PCWSTR sourceString[2]; // [rsp+C0h] [rbp-40h] BYREF
  UINT32 length; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v19; // [rsp+D8h] [rbp-28h]
  HSTRING v20; // [rsp+E0h] [rbp-20h] BYREF
  HSTRING_HEADER v21; // [rsp+E8h] [rbp-18h] BYREF
  HSTRING string; // [rsp+100h] [rbp+0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+108h] [rbp+8h] BYREF
  HSTRING v24[4]; // [rsp+120h] [rbp+20h] BYREF
  HSTRING v25[4]; // [rsp+140h] [rbp+40h] BYREF
  HSTRING v26[4]; // [rsp+160h] [rbp+60h] BYREF
  HSTRING v27[4]; // [rsp+180h] [rbp+80h] BYREF

  v10 = a1;
  Microsoft::Diagnostics::Utils::Os::GetCallingModuleVersion((__int64)sourceString);
  v2 = (const WCHAR *)sourceString;
  if ( v19 >= 8 )
    v2 = sourceString[0];
  WINRT_WindowsCreateStringReference(v2, length, &hstringHeader, &string);
  WINRT_WindowsCreateStringReference(L"utc", 3u, &v21, &v20);
  v7[0] = &v20;
  v7[1] = &string;
  winrt::impl::factory_cache_entry<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::call<_lambda_45e2a1c2b0ff2a2dd852abf1d6d4ee47_ &>(
    v3,
    a1,
    v7);
  if ( Microsoft::Diagnostics::Utils::Os::IsRunningInContainer() )
  {
    winrt::param::hstring::hstring(v24, L"1");
    winrt::param::hstring::hstring(v25, L"isContainer");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::hstring,winrt::hstring>::Insert(
      a1,
      v25,
      v24);
  }
  v6 = 0LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180394DE0, 0LL, 0LL) )
  {
    v11 = *(_OWORD *)&off_1802E8610;
    if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant((_QWORD *)xmmword_180394DE0, &v11, &v6) >= 0
      && v6
      && (unsigned __int8)Microsoft::Diagnostics::Tenant::IsEnabled(v6) )
    {
      Microsoft::Diagnostics::DevHealthMonTenant::GetDhmScope(v14);
      *(_QWORD *)&v8 = L"Default";
      *((_QWORD *)&v8 + 1) = 7LL;
      v12 = v8;
      v4 = v14;
      if ( v16 >= 8 )
        v4 = *(WCHAR **)v14;
      *(_QWORD *)&v9 = v4;
      *((_QWORD *)&v9 + 1) = v15;
      v13 = v9;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v13, (__int64 *)&v12) )
      {
        winrt::param::hstring::hstring(v26, v14);
        winrt::param::hstring::hstring(v27, L"DevHealthMonScope");
        winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::hstring,winrt::hstring>::Insert(
          a1,
          v27,
          v26);
      }
      std::wstring::_Tidy_deallocate((char **)v14);
    }
  }
  std::wstring::_Tidy_deallocate((char **)sourceString);
  return a1;
}
