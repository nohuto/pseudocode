/*
 * XREFs of ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBW4AggregatorPerEventAction@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U?$less@W4AggregatorPerEventAction@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBW4AggregatorPerEventAction@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1801B3054
 * Callers:
 *     ??A?$map@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U?$less@W4AggregatorPerEventAction@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@6@@std@@QEAAAEAVForwarderMap@Diagnostics@Microsoft@@AEBW4AggregatorPerEventAction@34@@Z @ 0x1801B3F4C (--A-$map@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U-$less@W4Aggregator.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A832C (--0ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@PEAU?$_Tree_node@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U?$less@W4AggregatorPerEventAction@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@6@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@std@@@std@@@1@AEAU?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@1@PEAU?$_Tree_node@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@PEAX@1@@Z @ 0x1801B26CC (--$_Insert_hint@AEAU-$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@2.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::_Tree<std::_Tmap_traits<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap,std::less<enum Microsoft::Diagnostics::AggregatorPerEventAction>,std::allocator<std::pair<enum Microsoft::Diagnostics::AggregatorPerEventAction const,Microsoft::Diagnostics::ForwarderMap>>,0>>::emplace_hint<std::piecewise_construct_t const &,std::tuple<enum Microsoft::Diagnostics::AggregatorPerEventAction const &>,std::tuple<>>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4,
        _DWORD **a5)
{
  __int64 v8; // rbp
  _QWORD *v10; // [rsp+38h] [rbp-20h]

  v8 = *a1;
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  *((_DWORD *)v10 + 8) = **a5;
  *(_OWORD *)(v10 + 5) = 0LL;
  Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::ForwarderMap *)(v10 + 5));
  *v10 = v8;
  v10[1] = v8;
  v10[2] = v8;
  *((_WORD *)v10 + 12) = 0;
  std::_Tree<std::_Tmap_traits<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap,std::less<enum Microsoft::Diagnostics::AggregatorPerEventAction>,std::allocator<std::pair<enum Microsoft::Diagnostics::AggregatorPerEventAction const,Microsoft::Diagnostics::ForwarderMap>>,0>>::_Insert_hint<std::pair<enum Microsoft::Diagnostics::AggregatorPerEventAction const,Microsoft::Diagnostics::ForwarderMap> &,std::_Tree_node<std::pair<enum Microsoft::Diagnostics::AggregatorPerEventAction const,Microsoft::Diagnostics::ForwarderMap>,void *> *>(
    a1,
    a2,
    a3,
    (int *)v10 + 8,
    (__int64)v10);
  return a2;
}
