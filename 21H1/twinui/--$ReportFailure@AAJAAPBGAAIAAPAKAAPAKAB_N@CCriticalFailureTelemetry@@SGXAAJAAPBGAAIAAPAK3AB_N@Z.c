/*
 * XREFs of ??$ReportFailure@AAJAAPBGAAIAAPAKAAPAKAB_N@CCriticalFailureTelemetry@@SGXAAJAAPBGAAIAAPAK3AB_N@Z @ 0x103CC195
 * Callers:
 *     ?HandleFailure@CCriticalFailureHandler@@QBEXPAJPBGIPAK2@Z @ 0x103CC2E2 (-HandleFailure@CCriticalFailureHandler@@QBEXPAJPBGIPAK2@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?ReportFailure_@CCriticalFailureTelemetry@@QBEXJPBGIPAK1_N@Z @ 0x103CC35B (-ReportFailure_@CCriticalFailureTelemetry@@QBEXJPBGIPAK1_N@Z.c)
 *     ?get@?$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QAEPAVCCriticalFailureTelemetry@@P6AXXZ@Z @ 0x103CC7D3 (-get@-$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QAEPAVCCriticalFailureTelemetry@@P6.c)
 */

void __fastcall CCriticalFailureTelemetry::ReportFailure<long &,unsigned short const * &,unsigned int &,unsigned long * &,unsigned long * &,bool const &>(
        int *a1,
        const unsigned __int16 **a2,
        unsigned int *a3,
        unsigned int **a4,
        unsigned int **a5,
        bool *a6)
{
  wil::TraceLoggingProvider *v8; // eax
  int v9; // ecx
  CCriticalFailureTelemetry *v10; // ecx
  unsigned __int64 v11; // [esp-8h] [ebp-18h]

  v8 = (wil::TraceLoggingProvider *)wil::details::static_lazy<CCriticalFailureTelemetry>::get(_lambda_baf1d33ce91700912f65bbc716d761ef_::_lambda_invoker_cdecl_);
  HIDWORD(v11) = v9;
  LODWORD(v11) = v9;
  if ( wil::TraceLoggingProvider::IsEnabled_(v8, 0, v11) )
  {
    wil::details::static_lazy<CCriticalFailureTelemetry>::get(_lambda_baf1d33ce91700912f65bbc716d761ef_::_lambda_invoker_cdecl_);
    CCriticalFailureTelemetry::ReportFailure_(v10, *a1, *a2, *a3, *a4, *a5, *a6);
  }
}
