/*
 * XREFs of ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800DDD20
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1801E9BAC (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAVForwarderMap@23@PEAV-$vector@V-$b.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D440 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18008E670 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800924E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800D3B78 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     _lambda_79c1a51201aec06f147ddac4f60a24a4_::operator() @ 0x1800DD844 (_lambda_79c1a51201aec06f147ddac4f60a24a4_--operator().c)
 *     ?_from_value_loop@ScenarioActivityState@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1800DE0C0 (-_from_value_loop@ScenarioActivityState@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@.c)
 *     ??$_Insert_unverified@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1800DE390 (--$_Insert_unverified@U-$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V-.c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@6@@Z @ 0x1800DF488 (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800E337C (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x18014A3B6 (_invalid_parameter_noinfo.c)
 *     _CxxThrowException_0 @ 0x18014A4B4 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ScenarioManager::ReadScenarioParseResults(
        struct Microsoft::Diagnostics::ScenarioStorageState *a1)
{
  struct Microsoft::Diagnostics::ScenarioStorageState *v1; // rdi
  LPCWSTR *v2; // rax
  __int64 v3; // rdx
  char *v4; // rsi
  unsigned __int64 v5; // r15
  __int64 v6; // r14
  int v7; // r14d
  char *v8; // rcx
  char v9; // bl
  unsigned __int16 v10; // r12
  __int16 v11; // r12
  __int64 v12; // r9
  __int64 *v13; // rax
  char *v14; // r13
  __int64 *v15; // rbx
  __int64 *v16; // rcx
  __int64 v17; // rcx
  __int64 *v18; // rcx
  __int64 v19; // rbx
  _QWORD *v20; // rdi
  _QWORD *v21; // rax
  const WCHAR *v22; // rcx
  unsigned __int16 v23; // [rsp+28h] [rbp-99h]
  char *v24; // [rsp+30h] [rbp-91h] BYREF
  __int128 v25; // [rsp+38h] [rbp-89h]
  unsigned __int64 v26; // [rsp+48h] [rbp-79h] BYREF
  __int128 v27; // [rsp+58h] [rbp-69h] BYREF
  unsigned __int64 v28[2]; // [rsp+68h] [rbp-59h] BYREF
  struct Microsoft::Diagnostics::ScenarioStorageState *v29; // [rsp+78h] [rbp-49h]
  char *v30; // [rsp+80h] [rbp-41h]
  __int64 v31; // [rsp+88h] [rbp-39h]
  _BYTE pExceptionObject[24]; // [rsp+90h] [rbp-31h] BYREF
  char v33[16]; // [rsp+A8h] [rbp-19h] BYREF
  __int128 v34; // [rsp+B8h] [rbp-9h] BYREF
  LPCWSTR lpFileName[3]; // [rsp+C8h] [rbp+7h] BYREF
  unsigned __int64 v36; // [rsp+E0h] [rbp+1Fh]

  v1 = a1;
  v29 = a1;
  std::wstring::wstring(lpFileName, (__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_scenarioParseStateFilename);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpFileName, 1);
  v24 = 0LL;
  v25 = 0LL;
  v2 = lpFileName;
  if ( v36 >= 8 )
    v2 = (LPCWSTR *)lpFileName[0];
  *(_QWORD *)&v34 = v2;
  *((LPCWSTR *)&v34 + 1) = lpFileName[2];
  v27 = v34;
  if ( (int)Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile(&v27, &v24) < 0 )
  {
    if ( v24 )
      std::_Deallocate<16,0>(v24, (const struct std::nothrow_t *)(*((_QWORD *)&v25 + 1) - (_QWORD)v24));
LABEL_6:
    lambda_79c1a51201aec06f147ddac4f60a24a4_::operator()();
    goto LABEL_7;
  }
  v4 = v24;
  v5 = v25 - (_QWORD)v24;
  if ( (_QWORD)v25 - (_QWORD)v24 > 0x6400000uLL )
  {
    v22 = (const WCHAR *)lpFileName;
    if ( v36 >= 8 )
      v22 = lpFileName[0];
    DeleteFileW(v22);
LABEL_47:
    std::vector<unsigned char>::_Tidy((__int64)&v24);
    goto LABEL_6;
  }
  v6 = 0LL;
  while ( (unsigned int)v6 < (unsigned int)v5 )
  {
    if ( v6 + 17 > v5 )
      goto LABEL_47;
    if ( &v4[v6] )
    {
      v34 = *(_OWORD *)&v4[v6];
    }
    else
    {
      v34 = 0LL;
      *(_DWORD *)_o__errno() = 22;
      invalid_parameter_noinfo();
    }
    v7 = v6 + 16;
    v8 = &v4[v7];
    if ( v8 )
    {
      v9 = *v8;
    }
    else
    {
      v9 = 0;
      *(_DWORD *)_o__errno() = 22;
      invalid_parameter_noinfo();
    }
    v6 = (unsigned int)(v7 + 1);
    LOBYTE(v3) = v9;
    *(_OWORD *)v28 = *(_OWORD *)Microsoft::Diagnostics::ScenarioActivityState::_from_value_loop(v33, v3, 0LL);
    if ( (unsigned __int8)_mm_cvtsi128_si32(*(__m128i *)v28) )
    {
      LOBYTE(v23) = 1;
      HIBYTE(v23) = byte_1802FAB0C[v28[1]];
      v10 = v23;
    }
    else
    {
      v10 = 0;
    }
    if ( !(_BYTE)v10 )
    {
      std::logic_error::logic_error(
        (std::logic_error *)pExceptionObject,
        "ScenarioActivityState::_from_integral: invalid argument");
      throw (std::runtime_error *)pExceptionObject;
    }
    v11 = HIBYTE(v10);
    v28[0] = 0LL;
    v26 = 0LL;
    SpookyHash::Hash128((char *)&v34, 0x10uLL, &v26, v28);
    v12 = *((_QWORD *)v1 + 3);
    v13 = *(__int64 **)(v12 + 16 * (v26 & *((_QWORD *)v1 + 6)));
    v14 = (char *)v1 + 8;
    v15 = (__int64 *)*((_QWORD *)v1 + 1);
    v3 = v34;
    while ( 1 )
    {
      if ( *(__int64 **)(v12 + 16 * (v26 & *((_QWORD *)v1 + 6))) == v15 )
        v16 = (__int64 *)*((_QWORD *)v1 + 1);
      else
        v16 = **(__int64 ***)(v12 + 16 * (v26 & *((_QWORD *)v1 + 6)) + 8);
      if ( v13 == v16 )
      {
        v13 = (__int64 *)*((_QWORD *)v1 + 1);
        v18 = v13;
        goto LABEL_31;
      }
      v17 = v13[2] - v34;
      if ( !v17 )
        v17 = v13[3] - *((_QWORD *)&v34 + 1);
      if ( !v17 )
        break;
      v13 = (__int64 *)*v13;
    }
    v3 = v34 - v13[2];
    if ( !v3 )
      v3 = *((_QWORD *)&v34 + 1) - v13[3];
    if ( v3 )
      v13 = (__int64 *)*((_QWORD *)v1 + 1);
    v18 = v13;
LABEL_31:
    if ( v18 == v15 )
    {
      v19 = *v15;
      if ( *((_QWORD *)v1 + 2) == 0x666666666666666LL )
        std::_Xlength_error("list<T> too long");
      v20 = *(_QWORD **)(v19 + 8);
      v30 = v14;
      v31 = 0LL;
      v21 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x28uLL);
      *((_OWORD *)v21 + 1) = v34;
      *((_BYTE *)v21 + 32) = v11;
      *v21 = v19;
      v21[1] = v20;
      ++*((_QWORD *)v14 + 1);
      *(_QWORD *)(v19 + 8) = v21;
      *v20 = v21;
      v31 = 0LL;
      v1 = v29;
      std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::_Insert_unverified<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>>>>(
        v29,
        &v27,
        **(_QWORD **)v14 + 16LL);
    }
    else
    {
      *((_BYTE *)v13 + 32) = v11;
      *(_QWORD *)&v27 = v13;
      BYTE8(v27) = 0;
    }
  }
  if ( v4 )
    std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)(*((_QWORD *)&v25 + 1) - (_QWORD)v4));
LABEL_7:
  std::wstring::_Tidy_deallocate((char **)lpFileName);
}
