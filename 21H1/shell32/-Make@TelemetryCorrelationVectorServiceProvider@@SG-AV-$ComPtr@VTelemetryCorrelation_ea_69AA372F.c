/*
 * XREFs of ?Make@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PAVTraceLoggingCorrelationVector@@@Z @ 0x69AA372F
 * Callers:
 *     ?OKPushed@CRunDlg@@AAEHXZ @ 0x69AA3C41 (-OKPushed@CRunDlg@@AAEHXZ.c)
 * Callees:
 *     ??$Make@VTelemetryCorrelationVectorServiceProvider@@V?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@12@$$QAV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Z @ 0x699059E0 (--$Make@VTelemetryCorrelationVectorServiceProvider@@V-$unique_ptr@VTraceLoggingCorrelationVector.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Make@TelemetryCorrelationVector@@SG?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PAVTraceLoggingCorrelationVector@@@Z @ 0x69AA36B4 (-Make@TelemetryCorrelationVector@@SG-AV-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_d.c)
 */

TelemetryCorrelationVectorServiceProvider **__fastcall TelemetryCorrelationVectorServiceProvider::Make(
        TelemetryCorrelationVectorServiceProvider **a1,
        TraceLoggingCorrelationVector *a2)
{
  struct TraceLoggingCorrelationVector **v3; // eax
  void *v4; // eax
  void *lpMem; // [esp+4h] [ebp-4h] BYREF

  v3 = TelemetryCorrelationVector::Make((struct TraceLoggingCorrelationVector **)&lpMem, a2);
  Microsoft::WRL::Details::Make<TelemetryCorrelationVectorServiceProvider,wistd::unique_ptr<TraceLoggingCorrelationVector,wistd::default_delete<TraceLoggingCorrelationVector>>>(
    a1,
    (int)v3);
  v4 = lpMem;
  lpMem = 0;
  if ( v4 )
    operator delete(v4);
  return a1;
}
