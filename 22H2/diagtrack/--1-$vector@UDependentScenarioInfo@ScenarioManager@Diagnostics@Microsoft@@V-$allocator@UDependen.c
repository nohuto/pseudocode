/*
 * XREFs of ??1?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801E61D4
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$31 @ 0x1802CA618 (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$31.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@0AEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@0@@Z @ 0x1801444E0 (--$_Destroy_range@V-$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@st.c)
 */

void __fastcall std::vector<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>::~vector<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>(
        __int64 a1)
{
  Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *v1; // rdi

  v1 = *(Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo **)a1;
  if ( *(_QWORD *)a1 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>(
      *(Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo **)a1,
      *(Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo **)(a1 + 8));
    std::_Deallocate<16,0>(
      (char *)v1,
      (const struct std::nothrow_t *)(40 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v1) / 40LL)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
