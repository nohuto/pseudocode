/*
 * XREFs of ??1?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x1801391D8
 * Callers:
 *     _Microsoft::Diagnostics::EtwSession::ImportAllEnabledProvidersFromEtwLogger_::_1_::dtor$0 @ 0x1802B6D51 (_Microsoft--Diagnostics--EtwSession--ImportAllEnabledProvidersFromEtwLogger_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EtwSession::SetCompleteForwarderState_::_1_::dtor$0 @ 0x1802B6E11 (_Microsoft--Diagnostics--EtwSession--SetCompleteForwarderState_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EtwSession::SetCompleteForwarderState_::_1_::dtor$1 @ 0x1802B6E23 (_Microsoft--Diagnostics--EtwSession--SetCompleteForwarderState_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$26 @ 0x1802CA59B (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$26.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$16 @ 0x1802CF27A (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateDisallowList_::_1_::dtor$2 @ 0x1802CF4BF (_Microsoft--Diagnostics--AgentETWConsumer--UpdateDisallowList_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall std::set<_GUID,LessGuid,std::allocator<_GUID>>::~set<_GUID,LessGuid,std::allocator<_GUID>>(char **a1)
{
  std::_Tree_val<std::_Tree_simple_types<_GUID>>::_Erase_head<std::allocator<std::_Tree_node<_GUID,void *>>>(
    a1,
    (__int64)a1);
}
