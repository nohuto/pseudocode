/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801E610C
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo_std::allocator_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo___::_Emplace_reallocate_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo__::_1_::dtor$0 @ 0x1802CA0DF (_std--vector_Microsoft--Diagnostics--ScenarioManager--DependentScenarioInfo_std--allocator_Micro.c)
 *     _std::vector_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo_std::allocator_Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo___::_Umove_::_1_::dtor$0 @ 0x1802CAF08 (_std--vector_Microsoft--Diagnostics--ScenarioManager--DependentScenarioInfo_std--al_ea_1802CAF08.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *>::~_Uninitialized_backout_al<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *>(
        Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo **a1)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>(*a1, a1[1]);
}
