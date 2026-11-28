/*
 * XREFs of ??_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z @ 0x18012A570
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_8525b814e3f03e57e1585ff149162539_@@CAXXZ @ 0x1801927F0 (-_lambda_invoker_cdecl_@_lambda_8525b814e3f03e57e1585ff149162539_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_75f51455afdd6deeb34ec28b1e80a524_@@CAXXZ @ 0x1802AD510 (-_lambda_invoker_cdecl_@_lambda_75f51455afdd6deeb34ec28b1e80a524_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_a2cfd64541af8b208f83b916384b7570_@@CAXXZ @ 0x1803A8DF0 (-_lambda_invoker_cdecl_@_lambda_a2cfd64541af8b208f83b916384b7570_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_f8aecc173107acd1c48966a4b04e60c6_@@CAXXZ @ 0x1803D6A30 (-_lambda_invoker_cdecl_@_lambda_f8aecc173107acd1c48966a4b04e60c6_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_4be4737641146cd16eada94a96a21f38_@@CAXXZ @ 0x180422020 (-_lambda_invoker_cdecl_@_lambda_4be4737641146cd16eada94a96a21f38_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_7c6f95392d1fa211f578d6d8eb47d107_@@CAXXZ @ 0x18042F940 (-_lambda_invoker_cdecl_@_lambda_7c6f95392d1fa211f578d6d8eb47d107_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CAXXZ @ 0x180443FE0 (-_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CAXXZ.c)
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180017E74 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

TouchPadGestureTelemetryImpl *__fastcall TouchPadGestureTelemetryImpl::`vector deleting destructor'(
        TouchPadGestureTelemetryImpl *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
