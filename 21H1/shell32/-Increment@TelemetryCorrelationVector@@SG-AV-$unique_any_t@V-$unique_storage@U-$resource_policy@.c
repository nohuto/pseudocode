/*
 * XREFs of ?Increment@TelemetryCorrelationVector@@SG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@@wil@@PAVTraceLoggingCorrelationVector@@@Z @ 0x699086E7
 * Callers:
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@UAGJPAPAD@Z @ 0x69908680 (-Increment@TelemetryCorrelationVectorServiceProvider@@UAGJPAPAD@Z.c)
 *     ?BrowsePushed@CRunDlg@@AAEXXZ @ 0x69AA27FA (-BrowsePushed@CRunDlg@@AAEXXZ.c)
 *     ?Make@TelemetryCorrelationVector@@SG?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PAVTraceLoggingCorrelationVector@@@Z @ 0x69AA36B4 (-Make@TelemetryCorrelationVector@@SG-AV-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_d.c)
 *     _RunFileDlg@24 @ 0x69AA5450 (_RunFileDlg@24.c)
 * Callees:
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AAE_N_KPAD@Z @ 0x69908723 (-ToStringImpl@TraceLoggingCorrelationVector@@AAE_N_KPAD@Z.c)
 *     ?IncrementImpl@TraceLoggingCorrelationVector@@AAE_KXZ @ 0x699087B5 (-IncrementImpl@TraceLoggingCorrelationVector@@AAE_KXZ.c)
 */

char **__fastcall TelemetryCorrelationVector::Increment(char **a1, TraceLoggingCorrelationVector *a2)
{
  char *v4; // esi
  unsigned __int64 v5; // rax
  SIZE_T v7; // [esp-4h] [ebp-10h]

  if ( a2 && (LODWORD(v7) = 129, (v4 = (char *)CoTaskMemAlloc(v7)) != 0) )
  {
    v5 = TraceLoggingCorrelationVector::IncrementImpl(a2);
    TraceLoggingCorrelationVector::ToStringImpl(a2, v5, v4);
    *a1 = v4;
  }
  else
  {
    *a1 = 0;
  }
  return a1;
}
