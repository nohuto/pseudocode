/*
 * XREFs of ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z @ 0x1800A0BDC
 * Callers:
 *     ?ConsumeReportingData@TestReportingCache@details@tip@@QEAA_NAEAV?$vector_nothrow@UAggregateReport@details@tip@@@3@@Z @ 0x1800A60A8 (-ConsumeReportingData@TestReportingCache@details@tip@@QEAA_NAEAV-$vector_nothrow@UAggregateRepor.c)
 *     ?Record@TestReportingCache@details@tip@@QEAA?AV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@XZ @ 0x1800AB2F8 (-Record@TestReportingCache@details@tip@@QEAA-AV-$map@UAggregateReportId@details@tip@@UAggregateR.c)
 *     ?ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@@Z @ 0x1800AB98C (-ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV-$vector@UAggregateReport@deta.c)
 * Callees:
 *     ?_Change_array@?$vector@IU?$allocator@I@details_abi@tip@@@std@@AEAAXQEAI_K1@Z @ 0x1800AFA9C (-_Change_array@-$vector@IU-$allocator@I@details_abi@tip@@@std@@AEAAXQEAI_K1@Z.c)
 *     ?_Xlength@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@CAXXZ @ 0x1800B0188 (-_Xlength@-$vector@UAggregateReport@details@tip@@U-$allocator@UAggregateReport@details@tip@@@det.c)
 *     ?allocate@?$allocator@I@details_abi@tip@@QEAAPEAI_K@Z @ 0x1800B0610 (-allocate@-$allocator@I@details_abi@tip@@QEAAPEAI_K@Z.c)
 *     memmove_0 @ 0x1800B6D23 (memmove_0.c)
 */

__int64 __fastcall std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
        const void **a1,
        _BYTE *a2,
        _DWORD *a3)
{
  __int64 v4; // rbp
  __int64 v6; // rsi
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  char *v12; // r14
  char *v13; // rcx
  _BYTE *v14; // r8
  _BYTE *v15; // rdx
  size_t v16; // r8

  v4 = (a2 - (_BYTE *)*a1) >> 2;
  v6 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2;
  if ( v6 == 0x3FFFFFFFFFFFFFFFLL )
    std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Xlength();
  v8 = v6 + 1;
  v9 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 2;
  v10 = v9 >> 1;
  if ( v9 <= 0x3FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = (char *)tip::details_abi::allocator<unsigned int>::allocate(v10, v11);
  *(_DWORD *)&v12[4 * v4] = *a3;
  v13 = v12;
  v14 = a1[1];
  v15 = *a1;
  if ( a2 == v14 )
  {
    v16 = v14 - v15;
  }
  else
  {
    memmove_0(v12, v15, a2 - (_BYTE *)*a1);
    v16 = (_BYTE *)a1[1] - a2;
    v13 = &v12[4 * v4 + 4];
    v15 = a2;
  }
  memmove_0(v13, v15, v16);
  std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::_Change_array(a1, v12, v8, v11);
  return (__int64)*a1 + 4 * v4;
}
