/*
 * XREFs of ?CleanAutoLoggerRegistryState@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x1801E91D0
 * Callers:
 *     UtcSysprepGeneralize @ 0x18015C7C0 (UtcSysprepGeneralize.c)
 *     ?SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801ECFA8 (-SerializeETWForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005EEB8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18005F300 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008383C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x18009DEA8 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800B1BD4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800D084C (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800ED684 (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 Microsoft::Diagnostics::ScenarioManager::CleanAutoLoggerRegistryState(void)
{
  char **v0; // rax
  int v1; // eax
  _QWORD *v2; // rbx
  _QWORD *v3; // rdi
  __int64 v4; // rcx
  _QWORD *v5; // rax
  int v6; // eax
  char **v7; // rax
  int v8; // eax
  int v10[4]; // [rsp+20h] [rbp-C8h] BYREF
  __m128i v11; // [rsp+30h] [rbp-B8h] BYREF
  int v12[4]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+50h] [rbp-98h]
  _QWORD v14[8]; // [rsp+58h] [rbp-90h] BYREF
  char *Src[4]; // [rsp+98h] [rbp-50h] BYREF
  char *v16[4]; // [rsp+B8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath(v16);
  std::wstring::append(
    v16,
    (void *)Microsoft::Diagnostics::ETWConsumer::k_dtSessionName,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_dtSessionName, 8).m128i_u64[0]);
  *(_OWORD *)v12 = 0LL;
  v13 = 0LL;
  v14[0] = off_1802E1858;
  v14[1] = v12;
  v14[7] = v14;
  v0 = v16;
  if ( v16[3] >= (char *)8 )
    v0 = (char **)v16[0];
  *(_QWORD *)v10 = v0;
  *(char **)&v10[2] = v16[2];
  v1 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey((__m128i *)v10, (__int64)v14, 0);
  if ( v1 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3163LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v1);
  v2 = *(_QWORD **)v12;
  v3 = *(_QWORD **)&v12[2];
  while ( v2 != v3 )
  {
    v4 = v2[2];
    v5 = v2;
    if ( v2[3] >= 8uLL )
      v5 = (_QWORD *)*v2;
    *(_QWORD *)v10 = v5;
    *(_QWORD *)&v10[2] = v4;
    v11 = *(__m128i *)v10;
    v6 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, &v11, 1);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3168LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v6);
    v2 += 4;
  }
  Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath(Src);
  std::wstring::append(Src, L"Autologger-diagtrack-listener");
  v7 = Src;
  if ( Src[3] >= (char *)8 )
    v7 = (char **)Src[0];
  *(_QWORD *)v10 = v7;
  *(char **)&v10[2] = Src[2];
  v11 = *(__m128i *)v10;
  v8 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, &v11, 1);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3174LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v8);
  std::wstring::_Tidy_deallocate(Src);
  std::vector<std::wstring>::_Tidy((char **)v12);
  std::wstring::_Tidy_deallocate(v16);
  return 0LL;
}
