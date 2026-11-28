/*
 * XREFs of ?cleanup@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QAAXXZ @ 0x1028B972
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_5b0d6891bdf561edb0dc837238518d9d_@@CAXXZ @ 0x10282A30 (-_lambda_invoker_cdecl_@_lambda_5b0d6891bdf561edb0dc837238518d9d_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<OpenWithTelemetry>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`OpenWithTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
