/*
 * XREFs of ?cleanup@?$static_lazy@VChromeControlsTelemetryImpl@@@details@wil@@QAAXXZ @ 0x103EC48A
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_95d9cd71ba314241324bdeaeedd682cb_@@CAXXZ @ 0x103EC330 (-_lambda_invoker_cdecl_@_lambda_95d9cd71ba314241324bdeaeedd682cb_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<ChromeControlsTelemetryImpl>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`ChromeControlsTelemetryImpl::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
