/*
 * XREFs of ??1?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x18012D9EC
 * Callers:
 *     _Microsoft::Diagnostics::Utils::String::SplitToSet_::_1_::dtor$0 @ 0x1802BCB08 (_Microsoft--Diagnostics--Utils--String--SplitToSet_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ParseFromXml_::_1_::dtor$17 @ 0x1802BD2B2 (_Microsoft--Diagnostics--ScenarioDef--ParseFromXml_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer_::_1_::dtor$1 @ 0x1802C4AD8 (_Microsoft--Diagnostics--AsimovEventBuffer--AsimovEventBuffer_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$20 @ 0x1802C6FF6 (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::SettingsManager::SettingsManager_::_1_::dtor$21 @ 0x1802C700F (_Microsoft--Diagnostics--SettingsManager--SettingsManager_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::SettingsManager::PublishParseSettingsState_::_1_::dtor$2 @ 0x1802C7B32 (_Microsoft--Diagnostics--SettingsManager--PublishParseSettingsState_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$5 @ 0x1802D0872 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$12 @ 0x1802D11F6 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant_::_1_::dtor$3 @ 0x1802D2C82 (_Microsoft--Diagnostics--DevHealthMonTenant--DevHealthMonTenant_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant_::_1_::dtor$4 @ 0x1802D2C9B (_Microsoft--Diagnostics--DevHealthMonTenant--DevHealthMonTenant_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::AriaTenant::AriaTenant_::_1_::dtor$2 @ 0x1802D2FBF (_Microsoft--Diagnostics--AriaTenant--AriaTenant_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::ReceiveSetting_::_1_::dtor$2 @ 0x1802D5DA0 (_Microsoft--Diagnostics--EventTranscriptManager--ReceiveSetting_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::~set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>(
        void **a1)
{
  std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>(a1);
}
