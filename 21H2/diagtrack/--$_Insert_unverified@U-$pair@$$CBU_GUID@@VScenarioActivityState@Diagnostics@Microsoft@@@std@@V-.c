/*
 * XREFs of ??$_Insert_unverified@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1800DE1A0
 * Callers:
 *     ?ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScenarioStorageState@23@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@VScenarioActivityState@23@@Z @ 0x1800DD7EC (-ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScena.c)
 *     ??$insert@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@1@0@Z @ 0x1800DDA60 (--$insert@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBU_GUI.c)
 *     ?ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@@Z @ 0x1800DDB30 (-ReadScenarioParseResults@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUScenarioStorageState@23@.c)
 *     ?ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAEAUScenarioStorageState@23@AEAV?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@PEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@7@@Z @ 0x1801EC8EC (-ScenarioParseFailedCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBVIScenarioDef@23@JAE.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x18008DAA0 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAXXZ @ 0x1800DE334 (-_Check_size@-$_Hash@V-$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V-$_U.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::_Insert_unverified<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        char *a4)
{
  unsigned __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  _QWORD *v11; // rdi
  __int64 v12; // rax
  _QWORD *v13; // rdx
  __int64 v14; // rax
  _QWORD *v15; // rdx
  char **v16; // r8
  __int64 v17; // rax
  char **v18; // rax
  char *v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 result; // rax
  unsigned __int64 v24; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v25; // [rsp+28h] [rbp-40h]
  unsigned __int64 v26; // [rsp+30h] [rbp-38h] BYREF

  v25 = a1;
  v26 = 0LL;
  v24 = 0LL;
  SpookyHash::Short((char *)a3, 0x10uLL, &v24, &v26);
  v8 = v24 & a1[6];
  v9 = 2 * v8;
  v10 = a1[3];
  v11 = (_QWORD *)a1[1];
  if ( v11 != *(_QWORD **)(v10 + 16 * v8) )
  {
    v11 = **(_QWORD ***)(v10 + 16 * (v24 & a1[6]) + 8);
    while ( v11 != *(_QWORD **)(v10 + 16 * (v24 & a1[6])) )
    {
      v11 = (_QWORD *)v11[1];
      v22 = *(_QWORD *)a3 - v11[2];
      if ( *(_QWORD *)a3 == v11[2] )
        v22 = *(_QWORD *)(a3 + 8) - v11[3];
      if ( !v22 )
      {
        **((_QWORD **)a4 + 1) = *(_QWORD *)a4;
        *(_QWORD *)(*(_QWORD *)a4 + 8LL) = *((_QWORD *)a4 + 1);
        --a1[2];
        std::_Deallocate<16,0>(a4, (const struct std::nothrow_t *)0x28);
        *(_QWORD *)a2 = v11;
        *(_BYTE *)(a2 + 8) = 0;
        result = a2;
        goto LABEL_23;
      }
    }
  }
  v12 = *(_QWORD *)a4;
  if ( v11 != *(_QWORD **)a4 )
  {
    **((_QWORD **)a4 + 1) = v12;
    **(_QWORD **)(v12 + 8) = v11;
    *(_QWORD *)v11[1] = a4;
    v13 = (_QWORD *)v11[1];
    v11[1] = *(_QWORD *)(v12 + 8);
    *(_QWORD *)(v12 + 8) = *((_QWORD *)a4 + 1);
    *((_QWORD *)a4 + 1) = v13;
  }
  v14 = a1[3];
  v15 = *(_QWORD **)(v14 + 16 * v8);
  if ( v15 == (_QWORD *)a1[1] )
  {
    *(_QWORD *)(v14 + 16 * v8) = a4;
    v17 = a1[3];
    *(_QWORD *)(v17 + 16 * v8 + 8) = a4;
  }
  else
  {
    v16 = (char **)(v14 + 16 * v8);
    if ( v15 == v11 )
    {
      *v16 = a4;
    }
    else
    {
      v18 = (char **)v16[1];
      v19 = *v18;
      v16[1] = *v18;
      if ( v19 != a4 )
      {
        v20 = a1[3];
        v21 = *(_QWORD *)(v20 + 8 * v9 + 8);
        *(_QWORD *)(v20 + 8 * v9 + 8) = *(_QWORD *)(v21 + 8);
      }
    }
  }
  try
  {
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::_Check_size(a1);
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioActivityState,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>,0>>::erase(
      v25,
      &v26,
      a4);
    throw;
  }
LABEL_23:
  try
  {
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::_Destroy_if_node(
      v25,
      a4);
    throw;
  }
  return result;
}
