/*
 * XREFs of ?cleanup@?$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QAAXXZ @ 0x1033EA38
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_554a7f2db3cdd4538cf5c8e35ebd99d6_@@CAXXZ @ 0x1033DA00 (-_lambda_invoker_cdecl_@_lambda_554a7f2db3cdd4538cf5c8e35ebd99d6_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<PlayToReceiverManagerTelemetry>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`PlayToReceiverManagerTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
