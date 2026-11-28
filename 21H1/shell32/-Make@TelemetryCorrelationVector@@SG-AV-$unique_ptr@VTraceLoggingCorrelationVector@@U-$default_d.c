/*
 * XREFs of ?Make@TelemetryCorrelationVector@@SG?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PAVTraceLoggingCorrelationVector@@@Z @ 0x69AA36B4
 * Callers:
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SG?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PAVTraceLoggingCorrelationVector@@@Z @ 0x69AA372F (-Make@TelemetryCorrelationVectorServiceProvider@@SG-AV-$ComPtr@VTelemetryCorrelation_ea_69AA372F.c)
 * Callees:
 *     ?Extend@TraceLoggingCorrelationVector@@SGPAV1@PBD_N@Z @ 0x698EF8A3 (-Extend@TraceLoggingCorrelationVector@@SGPAV1@PBD_N@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QAE@XZ @ 0x69905848 (--0TraceLoggingCorrelationVector@@QAE@XZ.c)
 *     ?Increment@TelemetryCorrelationVector@@SG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PADP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PADPAD$0A@$$T@details@wil@@@details@wil@@@wil@@PAVTraceLoggingCorrelationVector@@@Z @ 0x699086E7 (-Increment@TelemetryCorrelationVector@@SG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

struct TraceLoggingCorrelationVector **__fastcall TelemetryCorrelationVector::Make(
        struct TraceLoggingCorrelationVector **a1,
        TraceLoggingCorrelationVector *a2)
{
  char *v3; // esi
  struct TraceLoggingCorrelationVector *v4; // eax
  TraceLoggingCorrelationVector *v5; // eax
  void (__stdcall *v7)(LPVOID); // [esp+Ch] [ebp-Ch] BYREF
  char *v8; // [esp+10h] [ebp-8h] BYREF

  TelemetryCorrelationVector::Increment(&v8, a2);
  v3 = v8;
  if ( v8 )
  {
    v4 = TraceLoggingCorrelationVector::Extend(v8);
  }
  else
  {
    v5 = (TraceLoggingCorrelationVector *)operator new(0x90u);
    if ( v5 )
      v4 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v5);
    else
      v4 = 0;
  }
  *a1 = v4;
  if ( v3 )
  {
    v7 = CoTaskMemFree;
    v8 = v3;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v7, &v8);
  }
  return a1;
}
