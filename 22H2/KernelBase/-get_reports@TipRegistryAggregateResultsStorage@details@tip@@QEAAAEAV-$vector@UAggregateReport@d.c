/*
 * XREFs of ?get_reports@TipRegistryAggregateResultsStorage@details@tip@@QEAAAEAV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@XZ @ 0x1800B0F04
 * Callers:
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAXAEBV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@@Z @ 0x1800A0940 (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAX.c)
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAXAEBV?$vector_nothrow@UAggregateReport@details@tip@@@1@@Z @ 0x1800A098C (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@det_ea_1800A098C.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800ABE6C (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 * Callees:
 *     atexit @ 0x18003E890 (atexit.c)
 *     _Init_thread_footer @ 0x180090E38 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180090EA4 (_Init_thread_header.c)
 */

__int128 *__fastcall tip::details::TipRegistryAggregateResultsStorage::get_reports(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
    return (__int128 *)(a1 + 16);
  if ( __TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip__QEAAAEAV__vector_UAggregateReport_details_tip__U__allocator_UAggregateReport_details_tip___details_abi_3__std__XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Init_thread_header(&__TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip__QEAAAEAV__vector_UAggregateReport_details_tip__U__allocator_UAggregateReport_details_tip___details_abi_3__std__XZ_4HA);
    if ( __TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip__QEAAAEAV__vector_UAggregateReport_details_tip__U__allocator_UAggregateReport_details_tip___details_abi_3__std__XZ_4HA == -1 )
    {
      qword_1802B9148 = 0LL;
      `tip::details::TipRegistryAggregateResultsStorage::get_reports'::`2'::empty = 0LL;
      atexit(`tip::details::TipRegistryAggregateResultsStorage::get_reports'::`2'::`dynamic atexit destructor for 'empty'');
      Init_thread_footer(&__TSS0__1__get_reports_TipRegistryAggregateResultsStorage_details_tip__QEAAAEAV__vector_UAggregateReport_details_tip__U__allocator_UAggregateReport_details_tip___details_abi_3__std__XZ_4HA);
    }
  }
  return &`tip::details::TipRegistryAggregateResultsStorage::get_reports'::`2'::empty;
}
