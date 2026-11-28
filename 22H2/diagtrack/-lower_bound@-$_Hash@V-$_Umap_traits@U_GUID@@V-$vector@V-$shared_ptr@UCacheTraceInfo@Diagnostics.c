/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18008F904
 * Callers:
 *     ?RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008F4CC (-RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Uncache@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@@Z @ 0x18008F890 (-Uncache@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@@Z.c)
 *     ?RemoveTrace@TraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z @ 0x180090150 (-RemoveTrace@TraceSlot@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@_K_N2@Z.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E8B44 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetActiveTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1800E93A8 (-GetActiveTraceInfo@TraceSlot@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUCacheTraceInfo@Dia.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800E945C (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1800E9D70 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 *     ?OnEndScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x1800EA4C0 (-OnEndScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 *     ?GetScenarioState@ScenarioCacheLRU@Diagnostics@Microsoft@@UEBA?AVScenarioActivityState@23@AEBU_GUID@@@Z @ 0x1801080B0 (-GetScenarioState@ScenarioCacheLRU@Diagnostics@Microsoft@@UEBA-AVScenarioActivityState@23@AEBU_G.c)
 *     ?AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x18012DC00 (-AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePrio.c)
 *     ?AddToScenarioThrottledMap@ScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@GK@Z @ 0x1801E7ABC (-AddToScenarioThrottledMap@ScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@GK@Z.c)
 *     ?ResolveHelper@ScenarioDependencyResolver@Diagnostics@Microsoft@@AEAA_NV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@AEAV?$unordered_set@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@V?$allocator@U_GUID@@@3@@5@@Z @ 0x180203520 (-ResolveHelper@ScenarioDependencyResolver@Diagnostics@Microsoft@@AEAA_NV-$_List_const_iterator@V.c)
 *     ?RemoveAllNormalTraceProfiles@TraceSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021A8AC (-RemoveAllNormalTraceProfiles@TraceSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x18008DC90 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::lower_bound(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v6; // r9
  __int64 v7; // rdx
  _QWORD *i; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v14; // [rsp+28h] [rbp-30h] BYREF

  v14 = 0LL;
  v13 = 0LL;
  SpookyHash::Short((char *)a3, 0x10uLL, &v13, &v14);
  v6 = a1[3];
  v7 = a1[1];
  for ( i = *(_QWORD **)(v6 + 16 * (v13 & a1[6])); ; i = (_QWORD *)*i )
  {
    if ( *(_QWORD *)(v6 + 16 * (v13 & a1[6])) == v7 )
      v9 = (_QWORD *)a1[1];
    else
      v9 = **(_QWORD ***)(v6 + 16 * (v13 & a1[6]) + 8);
    if ( i == v9 )
    {
      *a2 = v7;
      return a2;
    }
    v10 = i[2] - *(_QWORD *)a3;
    if ( !v10 )
      v10 = i[3] - *(_QWORD *)(a3 + 8);
    if ( !v10 )
      break;
  }
  v11 = *(_QWORD *)a3 - i[2];
  if ( *(_QWORD *)a3 == i[2] )
    v11 = *(_QWORD *)(a3 + 8) - i[3];
  if ( v11 )
    i = (_QWORD *)a1[1];
  *a2 = i;
  return a2;
}
