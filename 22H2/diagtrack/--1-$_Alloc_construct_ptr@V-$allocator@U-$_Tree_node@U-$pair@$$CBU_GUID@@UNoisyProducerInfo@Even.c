/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180146A24
 * Callers:
 *     _std::_Tree_node_std::pair__GUID_const__Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo__void___::_Buynode_std::allocator_std::_Tree_node_std::pair__GUID_const__Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo__void_______GUID_&_Microsoft::Diagnostics::ThrottleProducerInfo_&__::_1_::dtor$0 @ 0x1802BA2B2 (_std--_Tree_node_std--pair__GUID_const__Microsoft--Diagnostics--EventRateMonitor--NoisyProducerI.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)0x90);
}
