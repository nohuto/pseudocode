/*
 * XREFs of ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18008623C
 * Callers:
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x18002CFE0 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 *     ?GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180085FD0 (-GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVTenant@23@AEBUReadResult@23@@Z @ 0x180087868 (-GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char.c)
 *     ?AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@KK@Z @ 0x1800AB3BC (-AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyn.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800D1DA8 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x1800F1B04 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x18013EA0C (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureS.c)
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180163D54 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180166E30 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x18016AC58 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     _lambda_75d228dee53851b751adbea27eb57d03_::operator() @ 0x1801E7F24 (_lambda_75d228dee53851b751adbea27eb57d03_--operator().c)
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x1801F136C (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x1801FCF44 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 *     ?UncollideFileName@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18022F618 (-UncollideFileName@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C170 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x180092A10 (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149060 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180157D48 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802B44E7 (memcpy_0.c)
 *     memmove_0 @ 0x1802B44F3 (memmove_0.c)
 */

__int64 __fastcall std::operator+<wchar_t>(__int64 a1, _QWORD *a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // r13
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rcx
  void *v8; // r14
  _WORD *v10; // rbp
  _WORD *v11; // rbp
  const struct std::nothrow_t *v12; // rdx
  __int64 v14; // rdi
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  __int64 v18; // rcx
  char *v19; // rax
  size_t v20; // r8
  size_t v21; // rdi
  char *v22; // r15
  char *v23; // r12
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned __int64 v26; // [rsp+70h] [rbp+18h]

  v3 = a2[3];
  v5 = a2[2];
  v6 = a3[2];
  v7 = v3 - v5;
  v8 = a3;
  if ( v6 > v3 - v5 && a3[3] - v6 >= v5 )
    goto LABEL_26;
  if ( a3[3] >= 8 )
    v8 = (void *)*a3;
  if ( v6 <= v7 )
  {
    v10 = a2;
    a2[2] = v5 + v6;
    if ( v3 >= 8 )
      v10 = (_WORD *)*a2;
    memmove_0(&v10[v5], v8, 2 * v6);
    v10[v5 + v6] = 0;
    goto LABEL_12;
  }
  v14 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - v5 < v6 )
    std::string::_Xlen(v7);
  v15 = v5 + v6;
  v26 = v5 + v6;
  v16 = (v5 + v6) | 7;
  if ( v16 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v17 = v3 >> 1;
    if ( v3 <= 0x7FFFFFFFFFFFFFFELL - (v3 >> 1) )
    {
      v14 = v17 + v3;
      if ( v16 >= v17 + v3 )
        v14 = (v5 + v6) | 7;
    }
  }
  v18 = 2 * (v14 + 1);
  if ( (unsigned __int64)(v14 + 1) > 0x7FFFFFFFFFFFFFFFLL )
    v18 = -1LL;
  v19 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v18);
  a2[3] = v14;
  v20 = 2 * v5;
  v21 = 2 * v6;
  a2[2] = v15;
  v22 = v19;
  v23 = &v19[2 * v5];
  if ( v3 < 8 )
  {
    memcpy_0(v19, a2, v20);
    memcpy_0(v23, v8, v21);
    *(_WORD *)&v22[2 * v15] = 0;
    goto LABEL_11;
  }
  v11 = (_WORD *)*a2;
  memcpy_0(v19, (const void *)*a2, v20);
  memcpy_0(v23, v8, v21);
  v12 = (const struct std::nothrow_t *)(2 * v3 + 2);
  *(_WORD *)&v22[2 * v26] = 0;
  if ( (unsigned __int64)v12 >= 0x1000 )
  {
    v24 = *((_QWORD *)v11 - 1);
    v12 = (const struct std::nothrow_t *)(2 * v3 + 41);
    if ( (unsigned __int64)v11 - v24 - 8 <= 0x1F )
    {
      v11 = (_WORD *)*((_QWORD *)v11 - 1);
      goto LABEL_10;
    }
    _o__invalid_parameter_noinfo_noreturn(v24, v12);
    __debugbreak();
LABEL_26:
    v25 = std::wstring::insert(v8);
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_OWORD *)a1 = *(_OWORD *)v25;
    *(_OWORD *)(a1 + 16) = *(_OWORD *)(v25 + 16);
    *(_QWORD *)(v25 + 16) = 0LL;
    *(_QWORD *)(v25 + 24) = 7LL;
    *(_WORD *)v25 = 0;
    return a1;
  }
LABEL_10:
  operator delete(v11, v12);
LABEL_11:
  *a2 = v22;
LABEL_12:
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)a2 + 1);
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  return a1;
}
