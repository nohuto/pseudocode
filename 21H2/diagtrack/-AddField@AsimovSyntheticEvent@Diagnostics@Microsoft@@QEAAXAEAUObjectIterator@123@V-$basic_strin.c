/*
 * XREFs of ?AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x180097DA8
 * Callers:
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x1800AF7B0 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x180102DF0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@KK@Z @ 0x18016B848 (-LogRejectedEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vve.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801B0AC0 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 *     ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x1801B734C (-RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessRea.c)
 *     _lambda_261fd94b498d0d1e79ce8ad3245484c7_::operator() @ 0x1801FA24C (_lambda_261fd94b498d0d1e79ce8ad3245484c7_--operator().c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180036100 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180099A20 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800A9930 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800A9970 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AddField(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        _OWORD *a4)
{
  __m128i v7; // xmm0
  char *Src; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 result; // rax
  int v12; // r10d
  int v13[4]; // [rsp+30h] [rbp-29h] BYREF
  int v14[4]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v15[2]; // [rsp+50h] [rbp-9h] BYREF
  void *v16[4]; // [rsp+60h] [rbp+7h] BYREF

  v7 = *a3;
  *(_QWORD *)v13 = a3->m128i_i64[0];
  *(_QWORD *)&v13[2] = _mm_srli_si128(v7, 8).m128i_u64[0];
  *(_OWORD *)v15 = *(_OWORD *)v13;
  *(_OWORD *)v14 = *(_OWORD *)a2;
  *(_OWORD *)v13 = *a4;
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v16, v13);
  Src = (char *)v16;
  if ( v16[3] >= (void *)8 )
    Src = (char *)v16[0];
  JsonImplementType<wchar_t *>::AddValue(v13, a1 + 8, 0, (__int64)v14, (char **)v15, Src);
  std::wstring::_Tidy_deallocate((char **)v16);
  LOBYTE(v9) = 0;
  LOBYTE(v10) = 1;
  result = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v10, 0LL, v9);
  *(_QWORD *)v13 = result;
  if ( result )
  {
    if ( *(_DWORD *)(a2 + 24) != v12 )
    {
      *(__m128i *)v14 = *a3;
      return Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
               a1,
               (int)v15,
               a2,
               (int)v14,
               v13);
    }
  }
  return result;
}
