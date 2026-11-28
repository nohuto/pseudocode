/*
 * XREFs of ??$_Emplace_reallocate@VActionType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAVActionType@34@$$QEA_K@Z @ 0x1802020FC
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x1800709A8 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ??$emplace_back@VActionType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAVActionType@34@$$QEA_K@Z @ 0x1801446E4 (--$emplace_back@VActionType@Diagnostics@Microsoft@@_K@-$vector@UScenarioDbLookupPair@Diagnostics.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180013774 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$construct@UScenarioDbLookupPair@Diagnostics@Microsoft@@VActionType@23@_K@?$_Default_allocator_traits@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@1@QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAVActionType@45@$$QEA_K@Z @ 0x18006F2C0 (--$construct@UScenarioDbLookupPair@Diagnostics@Microsoft@@VActionType@23@_K@-$_Default_allocator.c)
 *     ?_Change_array@?$vector@VJsonConstIterator@@V?$allocator@VJsonConstIterator@@@std@@@std@@AEAAXQEAVJsonConstIterator@@_K1@Z @ 0x18006F794 (-_Change_array@-$vector@VJsonConstIterator@@V-$allocator@VJsonConstIterator@@@std@@@std@@AEAAXQE.c)
 *     ?allocate@?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@2@_K@Z @ 0x18006F8BC (-allocate@-$allocator@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAV-.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800EAD98 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<Microsoft::Diagnostics::ActionType,unsigned __int64>(
        _QWORD *a1,
        _OWORD *a2,
        unsigned __int16 *a3,
        __int64 *a4)
{
  _OWORD *v5; // rbx
  unsigned __int64 v7; // r14
  __int64 v8; // rax
  unsigned __int64 v9; // r12
  __int64 v10; // rcx
  __int64 v11; // rsi
  unsigned __int64 v12; // r14
  __int64 v13; // rcx
  _OWORD *v14; // rcx
  _OWORD *v15; // rax
  _OWORD *v16; // rdx
  unsigned __int64 v17; // rax
  __int64 v19; // [rsp+70h] [rbp+8h]

  v5 = a2;
  v7 = (unsigned __int64)a2 - *a1;
  v8 = (__int64)(a1[1] - *a1) >> 4;
  if ( v8 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v19 = v8 + 1;
  v9 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v8 + 1);
  v11 = std::allocator<std::shared_ptr<Microsoft::Diagnostics::IActionDef const>>::allocate(v10, v9);
  v12 = v7 & 0xFFFFFFFFFFFFFFF0uLL;
  std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>::construct<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ActionType,unsigned __int64>(
    v13,
    v12 + v11,
    a3,
    a4);
  v14 = (_OWORD *)a1[1];
  v15 = (_OWORD *)*a1;
  v16 = (_OWORD *)v11;
  if ( v5 == v14 )
  {
    while ( v15 != v14 )
      *v16++ = *v15++;
  }
  else
  {
    if ( v15 != v5 )
    {
      do
        *v16++ = *v15++;
      while ( v15 != v5 );
      v14 = (_OWORD *)a1[1];
    }
    if ( v5 != v14 )
    {
      v17 = v12 + v11 + 16 - (_QWORD)v5;
      do
      {
        *(_OWORD *)((char *)v5 + v17) = *v5;
        ++v5;
      }
      while ( v5 != v14 );
    }
  }
  std::vector<JsonConstIterator>::_Change_array((__int64)a1, v11, v19, v9);
  return v12 + *a1;
}
