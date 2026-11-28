/*
 * XREFs of ?cleanup@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAAXXZ @ 0x103451DC
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_754638793b23808b5178d8cbe01508a6_@@CAXXZ @ 0x1033EC80 (-_lambda_invoker_cdecl_@_lambda_754638793b23808b5178d8cbe01508a6_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<ProjectionManagerTelemetry>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`ProjectionManagerTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
