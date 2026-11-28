/*
 * XREFs of ??$_Try_emplace@AEBU_GUID@@$$V@?$unordered_map@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@7@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18008F3D0
 * Callers:
 *     ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18008F0E0 (-GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@D.c)
 * Callees:
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18008E670 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ??$_Insert@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$list@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18008F9D0 (--$_Insert@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@2@@-$list@U-$pair@.c)
 *     ??$_Insert_unverified@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x18008FA7C (--$_Insert_unverified@U-$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microso.c)
 */

__int64 __fastcall std::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>::_Try_emplace<_GUID const &,>(
        _QWORD *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v6; // r9
  unsigned __int64 v7; // r8
  __int64 *v8; // rdx
  __int64 *i; // rax
  __int64 *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 *v13; // rcx
  __int64 v15; // rdx
  unsigned __int64 v16; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v17; // [rsp+68h] [rbp+20h] BYREF

  v17 = 0LL;
  v16 = 0LL;
  SpookyHash::Hash128((char *)a3, 0x10uLL, &v16, &v17);
  v6 = a1[3];
  v7 = 2 * (v16 & a1[6]);
  v8 = (__int64 *)a1[1];
  for ( i = *(__int64 **)(v6 + 16 * (v16 & a1[6])); ; i = (__int64 *)*i )
  {
    if ( *(__int64 **)(v6 + 16 * (v16 & a1[6])) == v8 )
      v10 = (__int64 *)a1[1];
    else
      v10 = **(__int64 ***)(v6 + 16 * (v16 & a1[6]) + 8);
    if ( i == v10 )
    {
      i = (__int64 *)a1[1];
      v13 = i;
      goto LABEL_15;
    }
    v11 = i[2] - *(_QWORD *)a3;
    if ( !v11 )
      v11 = i[3] - *(_QWORD *)(a3 + 8);
    if ( !v11 )
      break;
  }
  v12 = *(_QWORD *)a3 - i[2];
  if ( *(_QWORD *)a3 == i[2] )
    v12 = *(_QWORD *)(a3 + 8) - i[3];
  if ( v12 )
    i = (__int64 *)a1[1];
  v13 = i;
LABEL_15:
  if ( v13 == v8 )
  {
    v15 = *v8;
    v16 = a3;
    std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>::_Insert<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
      a1 + 1,
      v15,
      v7,
      &v16);
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>,0>>::_Insert_unverified<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>>>>(
      a1,
      a2,
      *(_QWORD *)a1[1] + 16LL);
  }
  else
  {
    *(_QWORD *)a2 = i;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
