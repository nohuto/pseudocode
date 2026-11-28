/*
 * XREFs of ??1TestReportingCache@details@tip@@QEAA@XZ @ 0x1800A594C
 * Callers:
 *     ??$InitGlobalWithStorage@VTestReportingCache@details@tip@@PEAUTestRecoveryContext@23@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestReportingCache@0tip@@$$QEAPEAUTestRecoveryContext@04@@Z @ 0x180098C44 (--$InitGlobalWithStorage@VTestReportingCache@details@tip@@PEAUTestRecoveryContext@23@@details@wi.c)
 * Callees:
 *     ??$_Erase_tree@U?$allocator@U?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@std@@@details_abi@tip@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@QEAAXAEAU?$allocator@U?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@std@@@details_abi@tip@@PEAU?$_Tree_node@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@PEAX@1@@Z @ 0x1800A13D0 (--$_Erase_tree@U-$allocator@U-$_Tree_node@U-$pair@$$CBUAggregateReportId@details@tip@@UAggregate.c)
 *     ??$_Freenode@U?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@PEAX@std@@@details_abi@tip@@@?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@PEAX@std@@SAXAEAU?$allocator@U?$_List_node@V?$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@@PEAX@std@@@details_abi@tip@@PEAU01@@Z @ 0x1800A14D8 (--$_Freenode@U-$allocator@U-$_List_node@V-$shared_ptr@VStoredTipReportingInfo@details@tip@@@std@.c)
 *     ?clear@?$vector_nothrow@UAggregateReport@details@tip@@@tip@@QEAAXXZ @ 0x1800B0B7C (-clear@-$vector_nothrow@UAggregateReport@details@tip@@@tip@@QEAAXXZ.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x1800B38F8 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B74C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall tip::details::TestReportingCache::~TestReportingCache(tip::details::TestReportingCache *this)
{
  volatile signed __int32 *v1; // rbx
  __int64 v3; // rcx
  _QWORD *v4; // rdx
  _QWORD *v5; // rbx
  void *v6; // rdx
  void *v7; // rcx
  void *v8; // rdx

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 13);
  if ( v1 )
  {
    if ( _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
      if ( _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
    }
  }
  v3 = *((_QWORD *)this + 10);
  **(_QWORD **)(v3 + 8) = 0LL;
  v4 = *(_QWORD **)v3;
  if ( *(_QWORD *)v3 )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      std::_List_node<std::shared_ptr<tip::details::StoredTipReportingInfo>,void *>::_Freenode<tip::details_abi::allocator<std::_List_node<std::shared_ptr<tip::details::StoredTipReportingInfo>,void *>>>(
        v3,
        v4);
      v4 = v5;
    }
    while ( v5 );
  }
  tip::details_abi::RtlFreeFastFailOnErr(*((PVOID *)this + 10), v4);
  v7 = (void *)*((_QWORD *)this + 7);
  if ( v7 )
  {
    tip::details_abi::RtlFreeFastFailOnErr(v7, v6);
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
  }
  tip::vector_nothrow<tip::details::AggregateReport>::clear((char *)this + 32);
  std::_Tree_val<std::_Tree_simple_types<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>>::_Erase_tree<tip::details_abi::allocator<std::_Tree_node<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>,void *>>>(
    (__int64)this + 16,
    (__int64)this + 16,
    *(_QWORD *)(*((_QWORD *)this + 2) + 8LL));
  tip::details_abi::RtlFreeFastFailOnErr(*((PVOID *)this + 2), v8);
}
