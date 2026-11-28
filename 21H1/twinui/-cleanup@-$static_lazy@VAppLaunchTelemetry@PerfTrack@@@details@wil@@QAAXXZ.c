/*
 * XREFs of ?cleanup@?$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QAAXXZ @ 0x1013EBA4
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_78d78cfc1c582d5419f2cd30c7f191c3_@@CAXXZ @ 0x1013E660 (-_lambda_invoker_cdecl_@_lambda_78d78cfc1c582d5419f2cd30c7f191c3_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<PerfTrack::AppLaunchTelemetry>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`PerfTrack::AppLaunchTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
