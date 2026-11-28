/*
 * XREFs of ??1?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@QEAA@XZ @ 0x18012D794
 * Callers:
 *     _Microsoft::Diagnostics::TriggerBufferMonitor::ThrottleNoisiestProducerAtTriggerBuffer_::_1_::dtor$3 @ 0x1802B2650 (_Microsoft--Diagnostics--TriggerBufferMonitor--ThrottleNoisiestProducerAtTriggerBuffer_--_1_--dt.c)
 *     _Microsoft::Diagnostics::TransitionDef::ParseFromBinary_::_1_::dtor$2 @ 0x1802B2670 (_Microsoft--Diagnostics--TransitionDef--ParseFromBinary_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::MatchEngine::GenerateNewInFlightScenario_::_1_::dtor$20 @ 0x1802B4C74 (_Microsoft--Diagnostics--MatchEngine--GenerateNewInFlightScenario_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::ThrottleProducerInfo::ThrottleProducerInfo_::_1_::dtor$3 @ 0x1802B5BA2 (_Microsoft--Diagnostics--ThrottleProducerInfo--ThrottleProducerInfo_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ModeEstimator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::ModeEstimator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______::_1_::dtor$0 @ 0x1802B5CD2 (_Microsoft--Diagnostics--ModeEstimator_std--basic_string_wchar_t_std--char_traits_wchar_t__std--.c)
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::SinglePropertyFilterDef_::_1_::dtor$4 @ 0x1802B662A (_Microsoft--Diagnostics--SinglePropertyFilterDef--SinglePropertyFilterDef_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow_::_1_::dtor$4 @ 0x1802BA24F (_Microsoft--Diagnostics--EventRateMonitor--ThrottleNoisiestProviderInSlidingWindow_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ModeEstimator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::GetSortedResults_::_1_::dtor$0 @ 0x1802BA273 (_Microsoft--Diagnostics--ModeEstimator_std--basic_string_wchar_t_std--char_traits_w_ea_1802BA273.c)
 *     _Microsoft::Diagnostics::ModeEstimatorUtils::AddModeEstimatorDataFieldToSynthetic_::_1_::dtor$0 @ 0x1802BA2A0 (_Microsoft--Diagnostics--ModeEstimatorUtils--AddModeEstimatorDataFieldToSynthetic_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ModeEstimatorUtils::ExportModeEstimatorToRegistry_::_1_::dtor$0 @ 0x1802BBBEB (_Microsoft--Diagnostics--ModeEstimatorUtils--ExportModeEstimatorToRegistry_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ITriggerInst::GetTopLevelPropertyAsString_::_1_::dtor$0 @ 0x1802BF236 (_Microsoft--Diagnostics--ITriggerInst--GetTopLevelPropertyAsString_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TriggerBuffer::GetTriggerInfoFromTriggerBuffer_::_1_::dtor$5 @ 0x1802C021C (_Microsoft--Diagnostics--TriggerBuffer--GetTriggerInfoFromTriggerBuffer_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::TransitionDef::ParseSelectFieldsAttribute_::_1_::dtor$6 @ 0x1802CC276 (_Microsoft--Diagnostics--TransitionDef--ParseSelectFieldsAttribute_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::ModeEstimatorUtils::ImportModeEstimatorFromRegistry_::_1_::dtor$0 @ 0x1802D199D (_Microsoft--Diagnostics--ModeEstimatorUtils--ImportModeEstimatorFromRegistry_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertProducers_::_1_::dtor$1 @ 0x1802D31F1 (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertProducers_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>::~pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>(
        char **a1)
{
  std::vector<std::pair<std::wstring,unsigned long>>::_Tidy(a1);
}
