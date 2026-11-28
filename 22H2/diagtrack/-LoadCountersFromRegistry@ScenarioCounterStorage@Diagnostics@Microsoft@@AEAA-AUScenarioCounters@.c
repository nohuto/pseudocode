/*
 * XREFs of ?LoadCountersFromRegistry@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAA?AUScenarioCounters@23@AEBU_GUID@@@Z @ 0x1801F3B6C
 * Callers:
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18005A804 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180086670 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18010E9F4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ?GetScenarioCounter@ScenarioCounterStorage@Diagnostics@Microsoft@@AEBAKPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801F39DC (-GetScenarioCounter@ScenarioCounterStorage@Diagnostics@Microsoft@@AEBAKPEAUHKEY__@@V-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::LoadCountersFromRegistry(
        HKEY *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rax
  bool v6; // bl
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  HKEY phkResult[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v15[2]; // [rsp+40h] [rbp-30h] BYREF

  *(_DWORD *)a2 = 0;
  *(_DWORD *)(a2 + 4) = 0;
  *(_DWORD *)(a2 + 8) = 0;
  *(_DWORD *)(a2 + 12) = 0;
  *(_DWORD *)(a2 + 16) = 0;
  *(_DWORD *)(a2 + 20) = 0;
  *(_DWORD *)(a2 + 24) = 0;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  phkResult[0] = 0LL;
  v5 = Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v15, a3, 1u);
  if ( *(_QWORD *)(v5 + 24) >= 8uLL )
    v5 = *(_QWORD *)v5;
  v6 = RegOpenKeyExW(*a1, (LPCWSTR)v5, 0, 0x20019u, phkResult) == 0;
  std::wstring::_Tidy_deallocate((char **)v15);
  if ( v6 )
  {
    v15[0] = *(_OWORD *)&off_1802DB278;
    *(_DWORD *)a2 = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(v7, phkResult[0], v15);
    v15[0] = *(_OWORD *)&off_1802E6C20;
    *(_DWORD *)(a2 + 4) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(v8, phkResult[0], v15);
    v15[0] = *(_OWORD *)&off_1802E6C00;
    *(_DWORD *)(a2 + 8) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(v9, phkResult[0], v15);
    v15[0] = *(_OWORD *)&off_1802E6C10;
    *(_DWORD *)(a2 + 12) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(v10, phkResult[0], v15);
    v15[0] = *(_OWORD *)&off_1802E6BE0;
    *(_DWORD *)(a2 + 16) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(v11, phkResult[0], v15);
    v15[0] = *(_OWORD *)&off_1802E6BF0;
    *(_DWORD *)(a2 + 20) = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(v12, phkResult[0], v15);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(phkResult);
  return a2;
}
