/*
 * XREFs of ??$_Emplace_reallocate@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV21@@Z @ 0x1800577B8
 * Callers:
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x18001E470 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18004FF7C (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180053040 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 *     ?GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x180055940 (-GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sh.c)
 *     ?AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAUScenarioStorageState@23@@Z @ 0x180056D98 (-AcceptScenario@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEBVIScenarioDef@23@_N1AEBV-$map@USc.c)
 *     ?push_back@?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@2@@Z @ 0x1800579F0 (-push_back@-$vector@V-$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V-$allocator@V.c)
 *     ?GetTransitionsByStateOrdinal@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x180057A30 (-GetTransitionsByStateOrdinal@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$s.c)
 *     ?ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18006F120 (-ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@.c)
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x180070B98 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ??$emplace_back@V?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@1@$$QEAV?$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@1@@Z @ 0x18010278C (--$emplace_back@V-$shared_ptr@VIFilterDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_ptr@$.c)
 *     ??$emplace_back@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@1@$$QEAV21@@Z @ 0x180120770 (--$emplace_back@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@-$vector@V-$shared_p.c)
 *     ?push_back@?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@2@@Z @ 0x180122420 (-push_back@-$vector@V-$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$s.c)
 *     ?GetDeploymentFilters@ScenarioDef@Diagnostics@Microsoft@@UEBA?AV?$vector@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180201400 (-GetDeploymentFilters@ScenarioDef@Diagnostics@Microsoft@@UEBA-AV-$vector@V-$shared_ptr@$$CBVIFil.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800158E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800535C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@0@0AEAV?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180067630 (--$_Destroy_range@V-$allocator@V-$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@s.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C360 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::TransitionDef const>>(
        __int64 *a1,
        char *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // r12
  __int64 v7; // r14
  _QWORD *v8; // r8
  char *v9; // rcx
  _QWORD *v10; // rdx
  _QWORD *v11; // rcx
  __int64 v12; // rcx
  char *v13; // rbx
  char *v14; // rsi
  std::_Ref_count_base *v15; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r15
  unsigned __int64 v24; // r12
  _QWORD *v25; // rcx
  _QWORD *v26; // rsi
  char *v27; // rdx
  char *v28; // rcx
  char *v29; // rbx
  _QWORD *v30; // [rsp+20h] [rbp-48h]
  char *v31; // [rsp+28h] [rbp-40h]
  unsigned __int64 v32; // [rsp+70h] [rbp+8h]
  unsigned __int64 v33; // [rsp+78h] [rbp+10h]
  __int64 v34; // [rsp+88h] [rbp+20h]

  v6 = (unsigned __int64)&a2[-*a1];
  v7 = (a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v17 = v7 + 1;
  v18 = (a1[2] - *a1) >> 4;
  v19 = v18 >> 1;
  if ( v18 > 0xFFFFFFFFFFFFFFFLL - (v18 >> 1) )
  {
    v20 = v17;
  }
  else
  {
    v20 = v19 + v18;
    if ( v19 + v18 < v17 )
      v20 = v17;
  }
  v33 = v20;
  v21 = 16 * v20;
  v34 = 16 * v20;
  if ( v20 > 0xFFFFFFFFFFFFFFFLL )
    v21 = -1LL;
  v22 = std::_Allocate<16,std::_Default_allocate_traits,0>(v21);
  v23 = v22;
  v31 = (char *)v22;
  v24 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v25 = (_QWORD *)(v24 + v22);
  v26 = (_QWORD *)(v24 + v22 + 16);
  v30 = v26;
  try
  {
    *v25 = 0LL;
    v25[1] = 0LL;
    *v25 = *a3;
    v25[1] = a3[1];
    *a3 = 0LL;
    a3[1] = 0LL;
    v32 = v24 + v22;
    v27 = (char *)a1[1];
    v9 = (char *)*a1;
    v8 = (_QWORD *)v22;
    if ( a2 == v27 )
    {
      while ( v9 != v27 )
      {
        *v8 = 0LL;
        v8[1] = 0LL;
        *v8 = *(_QWORD *)v9;
        v8[1] = *((_QWORD *)v9 + 1);
        *(_QWORD *)v9 = 0LL;
        *((_QWORD *)v9 + 1) = 0LL;
        v8 += 2;
        v9 += 16;
      }
      v10 = v8;
      v11 = v8;
    }
    else
    {
      while ( v9 != a2 )
      {
        *v8 = 0LL;
        v8[1] = 0LL;
        *v8 = *(_QWORD *)v9;
        v8[1] = *((_QWORD *)v9 + 1);
        *(_QWORD *)v9 = 0LL;
        *((_QWORD *)v9 + 1) = 0LL;
        v8 += 2;
        v9 += 16;
      }
      std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>>(v8, v8);
      v32 = v23;
      v28 = (char *)a1[1];
      if ( a2 != v28 )
      {
        v29 = &a2[-v24 - v23];
        do
        {
          *v26 = 0LL;
          v26[1] = 0LL;
          *v26 = *(_QWORD *)&v29[(_QWORD)v26 - 16];
          v26[1] = *(_QWORD *)&v29[(_QWORD)v26 - 8];
          *(_QWORD *)&v29[(_QWORD)v26 - 16] = 0LL;
          *(_QWORD *)&v29[(_QWORD)v26 - 8] = 0LL;
          v26 += 2;
        }
        while ( &v29[(_QWORD)v26 - 16] != v28 );
      }
      v10 = v26;
      v11 = v26;
    }
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>>>(v11, v10);
    v13 = (char *)*a1;
    if ( *a1 )
    {
      v14 = (char *)a1[1];
      if ( v13 != v14 )
      {
        do
        {
          v15 = (std::_Ref_count_base *)*((_QWORD *)v13 + 1);
          if ( v15 )
            std::_Ref_count_base::_Decref(v15);
          v13 += 16;
        }
        while ( v13 != v14 );
        v13 = (char *)*a1;
      }
      std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)((a1[2] - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF0uLL));
    }
    *a1 = v23;
    a1[1] = v23 + 16 * v17;
    a1[2] = v23 + v34;
    result = v24 + *a1;
  }
  catch ( ... )
  {
    std::vector<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>::_Destroy(
      v12,
      v32,
      v30);
    std::_Deallocate<16,0>(v31, (const struct std::nothrow_t *)(16 * v33));
    throw;
  }
  return result;
}
