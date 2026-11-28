/*
 * XREFs of ?SwitchoverNewSevilleForwardersToActive@ScenarioManager@Diagnostics@Microsoft@@AEAAX$$QEAVForwarderMap@23@@Z @ 0x1801EC5DC
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801EE41C (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x180022F00 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18010A178 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA?AV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEBVForwarderMap@23@@Z @ 0x1801E9AA0 (-GetEtwForwarderPointers@ScenarioManager@Diagnostics@Microsoft@@SA-AV-$vector@PEBVETWForwarder@D.c)
 *     ?SetSessionForwarderState@SevilleTenant@Diagnostics@Microsoft@@QEAAXAEBV?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@0@Z @ 0x18024558C (-SetSessionForwarderState@SevilleTenant@Diagnostics@Microsoft@@QEAAXAEBV-$vector@PEBVETWForwarde.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::SwitchoverNewSevilleForwardersToActive(__int64 a1, __int64 a2)
{
  __int64 EtwForwarderPointers; // rbx
  __int64 v5; // rax
  __int64 *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int128 v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+30h] [rbp-30h]
  char *v11[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+70h] [rbp+10h] BYREF

  v12 = 0LL;
  v9 = *(_OWORD *)&off_1802D9B80;
  if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant((_QWORD *)xmmword_180392DC0, &v9, &v12) >= 0 )
  {
    EtwForwarderPointers = Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers(
                             (__int64)v11,
                             (_QWORD **)(a1 + 248));
    v5 = Microsoft::Diagnostics::ScenarioManager::GetEtwForwarderPointers((__int64)&v9, (_QWORD **)a2);
    Microsoft::Diagnostics::SevilleTenant::SetSessionForwarderState(v12, v5, EtwForwarderPointers);
    if ( (_QWORD)v9 )
    {
      std::_Deallocate<16,0>((char *)v9, (const struct std::nothrow_t *)((v10 - v9) & 0xFFFFFFFFFFFFFFF8uLL));
      v9 = 0LL;
      v10 = 0LL;
    }
    if ( v11[0] )
      std::_Deallocate<16,0>(v11[0], (const struct std::nothrow_t *)((v11[2] - v11[0]) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  v6 = (__int64 *)(a1 + 248);
  if ( a1 + 248 != a2 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::clear((_QWORD *)(a1 + 248));
    v7 = *v6;
    *v6 = *(_QWORD *)a2;
    *(_QWORD *)a2 = v7;
    v8 = *(_QWORD *)(a1 + 256);
    *(_QWORD *)(a1 + 256) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(a2 + 8) = v8;
  }
}
