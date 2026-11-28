/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@U_GUID@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180146260
 * Callers:
 *     _Microsoft::Diagnostics::EventRateInfo::Insert_::_1_::dtor$0 @ 0x1802B5B3F (_Microsoft--Diagnostics--EventRateInfo--Insert_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::AddTrigger_::_1_::dtor$5 @ 0x1802B5B90 (_Microsoft--Diagnostics--EventRateMonitor--AddTrigger_--_1_--dtor$5.c)
 *     _std::_Tree_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0___::_Copy_nodes_std::_Tree_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0___::_Copy_tag__::_1_::dtor$0 @ 0x1802B6DB7 (_std--_Tree_std--_Tset_traits__GUID_LessGuid_std--allocator__GUID__0___--_Copy_nodes_std--_Tree_.c)
 *     _Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_1_::dtor$9 @ 0x1802B8109 (_Microsoft--Diagnostics--ScenarioStorageSql--ProcessScenarios_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_1_::dtor$12 @ 0x1802B811B (_Microsoft--Diagnostics--ScenarioStorageSql--ProcessScenarios_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::TriggerBuffer::AddTrigger_::_1_::dtor$3 @ 0x1802BA16B (_Microsoft--Diagnostics--TriggerBuffer--AddTrigger_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ETWConsumer::LogDroppedTrigger_::_1_::dtor$21 @ 0x1802C0ADA (_Microsoft--Diagnostics--ETWConsumer--LogDroppedTrigger_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::TraceRequestOccurrenceTracker::SelectTrace_::_1_::dtor$3 @ 0x1802CE78D (_Microsoft--Diagnostics--TraceRequestOccurrenceTracker--SelectTrace_--_1_--dtor$3.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<_GUID,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<_GUID,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)0x30);
}
