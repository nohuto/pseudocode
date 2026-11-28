/*
 * XREFs of ?SwitchoverNewForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@_N@Z @ 0x1801EC4B8
 * Callers:
 *     ?NotifyNewRemoteForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAX$$QEAVForwarderMap@23@@Z @ 0x1801EA81C (-NotifyNewRemoteForwarders@ScenarioManager@Diagnostics@Microsoft@@QEAAX$$QEAVForwarderMap@23@@Z.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801EE41C (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18010A178 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@U?$optional@VTriggerType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18012A414 (-GetConsumer@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIConsumer@Diagnostics@M.c)
 *     ?MergeMaps@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBV123@@Z @ 0x1801B7408 (-MergeMaps@ForwarderMap@Diagnostics@Microsoft@@QEAAXAEBV123@@Z.c)
 *     ?GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA?AV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEBVForwarderMap@23@@Z @ 0x1801E9AA0 (-GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA-AV-$vector@PEBVETWForwarder@D.c)
 *     ?SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0_N@Z @ 0x18022DA74 (-SetSessionForwarderState@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarder@.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::SwitchoverNewForwardersToActive(
        __int64 a1,
        Microsoft::Diagnostics::ForwarderMap *a2,
        char a3)
{
  __int64 v6; // r15
  __int64 v7; // rdi
  __int64 EtwForwarderPointers; // rbx
  __int64 v9; // rax
  __int64 v10; // r9
  _QWORD *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  std::_Ref_count_base *v14; // [rsp+28h] [rbp-38h]
  __int128 v15; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h]
  char *v17[3]; // [rsp+48h] [rbp-18h] BYREF

  Microsoft::Diagnostics::ForwarderMap::MergeMaps(a2, (__int64 **)(a1 + 232));
  v6 = *Microsoft::Diagnostics::TriggerListener::GetConsumer(xmmword_180392D10, &v13, 1u);
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  v7 = a1 + 216;
  EtwForwarderPointers = Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers((__int64)v17, (_QWORD **)v7);
  v9 = Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers((__int64)&v15, (_QWORD **)a2);
  LOBYTE(v10) = a3;
  Microsoft::Diagnostics::ETWConsumer::SetSessionForwarderState(v6, v9, EtwForwarderPointers, v10);
  if ( (_QWORD)v15 )
  {
    std::_Deallocate<16,0>((char *)v15, (const struct std::nothrow_t *)((v16 - v15) & 0xFFFFFFFFFFFFFFF8uLL));
    v15 = 0LL;
    v16 = 0LL;
  }
  if ( v17[0] )
    std::_Deallocate<16,0>(v17[0], (const struct std::nothrow_t *)((v17[2] - v17[0]) & 0xFFFFFFFFFFFFFFF8uLL));
  if ( (Microsoft::Diagnostics::ForwarderMap *)v7 != a2 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear((_QWORD *)v7);
    v11 = *(_QWORD **)v7;
    *(_QWORD *)v7 = *(_QWORD *)a2;
    *(_QWORD *)a2 = v11;
    v12 = *(_QWORD *)(v7 + 8);
    *(_QWORD *)(v7 + 8) = *((_QWORD *)a2 + 1);
    *((_QWORD *)a2 + 1) = v12;
  }
}
