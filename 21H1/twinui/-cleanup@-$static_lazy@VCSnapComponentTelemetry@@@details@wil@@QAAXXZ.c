/*
 * XREFs of ?cleanup@?$static_lazy@VCSnapComponentTelemetry@@@details@wil@@QAAXXZ @ 0x10387937
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_49161160c4edfddcc33a6fad32e62bc0_@@CAXXZ @ 0x10385390 (-_lambda_invoker_cdecl_@_lambda_49161160c4edfddcc33a6fad32e62bc0_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<CSnapComponentTelemetry>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`CSnapComponentTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
