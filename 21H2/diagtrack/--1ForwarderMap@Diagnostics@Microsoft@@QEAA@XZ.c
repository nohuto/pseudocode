/*
 * XREFs of ??1ForwarderMap@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A7F30
 * Callers:
 *     ??1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A7F40 (--1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802340FC (-UpdateEtwSession@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::MetadataEngine::MetadataEngine_::_1_::dtor$7 @ 0x1802C8755 (_Microsoft--Diagnostics--MetadataEngine--MetadataEngine_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroup::ControlGroup_::_1_::dtor$1 @ 0x1802C92B7 (_Microsoft--Diagnostics--RemoteAggregatorManager--ControlGroup--ControlGroup_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$26 @ 0x1802C9552 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$26.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$27 @ 0x1802C956B (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$29 @ 0x1802C959D (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$29.c)
 *     __lambda_54152d47779046edd0ee15bf31f04db5_::operator()_::_1_::dtor$2 @ 0x1802C95E1 (__lambda_54152d47779046edd0ee15bf31f04db5_--operator()_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroupUpdate_::_1_::dtor$2 @ 0x1802C961F (_Microsoft--Diagnostics--RemoteAggregatorManager--ControlGroupUpdate_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroupUpdate_::_1_::dtor$8 @ 0x1802C9643 (_Microsoft--Diagnostics--RemoteAggregatorManager--ControlGroupUpdate_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::GetChildProcessToReadyState_::_1_::dtor$2 @ 0x1802C9770 (_Microsoft--Diagnostics--RemoteAggregatorManager--GetChildProcessToReadyState_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$18 @ 0x1802CC4B5 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$19 @ 0x1802CC4CE (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$20 @ 0x1802CC4E7 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$3 @ 0x1802CCE41 (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$4 @ 0x1802CCE53 (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$10 @ 0x1802CCEB2 (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$15 @ 0x1802D1241 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::UpdateEtwSession_::_1_::dtor$1 @ 0x1802D14EE (_Microsoft--Diagnostics--AgentETWConsumer--UpdateEtwSession_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ForwarderMap::~ForwarderMap(char **this)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>>::_Erase_head<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>,void *>>>(
    this,
    (__int64)this);
}
