/*
 * XREFs of ??1IScenarioObjectStorage@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801451D0
 * Callers:
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity_::_1_::dtor$0 @ 0x1802C0469 (_Microsoft--Diagnostics--WebAccountUserIdentity--WebAccountUserIdentity_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$0 @ 0x1802C3F03 (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$0 @ 0x1802C4EC8 (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::RemoteAggregatorManager_::_1_::dtor$0 @ 0x1802C73B5 (_Microsoft--Diagnostics--RemoteAggregatorManager--RemoteAggregatorManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$1 @ 0x1802CA357 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$1.c)
 *     _std::_Tree_std::_Tmap_traits_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____Microsoft::Diagnostics::CustomInspector_std::less_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__Microsoft::Diagnostics::CustomInspector____0___::_Buynode_wchar_t_const_(&)[26]_Microsoft::Diagnostics::CustomInspector__::_1_::dtor$3 @ 0x1802CB4D2 (_std--_Tree_std--_Tmap_traits_std--basic_string_wchar_t_std--char_traits_wchar_t__s_ea_1802CB4D2.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$0 @ 0x1802CCF0A (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$0 @ 0x1802CD5AD (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$2 @ 0x1802CE860 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$2 @ 0x1802CF13E (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::DifferentialPrivacyManager::DifferentialPrivacyManager_::_1_::dtor$0 @ 0x1802CF711 (_Microsoft--Diagnostics--DifferentialPrivacyManager--DifferentialPrivacyManager_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant_::_1_::dtor$2 @ 0x1802D0C89 (_Microsoft--Diagnostics--DevHealthMonTenant--DevHealthMonTenant_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UsageAnalyzer::UsageAnalyzer_::_1_::dtor$1 @ 0x1802D1C5F (_Microsoft--Diagnostics--UsageAnalyzer--UsageAnalyzer_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::IStringInspector::IStringInspector_::_1_::dtor$0 @ 0x1802D49D0 (_Microsoft--Diagnostics--IStringInspector--IStringInspector_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IScenarioObjectStorage::~IScenarioObjectStorage(
        Microsoft::Diagnostics::IScenarioObjectStorage *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
}
