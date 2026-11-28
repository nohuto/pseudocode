/*
 * XREFs of ?cleanup@?$static_lazy@VEdgeTelemetry@@@details@wil@@QAAXXZ @ 0x10234F31
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_8bff457c4d128e1406e89e8783ed1ea5_@@CAXXZ @ 0x102327B0 (-_lambda_invoker_cdecl_@_lambda_8bff457c4d128e1406e89e8783ed1ea5_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<EdgeTelemetry>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`EdgeTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
