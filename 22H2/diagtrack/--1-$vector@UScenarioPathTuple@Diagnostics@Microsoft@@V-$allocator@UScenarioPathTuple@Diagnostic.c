/*
 * XREFs of ??1?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801375FC
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStateModelInst::ScenarioStateModelInst_::_1_::dtor$5 @ 0x1802B47A6 (_Microsoft--Diagnostics--ScenarioStateModelInst--ScenarioStateModelInst_--_1_--dtor$5.c)
 *     _std::make_unique_Microsoft::Diagnostics::ScenarioStateModelInst_std::shared_ptr_Microsoft::Diagnostics::ScenarioStateModelDef_const___0__::_1_::dtor$7 @ 0x1802BEF4D (_std--make_unique_Microsoft--Diagnostics--ScenarioStateModelInst_std--shared_ptr_Mi_ea_1802BEF4D.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchKnownProducerCategories_::_1_::dtor$0 @ 0x1802C894E (_Microsoft--Diagnostics--UtcApiManager--FetchKnownProducerCategories_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::FetchKnownProducers_::_1_::dtor$0 @ 0x1802C899F (_Microsoft--Diagnostics--UtcApiManager--FetchKnownProducers_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::~vector<Microsoft::Diagnostics::ScenarioPathTuple>(
        __int64 *a1)
{
  std::vector<Microsoft::Diagnostics::ScenarioPathTuple>::_Tidy(a1);
}
