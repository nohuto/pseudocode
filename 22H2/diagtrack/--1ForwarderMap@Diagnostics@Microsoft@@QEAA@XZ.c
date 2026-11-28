/*
 * XREFs of ??1ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A8590
 * Callers:
 *     ??1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A85A0 (--1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180232D8C (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::MetadataEngine::MetadataEngine_::_1_::dtor$7 @ 0x1802C6815 (_Microsoft--Diagnostics--MetadataEngine--MetadataEngine_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup::ControlGroup_::_1_::dtor$1 @ 0x1802C7377 (_Microsoft--Diagnostics--RemoteAggregatorManager--ControlGroup--ControlGroup_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$26 @ 0x1802C7612 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$26.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$27 @ 0x1802C762B (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$29 @ 0x1802C765D (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$29.c)
 *     __lambda_54152d47779046edd0ee15bf31f04db5_::operator()_::_1_::dtor$2 @ 0x1802C76A1 (__lambda_54152d47779046edd0ee15bf31f04db5_--operator()_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroupUpdate_::_1_::dtor$2 @ 0x1802C76DF (_Microsoft--Diagnostics--RemoteAggregatorManager--ControlGroupUpdate_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroupUpdate_::_1_::dtor$8 @ 0x1802C7703 (_Microsoft--Diagnostics--RemoteAggregatorManager--ControlGroupUpdate_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::GetChildProcessToReadyState_::_1_::dtor$2 @ 0x1802C7830 (_Microsoft--Diagnostics--RemoteAggregatorManager--GetChildProcessToReadyState_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$18 @ 0x1802CA4D3 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$19 @ 0x1802CA4EC (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$20 @ 0x1802CA505 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$3 @ 0x1802CAE5F (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$4 @ 0x1802CAE71 (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$10 @ 0x1802CAED2 (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$15 @ 0x1802CF261 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession_::_1_::dtor$1 @ 0x1802CF50E (_Microsoft--Diagnostics--AgentETWConsumer--UpdateEtwSession_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ForwarderMap::~ForwarderMap(char **this)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
    this,
    (__int64)this);
}
