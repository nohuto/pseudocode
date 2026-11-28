/*
 * XREFs of ?cleanup@?$static_lazy@VAssignedAccessTelemetry@@@details@wil@@QAAXXZ @ 0x101C8A61
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_1b226acc04344aa62a16b6155784d1b7_@@CAXXZ @ 0x101C7A30 (-_lambda_invoker_cdecl_@_lambda_1b226acc04344aa62a16b6155784d1b7_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<AssignedAccessTelemetry>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`AssignedAccessTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
