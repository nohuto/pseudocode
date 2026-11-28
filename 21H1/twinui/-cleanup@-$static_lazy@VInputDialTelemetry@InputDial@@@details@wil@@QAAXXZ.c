/*
 * XREFs of ?cleanup@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QAAXXZ @ 0x1029300B
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_5bcdddafe00bfbb746650680acff6060_@@CAXXZ @ 0x1028C5F0 (-_lambda_invoker_cdecl_@_lambda_5bcdddafe00bfbb746650680acff6060_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<InputDial::InputDialTelemetry>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`InputDial::InputDialTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
