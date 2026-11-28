/*
 * XREFs of ?cleanup@?$static_lazy@VStoreFrontHelperTelemetry@@@details@wil@@QAAXXZ @ 0x103A92C7
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_da0672f0f539bbf46eecc71389a521b9_@@CAXXZ @ 0x103A8860 (-_lambda_invoker_cdecl_@_lambda_da0672f0f539bbf46eecc71389a521b9_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<StoreFrontHelperTelemetry>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`StoreFrontHelperTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
