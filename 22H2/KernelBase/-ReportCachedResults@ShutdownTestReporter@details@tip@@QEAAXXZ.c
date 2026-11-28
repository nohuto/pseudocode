/*
 * XREFs of ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800ABE6C
 * Callers:
 *     ?PsmStateChangeNotificationHandler@@YAXEPEAX0@Z @ 0x1800AADE0 (-PsmStateChangeNotificationHandler@@YAXEPEAX0@Z.c)
 *     ?TestExpirationTimerCallback@details@tip@@YA_NI@Z @ 0x1800ADA40 (-TestExpirationTimerCallback@details@tip@@YA_NI@Z.c)
 * Callees:
 *     RegGetValueA @ 0x18005FF20 (RegGetValueA.c)
 *     ??$FailTests@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@@details@tip@@YAXAEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@01@GAEBV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@@Z @ 0x1800983CC (--$FailTests@V-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@@details@tip@@.c)
 *     ??0ExpiredTestContext@details@tip@@QEAA@XZ @ 0x1800A4E94 (--0ExpiredTestContext@details@tip@@QEAA@XZ.c)
 *     ??0TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ @ 0x1800A5390 (--0TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ.c)
 *     ??1TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ @ 0x1800A59BC (--1TipRegistryAggregateResultsStorage@details@tip@@QEAA@XZ.c)
 *     ?FindExpiredTestsInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA?AV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@AEBUExpiredTestContext@23@@Z @ 0x1800A6C7C (-FindExpiredTestsInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@A.c)
 *     ?GetFirstBootAggregateMetricsMinuteCadence@TipTelemetryReporter@details@tip@@SAHXZ @ 0x1800A9DA0 (-GetFirstBootAggregateMetricsMinuteCadence@TipTelemetryReporter@details@tip@@SAHXZ.c)
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@@Z @ 0x1800AB98C (-ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV-$vector@UAggregateReport@deta.c)
 *     ?SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800AD58C (-SaveCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 *     ?_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x1800B024C (-_get_root_key@TipRegistryAggregateResultsStorage@details@tip@@CA-AV-$unique_any_t@V-$unique_sto.c)
 *     ?get@?$static_lazy@VTestInProductionTelemetry@details@tip@@@details@wil@@QEAAPEAVTestInProductionTelemetry@2tip@@P6AXXZ@Z @ 0x1800B0E60 (-get@-$static_lazy@VTestInProductionTelemetry@details@tip@@@details@wil@@QEAAPEAVTestInProductio.c)
 *     ?get_reports@TipRegistryAggregateResultsStorage@details@tip@@QEAAAEAV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@XZ @ 0x1800B0F04 (-get_reports@TipRegistryAggregateResultsStorage@details@tip@@QEAAAEAV-$vector@UAggregateReport@d.c)
 *     ?save@TipRegistryAggregateResultsStorage@details@tip@@QEAA_NXZ @ 0x1800B1E98 (-save@TipRegistryAggregateResultsStorage@details@tip@@QEAA_NXZ.c)
 *     ?set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip@@SA_N_J@Z @ 0x1800B1F24 (-set_next_run_timestamp@TipRegistryAggregateResultsStorage@details@tip@@SA_N_J@Z.c)
 *     _Xtime_get_ticks @ 0x1800B3380 (_Xtime_get_ticks.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x1800B3438 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180102844 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

void __fastcall tip::details::ShutdownTestReporter::ReportCachedResults(tip::details::ShutdownTestReporter *this)
{
  __int64 v1; // rdi
  __int64 v2; // rcx
  __int64 ticks; // rbx
  __int64 v4; // rcx
  bool v5; // al
  unsigned __int16 **reports; // rax
  __int64 v7; // rcx
  char v8; // al
  signed __int64 v9; // r8
  void *v10; // rdx
  int v11; // ebx
  PVOID P[3]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v13[32]; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v14[8]; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v15; // [rsp+80h] [rbp+17h]
  __int64 v16; // [rsp+88h] [rbp+1Fh]
  __int64 v17; // [rsp+90h] [rbp+27h]
  tip::details::ShutdownTestReporter *pcbData; // [rsp+D0h] [rbp+67h] BYREF
  DWORD pdwType; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 pvData; // [rsp+E0h] [rbp+77h] BYREF
  HKEY hkey; // [rsp+E8h] [rbp+7Fh] BYREF

  pcbData = this;
  tip::details::ShutdownTestReporter::SaveCachedResults(this);
  tip::details::TipRegistryAggregateResultsStorage::_get_root_key(&hkey);
  pvData = -1LL;
  pdwType = 3;
  LODWORD(pcbData) = 8;
  RegGetValueA(hkey, 0LL, "timestamp", 8u, &pdwType, &pvData, (LPDWORD)&pcbData);
  v1 = pvData;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hkey);
  ticks = Xtime_get_ticks();
  if ( v1 == -1 )
  {
    v1 = (ticks + 600000000LL * (int)tip::details::TipTelemetryReporter::GetFirstBootAggregateMetricsMinuteCadence(v2))
       / 10000000;
    tip::details::TipRegistryAggregateResultsStorage::set_next_run_timestamp(v1);
  }
  if ( ticks >= 10000000 * v1 )
  {
    tip::details::TipRegistryAggregateResultsStorage::TipRegistryAggregateResultsStorage((tip::details::TipRegistryAggregateResultsStorage *)v14);
    if ( v15 )
    {
      v4 = v17 - v16;
      v5 = (v17 - v16) / 24 != 0;
    }
    else
    {
      v5 = 0;
    }
    if ( v5 )
    {
      reports = (unsigned __int16 **)tip::details::TipRegistryAggregateResultsStorage::get_reports(v14);
      if ( tip::details::TipTelemetryReporter::ReportAggregateResults(reports) )
      {
        if ( v15 )
        {
          v17 = v16;
          tip::details::TipRegistryAggregateResultsStorage::save((tip::details::TipRegistryAggregateResultsStorage *)v14);
        }
      }
    }
    v7 = *(_QWORD *)(wil::details::static_lazy<tip::details::TestInProductionTelemetry>::get(
                       v4,
                       _lambda_883d1f59d129c612ad9ca61eb9221645_::_lambda_invoker_cdecl_)
                   + 8);
    if ( !v7
      || !*(_DWORD *)v7
      || (*(_QWORD *)(v7 + 16) & 0x200000000000LL) == 0
      || (v8 = 1, (*(_QWORD *)(v7 + 24) & 0x200000000000LL) != *(_QWORD *)(v7 + 24)) )
    {
      v8 = 0;
    }
    v9 = ticks + (-(__int64)(v8 != 0) & 0xFFFFFF3F375AA800uLL) + 864000000000LL;
    tip::details::TipRegistryAggregateResultsStorage::set_next_run_timestamp(v9 / 10000000 + v9);
    if ( tip::details::g_ptestsMachine )
    {
      tip::details::ExpiredTestContext::ExpiredTestContext((tip::details::ExpiredTestContext *)v13);
      v11 = (int)tip::details::g_ptestsMachine;
      tip::details::DurableTestManager<tip::details::TipRegistryStorage>::FindExpiredTestsInStorage(
        tip::details::g_ptestsMachine,
        (__int64 *)P,
        (__int64)v13);
      tip::details::FailTests<tip::details::DurableTestManager<tip::details::TipRegistryStorage>>(
        v11,
        16406,
        (__int64)P);
      if ( P[0] )
        tip::details_abi::RtlFreeFastFailOnErr(P[0], v10);
    }
    tip::details::TipRegistryAggregateResultsStorage::~TipRegistryAggregateResultsStorage(
      (tip::details::TipRegistryAggregateResultsStorage *)v14,
      v10);
  }
}
