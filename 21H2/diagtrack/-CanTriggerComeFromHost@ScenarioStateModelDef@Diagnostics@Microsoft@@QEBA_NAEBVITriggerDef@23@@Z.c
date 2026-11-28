/*
 * XREFs of ?CanTriggerComeFromHost@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA_NAEBVITriggerDef@23@@Z @ 0x1801142A0
 * Callers:
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x180056E38 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 * Callees:
 *     ??$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180051F50 (--$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180053660 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802B4510 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::CanTriggerComeFromHost(
        Microsoft::Diagnostics::ScenarioStateModelDef *this,
        const struct Microsoft::Diagnostics::ITriggerDef *a2)
{
  char *v3; // rsi
  _OWORD *v4; // rbx
  _OWORD *v5; // rdi
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v8; // [rsp+28h] [rbp-20h]
  unsigned __int16 v9[12]; // [rsp+30h] [rbp-18h] BYREF

  v3 = (char *)xmmword_180394E30;
  v4 = (_OWORD *)*((_QWORD *)this + 3);
  v5 = (_OWORD *)*((_QWORD *)this + 4);
  while ( 1 )
  {
    if ( v4 == v5 )
      return 0;
    *(_OWORD *)v9 = *v4;
    Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::ITriggerDef>(
      v3,
      &v7,
      v9);
    if ( !v7 )
    {
      if ( v8 )
        std::_Ref_count_base::_Decref(v8);
      return 0;
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64, const struct Microsoft::Diagnostics::ITriggerDef *))(*(_QWORD *)v7 + 72LL))(
           v7,
           a2) )
    {
      break;
    }
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
    ++v4;
  }
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return 1;
}
