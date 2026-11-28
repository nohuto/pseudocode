/*
 * XREFs of ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800E945C
 * Callers:
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x1800E5888 (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z.c)
 *     ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180128F90 (-OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180129A60 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?GetForcePickTrace@AotSlot@Diagnostics@Microsoft@@UEBA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180129E80 (-GetForcePickTrace@AotSlot@Diagnostics@Microsoft@@UEBA-AV-$shared_ptr@UCacheTraceInfo@Diagnostic.c)
 *     ?AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x18012DC00 (-AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@UScenarioDbLookupPair@23@_KVTracePrio.c)
 *     ?OnTraceExpiry@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180147360 (-OnTraceExpiry@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?StopInactiveAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEBUTraceIdMessage@23@@Z @ 0x180217AF8 (-StopInactiveAgentTrace@TraceManager@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEBUTrace.c)
 *     ?FindFirstTraceHashByScenarioId@TraceSlot@Diagnostics@Microsoft@@QEBA_KAEBU_GUID@@@Z @ 0x1802196C8 (-FindFirstTraceHashByScenarioId@TraceSlot@Diagnostics@Microsoft@@QEBA_KAEBU_GUID@@@Z.c)
 *     ?IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180219B3C (-IsRunningTraceExclusive@TraceSlot@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?OnServiceShutdown@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180219DD0 (-OnServiceShutdown@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18021A000 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021ACE0 (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?OnEndScenarioParsing@AlternativeSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x180221080 (-OnEndScenarioParsing@AlternativeSlot@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 *     ?OnNoRemainingEscalations@AlternativeSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180221160 (-OnNoRemainingEscalations@AlternativeSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ?SnapSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1802214A0 (-SnapSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view.c)
 *     ?TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z @ 0x180222288 (-TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z.c)
 *     ?OnEndScenarioParsing@AotSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x180222F50 (-OnEndScenarioParsing@AotSlot@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 *     ?OnNoRemainingEscalations@AotSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180223140 (-OnNoRemainingEscalations@AotSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x18022338C (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ?SnapSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x180223840 (-SnapSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view@_WU-$ch.c)
 *     ?GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEBV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x180224CC8 (-GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@.c)
 *     ?OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1802253A0 (-OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?SnapSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x180225710 (-SnapSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view@_WU-$c.c)
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180225E38 (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?OnEndScenarioParsing@SelfDiagSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x180226880 (-OnEndScenarioParsing@SelfDiagSlot@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 *     ?SnapSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x180226B10 (-SnapSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view@_W.c)
 *     ?StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18022708C (-StartSlotTraceImpl@SelfDiagSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18008F904 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800A7C4C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

char __fastcall Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        unsigned __int8 a5)
{
  __int64 v6; // rbx
  _QWORD *i; // rdx
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v6 = a1 + ((unsigned __int64)a5 << 7);
  std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::lower_bound(
    (_QWORD *)(v6 + 64),
    v10,
    a2);
  if ( v10[0] != *(_QWORD *)(v6 + 72) )
  {
    for ( i = *(_QWORD **)(v10[0] + 32LL); i != *(_QWORD **)(v10[0] + 40LL); i += 2 )
    {
      if ( !*a3 || *(_QWORD *)(*i + 24LL) == *a3 )
      {
        if ( a4 )
          std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(a4, i);
        return 1;
      }
    }
  }
  return 0;
}
