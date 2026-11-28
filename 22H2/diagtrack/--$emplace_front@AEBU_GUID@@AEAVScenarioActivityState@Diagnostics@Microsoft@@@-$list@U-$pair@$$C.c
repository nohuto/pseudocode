/*
 * XREFs of ??$emplace_front@AEBU_GUID@@AEAVScenarioActivityState@Diagnostics@Microsoft@@@?$list@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAU?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@1@AEBU_GUID@@AEAVScenarioActivityState@Diagnostics@Microsoft@@@Z @ 0x1800DDBA0
 * Callers:
 *     ?ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScenarioStorageState@23@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@VScenarioActivityState@23@@Z @ 0x1800DD9DC (-ParseSetScenarioState@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@AEAUScena.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>::emplace_front<_GUID const &,Microsoft::Diagnostics::ScenarioActivityState &>(
        __int64 **a1,
        _OWORD *a2,
        _BYTE *a3)
{
  __int64 v6; // rbx
  _QWORD *v7; // rdi
  _QWORD *v8; // rax

  v6 = **a1;
  if ( a1[1] == (__int64 *)0x666666666666666LL )
    std::_Xlength_error("list<T> too long");
  v7 = *(_QWORD **)(v6 + 8);
  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x28uLL);
  *((_OWORD *)v8 + 1) = *a2;
  *((_BYTE *)v8 + 32) = *a3;
  *v8 = v6;
  v8[1] = v7;
  a1[1] = (__int64 *)((char *)a1[1] + 1);
  *(_QWORD *)(v6 + 8) = v8;
  *v7 = v8;
  return **a1 + 16;
}
