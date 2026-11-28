/*
 * XREFs of ?MatchExistingModel@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAVScenarioInst@23@@Z @ 0x180041618
 * Callers:
 *     ?ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18002FA40 (-ProcessInFlightList@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITriggerInst@Dia.c)
 * Callees:
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x18001E064 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ??A?$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAAEAUStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x18001E094 (--A-$map@U_GUID@@UStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V-$allocato.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18002E2D0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18002F310 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180041748 (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ??A?$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAAEAUReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x18013D73C (--A-$map@U_GUID@@UReportStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V-$al.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::MatchEngine::MatchExistingModel(__int64 a1, _QWORD *a2, __int64 a3)
{
  char v5; // si
  Microsoft::Diagnostics::UsageAnalyzer *v6; // rdi
  char *v7; // rbp
  __int64 v9; // r8
  char *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax

  if ( *(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 56LL))(*a2) + 48) == 1 )
  {
    v12 = *(_QWORD *)(*a2 + 952LL) - *(_QWORD *)(a3 + 12);
    if ( !v12 )
      v12 = *(_QWORD *)(*a2 + 960LL) - *(_QWORD *)(a3 + 20);
    if ( v12 )
      return 0;
  }
  v5 = Microsoft::Diagnostics::ScenarioInst::ApplyTrigger(a3, a2);
  v6 = xmmword_180394DC0;
  v7 = (char *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a3 + 56) + 72LL))(*(_QWORD *)(a3 + 56));
  if ( v5 )
  {
    std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)v6 + 280));
    v10 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters>>>::operator[](
            (const void **)v6 + 49,
            v7,
            v9);
    ++*((_WORD *)v10 + 21);
    std::_Mutex_base::unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)v6 + 280));
    if ( *((_BYTE *)v6 + 416) )
    {
      std::_Mutex_base::lock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)v6 + 688));
      v11 = std::map<_GUID,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::UsageAnalyzer::ReportStateModelCounters>>>::operator[](
              (char *)v6 + 792,
              v7);
      Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)(v11 + 42), 1u);
      std::_Mutex_base::unlock((Microsoft::Diagnostics::UsageAnalyzer *)((char *)v6 + 688));
    }
  }
  return v5;
}
