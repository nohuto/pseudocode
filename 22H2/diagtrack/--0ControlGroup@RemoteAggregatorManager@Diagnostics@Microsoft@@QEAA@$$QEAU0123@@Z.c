/*
 * XREFs of ??0ControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x1801B3408
 * Callers:
 *     ??$emplace@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@56@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@$$QEAUControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@Z @ 0x1801B2EB8 (--$emplace@AEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UControlGroup@Remote.c)
 * Callees:
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1801B34B8 (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ?_Alloc_sentinel_and_proxy@?$_Tree@V?$_Tmap_traits@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U?$less@W4AggregatorPerEventAction@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@6@$0A@@std@@@std@@IEAAXXZ @ 0x1801B7C60 (-_Alloc_sentinel_and_proxy@-$_Tree@V-$_Tmap_traits@W4AggregatorPerEventAction@Diagnostics@Micros.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup::ControlGroup(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx

  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 15LL;
  *(_BYTE *)a2 = 0;
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap(a1 + 32, a2 + 32);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  std::_Tree<std::_Tmap_traits<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap,std::less<enum Microsoft::Diagnostics::AggregatorPerEventAction>,std::allocator<std::pair<enum Microsoft::Diagnostics::AggregatorPerEventAction const,Microsoft::Diagnostics::ForwarderMap>>,0>>::_Alloc_sentinel_and_proxy(a1 + 48);
  v4 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a2 + 48) = v4;
  v5 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a2 + 56) = v5;
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap(a1 + 64, a2 + 64);
  *(_BYTE *)(a1 + 80) = *(_BYTE *)(a2 + 80);
  return a1;
}
