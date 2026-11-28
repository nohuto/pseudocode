/*
 * XREFs of ?cleanup@?$static_lazy@VInputDialTraceProvider@InputDial@@@details@wil@@QAAXXZ @ 0x1029304D
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_2131a9bd205544ca502d898576c9d211_@@CAXXZ @ 0x1028C5E0 (-_lambda_invoker_cdecl_@_lambda_2131a9bd205544ca502d898576c9d211_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<InputDial::InputDialTraceProvider>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(
             &`InputDial::InputDialTraceProvider::Instance'::`2'::wrapper,
             1u,
             &fPending,
             &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
