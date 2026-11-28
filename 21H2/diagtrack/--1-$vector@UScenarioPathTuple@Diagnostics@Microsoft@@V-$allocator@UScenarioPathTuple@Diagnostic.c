/*
 * XREFs of ??1?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180136D1C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStateModelInst::ScenarioStateModelInst_::_1_::dtor$5 @ 0x1802B67D6 (_Microsoft--Diagnostics--ScenarioStateModelInst--ScenarioStateModelInst_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchKnownProducerCategories_::_1_::dtor$0 @ 0x1802CA87C (_Microsoft--Diagnostics--UtcApiManager--FetchKnownProducerCategories_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchKnownProducers_::_1_::dtor$0 @ 0x1802CA8CD (_Microsoft--Diagnostics--UtcApiManager--FetchKnownProducers_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::~vector<Microsoft::Diagnostics::ScenarioPathTuple>(
        __int64 *a1)
{
  std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Tidy(a1);
}
