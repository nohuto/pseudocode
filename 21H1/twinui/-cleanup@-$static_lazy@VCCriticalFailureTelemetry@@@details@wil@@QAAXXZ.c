/*
 * XREFs of ?cleanup@?$static_lazy@VCCriticalFailureTelemetry@@@details@wil@@QAAXXZ @ 0x103CC723
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_baf1d33ce91700912f65bbc716d761ef_@@CAXXZ @ 0x103CC190 (-_lambda_invoker_cdecl_@_lambda_baf1d33ce91700912f65bbc716d761ef_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<CCriticalFailureTelemetry>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`CCriticalFailureTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
