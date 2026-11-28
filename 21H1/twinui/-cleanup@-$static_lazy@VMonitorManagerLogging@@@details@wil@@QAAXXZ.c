/*
 * XREFs of ?cleanup@?$static_lazy@VMonitorManagerLogging@@@details@wil@@QAAXXZ @ 0x102D8AFF
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_9a6652b403c7e9a42b1a4b256a3c013a_@@CAXXZ @ 0x102D6920 (-_lambda_invoker_cdecl_@_lambda_9a6652b403c7e9a42b1a4b256a3c013a_@@CAXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int wil::details::static_lazy<MonitorManagerLogging>::cleanup()
{
  int result; // eax
  LPVOID Context; // [esp+0h] [ebp-8h] BYREF
  BOOL fPending; // [esp+4h] [ebp-4h] BYREF

  result = InitOnceBeginInitialize(&`MonitorManagerLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result )
  {
    if ( !fPending )
      return (*(int (__thiscall **)(LPVOID, _DWORD))(*(_DWORD *)Context + 12))(Context, 0);
  }
  return result;
}
