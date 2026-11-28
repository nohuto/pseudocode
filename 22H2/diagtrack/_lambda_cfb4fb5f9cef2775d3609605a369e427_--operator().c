/*
 * XREFs of _lambda_cfb4fb5f9cef2775d3609605a369e427_::operator() @ 0x1801E76E8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_cfb4fb5f9cef2775d3609605a369e427__bool_AutoFindFile_const_&_::_Do_call @ 0x1801EF230 (std--_Func_impl_no_alloc__lambda_cfb4fb5f9cef2775d3609605a369e427__bool_AutoFindFil_ea_1801EF230.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180083A2C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180092E7C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x18009F9FC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18009F9FC.c)
 *     ??$emplace_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x1800B3D30 (--$emplace_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vector@V-$ba.c)
 *     ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEAUScenarioStorageState@23@_N@Z @ 0x180134544 (-LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_cfb4fb5f9cef2775d3609605a369e427_::operator()(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  _OWORD *FullFilePath; // rax
  __int64 v6; // rbx
  __int64 v7; // rdi
  _QWORD *v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  __int128 v12; // [rsp+30h] [rbp-39h] BYREF
  __int128 v13; // [rsp+40h] [rbp-29h] BYREF
  __int64 v14; // [rsp+50h] [rbp-19h]
  __int64 v15; // [rsp+58h] [rbp-11h]
  __int128 v16[2]; // [rsp+60h] [rbp-9h] BYREF
  _OWORD v17[2]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( **(_QWORD **)a1 )
  {
    v14 = 0LL;
    v15 = 7LL;
    LOWORD(v13) = 0;
    v12 = *(_OWORD *)&off_1802DA8A8;
    Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v12, (__int64)&v13);
    if ( v14 )
    {
      v4 = **(_QWORD **)a1;
      FullFilePath = AutoFindFile::getFullFilePath(a2, v16);
      std::vector<std::wstring>::emplace_back<std::wstring>(v4, (__int64)FullFilePath);
      std::wstring::_Tidy_deallocate((char **)v16);
    }
    std::wstring::_Tidy_deallocate((char **)&v13);
  }
  v6 = *(_QWORD *)(a1 + 8);
  v7 = *(_QWORD *)(a1 + 16);
  v8 = AutoFindFile::getFullFilePath(a2, v17);
  v9 = v8[2];
  if ( v8[3] >= 8uLL )
    v8 = (_QWORD *)*v8;
  *(_QWORD *)&v12 = v8;
  *((_QWORD *)&v12 + 1) = v9;
  v16[0] = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSoftLandingFeature;
  v13 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
  v10 = Microsoft::Diagnostics::ScenarioManager::LoadFromFile(v6, &v13, v16, &v12, v7, 0);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1466LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)(unsigned int)v10);
  std::wstring::_Tidy_deallocate((char **)v17);
  return 1;
}
