/*
 * XREFs of UtcSysprepGeneralize @ 0x18015C7C0
 * Callers:
 *     ?SysprepGeneralizeMain@@YAXXZ @ 0x18015C220 (-SysprepGeneralizeMain@@YAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180059DAC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180086974 (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@_KEV-$basic_string_view@_WU-$char_traits@.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800922F8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800A0A10 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800A0F54 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800A0F54.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800B1BD4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??1ETWForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DE770 (--1ETWForwarder@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18010E6F4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180147EE4 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     memset_0 @ 0x180149BC8 (memset_0.c)
 *     ??$_Destroy_range@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@std@@@std@@YAXPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@0@0AEAV?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@0@@Z @ 0x180159AA4 (--$_Destroy_range@V-$allocator@V-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 *     ??$emplace_back@AEBVsz_wstring_view@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBVsz_wstring_view@@@Z @ 0x180159F98 (--$emplace_back@AEBVsz_wstring_view@@@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$alloc.c)
 *     ??$emplace_back@AEBVsz_wstring_view@@AEBV1@_NH@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@QEAAAEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@AEBVsz_wstring_view@@0$$QEA_N$$QEAH@Z @ 0x180159FDC (--$emplace_back@AEBVsz_wstring_view@@AEBV1@_NH@-$vector@V-$tuple@V-$basic_string@_WU-$char_trait.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18015A700 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x18015B80C (-SetUTCEnvironmentVariables@Os@Utils@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z @ 0x18015BE78 (-StopDiagTrackService@Os@Utils@Diagnostics@Microsoft@@SAJK@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18015C364 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18015C38C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1801E91D0 (-CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1801EA170 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$unique_any_.c)
 *     ?SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z @ 0x18022FFF4 (-SerializeToRegistry@ETWForwarder@Diagnostics@Microsoft@@QEBAXAEBQEAUHKEY__@@_N@Z.c)
 *     _alloca_probe @ 0x1802B4460 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=8
__int64 UtcSysprepGeneralize()
{
  int v0; // eax
  wil *v1; // rcx
  int v2; // eax
  ULONG v3; // eax
  const WCHAR *v4; // rcx
  const char *v5; // r9
  int v6; // eax
  int v7; // eax
  __int64 v8; // rcx
  __int64 i; // rbx
  _QWORD *v10; // rcx
  HKEY v11; // rax
  HKEY v12; // rdx
  __int64 v13; // rax
  const WCHAR *v14; // rdx
  LPCWSTR j; // rbx
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  __int64 k; // rbx
  HKEY v20; // rcx
  __m128i v21; // rax
  HKEY v22; // rax
  int v24; // eax
  _BYTE v25[8]; // [rsp+30h] [rbp-1148h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-1140h] BYREF
  __m128i v27; // [rsp+40h] [rbp-1138h] BYREF
  HKEY v28[2]; // [rsp+50h] [rbp-1128h] BYREF
  __int128 v29; // [rsp+60h] [rbp-1118h] BYREF
  __int64 v30; // [rsp+70h] [rbp-1108h]
  int v31[4]; // [rsp+80h] [rbp-10F8h] BYREF
  int v32[4]; // [rsp+90h] [rbp-10E8h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+A0h] [rbp-10D8h] BYREF
  __int64 v34; // [rsp+B0h] [rbp-10C8h]
  unsigned __int64 v35; // [rsp+B8h] [rbp-10C0h]
  LPCWSTR lpSubKey[4]; // [rsp+C0h] [rbp-10B8h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+E0h] [rbp-1098h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1178h] [rbp+0h]

  try
  {
    v0 = Microsoft::Diagnostics::Utils::Os::SetUTCEnvironmentVariables();
    if ( v0 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1017LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v0);
    if ( (int)Microsoft::Diagnostics::Utils::Os::StopDiagTrackService() >= 0 )
    {
      v27 = *(__m128i *)&off_1802E6BA8;
      v2 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v27);
      if ( v2 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1023LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v2);
      memset_0(&Properties, 0, 0x1078uLL);
      Properties.Wnode.BufferSize = 4216;
      Properties.Wnode.Flags = 0x20000;
      Properties.LoggerNameOffset = 120;
      Properties.LogFileNameOffset = 2168;
      Properties.Wnode.Guid = Microsoft::Diagnostics::ETWConsumer::k_dtSessionGuid;
      v3 = StopTraceW(0LL, Microsoft::Diagnostics::ETWConsumer::k_dtSessionName, &Properties);
      if ( v3 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          1031LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)v3);
      std::wstring::wstring(
        lpFileName,
        (__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerShutdownOutputLocation);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 1);
      v4 = (const WCHAR *)lpFileName;
      if ( v35 >= 8 )
        v4 = lpFileName[0];
      if ( !DeleteFileW(v4) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x40C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          v5);
      std::wstring::_Tidy_deallocate((char **)lpFileName);
      v6 = Microsoft::Diagnostics::ScenarioManager::CleanAutoLoggerRegistryState();
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1048LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v6);
      phkResult = 0LL;
      v7 = Microsoft::Diagnostics::ScenarioManager::CreateTopLevelAutoLoggerRegistryKey(&phkResult);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1050LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
          (const char *)(unsigned int)v7);
      v27 = 0LL;
      Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
        (__int64)&Properties,
        &s_microsoftTelemetryGroupId,
        0xE00000000000LL,
        255,
        &v27,
        1);
      v28[0] = phkResult;
      Microsoft::Diagnostics::ETWForwarder::SerializeToRegistry(
        (Microsoft::Diagnostics::ETWForwarder *)&Properties,
        v28,
        0);
      Microsoft::Diagnostics::ETWForwarder::~ETWForwarder((char **)&Properties);
      v27 = 0LL;
      Microsoft::Diagnostics::ETWForwarder::ETWForwarder(
        (__int64)&Properties,
        &s_microsoftWlanTelemetryGroupId,
        3758096384LL,
        255,
        &v27,
        1);
      v28[0] = phkResult;
      Microsoft::Diagnostics::ETWForwarder::SerializeToRegistry(
        (Microsoft::Diagnostics::ETWForwarder *)&Properties,
        v28,
        0);
      Microsoft::Diagnostics::ETWForwarder::~ETWForwarder((char **)&Properties);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
      v27 = *(__m128i *)&off_1802E6B78;
      *(_OWORD *)v28 = *(_OWORD *)&off_1802E6B88;
      Microsoft::Diagnostics::Utils::Registry::DeleteValue(v8, (__m128i *)v28, &v27);
      *(_OWORD *)lpFileName = 0LL;
      v34 = 0LL;
      std::vector<std::wstring>::emplace_back<sz_wstring_view const &>(lpFileName, (__m128i *)&off_1802E6B58);
      std::vector<std::wstring>::emplace_back<sz_wstring_view const &>(lpFileName, (__m128i *)&off_1802E6B68);
      std::vector<std::wstring>::emplace_back<sz_wstring_view const &>(lpFileName, (__m128i *)&off_1802E6B38);
      v29 = 0LL;
      v30 = 0LL;
      LODWORD(phkResult) = 0;
      v25[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<sz_wstring_view const &,sz_wstring_view const &,bool,int>(
        (__int64 *)&v29,
        (__m128i *)&off_1802E6B58,
        (__m128i *)&off_1802E6B48,
        v25,
        &phkResult);
      LODWORD(phkResult) = 0;
      v25[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<sz_wstring_view const &,sz_wstring_view const &,bool,int>(
        (__int64 *)&v29,
        (__m128i *)&off_1802E6B38,
        (__m128i *)&off_1802E6B18,
        v25,
        &phkResult);
      LODWORD(phkResult) = 0;
      v25[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<sz_wstring_view const &,sz_wstring_view const &,bool,int>(
        (__int64 *)&v29,
        (__m128i *)&off_1802E6B68,
        (__m128i *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotEnabledRegName,
        v25,
        &phkResult);
      LODWORD(phkResult) = 0;
      v25[0] = 0;
      std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::emplace_back<sz_wstring_view const &,sz_wstring_view const &,bool,int>(
        (__int64 *)&v29,
        (__m128i *)&off_1802E6B68,
        (__m128i *)&Microsoft::Diagnostics::MiniSlot::k_miniSlotContentPermittedRegName,
        v25,
        &phkResult);
      for ( i = v29; i != *((_QWORD *)&v29 + 1); i += 72LL )
      {
        v10 = (_QWORD *)(i + 40);
        v11 = (HKEY)(i + 8);
        LODWORD(phkResult) = 0;
        v12 = *(HKEY *)(i + 24);
        if ( *(_QWORD *)(i + 32) >= 8uLL )
          v11 = *(HKEY *)v11;
        v28[0] = v11;
        v28[1] = v12;
        *(_OWORD *)v32 = *(_OWORD *)v28;
        v13 = *(_QWORD *)(i + 56);
        if ( *(_QWORD *)(i + 64) >= 8uLL )
          v10 = (_QWORD *)*v10;
        v27.m128i_i64[0] = (__int64)v10;
        v27.m128i_i64[1] = v13;
        *(__m128i *)v31 = v27;
        if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, v31, v32, &phkResult) >= 0 )
        {
          *(_BYTE *)(i + 4) = 1;
          *(_DWORD *)i = (_DWORD)phkResult;
        }
      }
      std::wstring::wstring(lpSubKey, (__m128i *)&off_1802E6B58);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpSubKey, 1);
      v14 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] >= (LPCWSTR)8 )
        v14 = lpSubKey[0];
      if ( !RegDeleteTreeW(HKEY_LOCAL_MACHINE, v14) )
      {
        for ( j = lpFileName[0]; j != lpFileName[1]; j += 16 )
        {
          phkResult = 0LL;
          v16 = *((_QWORD *)j + 2);
          v17 = (__int64)j;
          if ( *((_QWORD *)j + 3) >= 8uLL )
            v17 = *(_QWORD *)j;
          v27.m128i_i64[0] = v17;
          v27.m128i_i64[1] = v16;
          *(__m128i *)v31 = v27;
          v18 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
                  HKEY_LOCAL_MACHINE,
                  (__m128i *)v31,
                  &phkResult,
                  0LL,
                  0xF003Fu,
                  0);
          if ( v18 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1108LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
              (const char *)(unsigned int)v18);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
        }
        for ( k = v29; k != *((_QWORD *)&v29 + 1); k += 72LL )
        {
          v20 = (HKEY)(k + 40);
          v21.m128i_i64[0] = k + 8;
          if ( *(_BYTE *)(k + 4) )
          {
            if ( *(_QWORD *)(k + 32) >= 8uLL )
              v21.m128i_i64[0] = *(_QWORD *)v21.m128i_i64[0];
            v21.m128i_i64[1] = *(_QWORD *)(k + 24);
            v27 = v21;
            v22 = *(HKEY *)(k + 56);
            if ( *(_QWORD *)(k + 64) >= 8uLL )
              v20 = *(HKEY *)v20;
            v28[0] = v20;
            v28[1] = v22;
            *(__m128i *)v31 = v27;
            *(_OWORD *)v32 = *(_OWORD *)v28;
            Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              (__m128i *)v32,
              (__m128i *)v31,
              *(_DWORD *)k,
              0);
          }
        }
      }
      std::wstring::_Tidy_deallocate((char **)lpSubKey);
      if ( (_QWORD)v29 )
      {
        std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
          v29,
          *((__int64 *)&v29 + 1));
        std::_Deallocate<16,0>((char *)v29, (const struct std::nothrow_t *)(72 * ((v30 - (__int64)v29) / 72)));
      }
      std::vector<std::wstring>::_Tidy((char **)lpFileName);
    }
  }
  catch ( ... )
  {
    v24 = wil::ResultFromCaughtException(v1);
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1126LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        (const char *)(unsigned int)v24);
  }
  return 0LL;
}
