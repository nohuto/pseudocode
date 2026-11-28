/*
 * XREFs of ?cleanup@?$static_lazy@VLauncherTelemetryLogging@@@details@wil@@QAAXXZ @ 0x102C1AF5
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_84431179398caa0fad050c3257fa0ef7_@@CAXXZ @ 0x102B8CE0 (-_lambda_invoker_cdecl_@_lambda_84431179398caa0fad050c3257fa0ef7_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<LauncherTelemetryLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`LauncherTelemetryLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
