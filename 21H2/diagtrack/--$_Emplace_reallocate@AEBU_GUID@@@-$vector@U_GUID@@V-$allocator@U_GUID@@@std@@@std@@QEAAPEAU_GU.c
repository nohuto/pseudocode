/*
 * XREFs of ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAPEAU_GUID@@QEAU2@AEBU2@@Z @ 0x18007A2D8
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180031D10 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?GetDisabledTelemetryProviders@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x180079A7C (-GetDisabledTelemetryProviders@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@U_GUID@@V-.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800AA40C (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IncrementScenarioCompletionThrottleCounter@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@@Z @ 0x1800B0654 (-IncrementScenarioCompletionThrottleCounter@MatchEngine@Diagnostics@Microsoft@@AEAAXAEBVIScenari.c)
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801C29BC (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     ?EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801C44B0 (-EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructur.c)
 *     ?UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180233F00 (-UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180013774 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?allocate@?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@2@_K@Z @ 0x18006F8BC (-allocate@-$allocator@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAV-.c)
 *     ?_Change_array@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXQEAU_GUID@@_K1@Z @ 0x18007A4EC (-_Change_array@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEAAXQEAU_GUID@@_K1@Z.c)
 *     memmove_0 @ 0x1802B44F3 (memmove_0.c)
 */

unsigned __int64 __fastcall std::vector<_GUID>::_Emplace_reallocate<_GUID const &>(
        const void **a1,
        _BYTE *a2,
        _OWORD *a3)
{
  signed __int64 v6; // rdi
  __int64 v7; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  char *v12; // r14
  unsigned __int64 v13; // rdi
  _BYTE *v14; // r8
  _BYTE *v15; // rdx
  char *v16; // rcx
  size_t v17; // r8

  v6 = a2 - (_BYTE *)*a1;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 4;
  v10 = v9 >> 1;
  if ( v9 > 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v8;
  }
  else
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  v12 = (char *)std::allocator<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::allocate(v10, v11);
  v13 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  *(_OWORD *)&v12[v13] = *a3;
  v14 = a1[1];
  v15 = *a1;
  v16 = v12;
  if ( a2 == v14 )
  {
    v17 = v14 - v15;
  }
  else
  {
    try
    {
      memmove_0(v12, v15, a2 - (_BYTE *)*a1);
      v16 = &v12[v13 + 16];
      v17 = (_BYTE *)a1[1] - a2;
      v15 = a2;
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(v12, (const struct std::nothrow_t *)(16 * v11));
      throw;
    }
  }
  memmove_0(v16, v15, v17);
  std::vector<_GUID>::_Change_array(a1, v12, v8, v11);
  return (unsigned __int64)*a1 + v13;
}
